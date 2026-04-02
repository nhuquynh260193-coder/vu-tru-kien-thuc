// ==========================================
// 1. CẤU HÌNH DỮ LIỆU GỐC (BỘ BÀI 10 LÁ)
// ==========================================
const ORIGINAL_DECK = [
    "Giỏi Tự Nhiên", "Giỏi Tự nhiên",
    "Giỏi Xã hội", "Giỏi Xã hội",
    "Kẻ Cá biệt", 
    "Người Lãnh đạo",
    "Dân thường", "Dân thường", "Dân thường", "Dân thường"
];

// Dữ liệu Thưởng/Phạt
const rewards = [
    "Tiến thêm 1 bước", "Tiến thêm 2 bước", "Tiến thêm 3 bước", 
    "Tiến thêm 4 bước", "Tiến thêm 5 bước", "Tiến thêm 6 bước", 
    "Thêm 1 lượt tung xúc xắc", "Miễn hình phạt ở lượt kế tiếp", 
    "Hoán đổi vị trí với 1 người bất kỳ", "Chọn người khác trả lời thay câu hỏi"
];

const penalties = [
    "Lùi lại 1 bước", "Lùi lại 2 bước", "Lùi lại 3 bước", 
    "Lùi lại 4 bước", "Lùi lại 5 bước", "Lùi lại 6 bước", 
    "Yêu cầu trả lời thêm 1 câu hỏi phụ", "Bị 'đóng băng' (Dừng 2 lượt chơi)", 
    "Lượt sau: Tung xúc xắc nhưng đi lùi", "Không được nhận thưởng ở lần tới"
];

// Dữ liệu Câu hỏi mẫu
const questions = [
    { c: "KHTN", q: "Hành tinh nào được gọi là 'Hành tinh đỏ'?", a: "Sao Hỏa" },
    { c: "KHXH", q: "Tác giả của Truyện Kiều là ai?", a: "Nguyễn Du" },
    { c: "Ngoại Ngữ", q: "Số 12 trong tiếng Anh viết là gì?", a: "Twelve" },
    { c: "KHTN", q: "Kim loại nào ở thể lỏng ở điều kiện thường?", a: "Thủy ngân" },
    { c: "KHXH", q: "Sông nào dài nhất thế giới?", a: "Sông Nile" }
];

// ==========================================
// 2. BIẾN QUẢN LÝ TRẠNG THÁI GAME
// ==========================================
let currentDeck = [];
let dealtCount = 0;
let dealtRolesHistory = []; // Lưu lại để lật tẩy cuối game

// ==========================================
// 3. LOGIC KHỞI TẠO & PHÁT THẺ
// ==========================================

// Trộn bài (Thuật toán Fisher-Yates)
function shuffleDeck() {
    currentDeck = [...ORIGINAL_DECK];
    dealtCount = 0;
    dealtRolesHistory = []; // Reset lịch sử
    for (let i = currentDeck.length - 1; i > 0; i--) {
        const j = Math.floor(Math.random() * (i + 1));
        [currentDeck[i], currentDeck[j]] = [currentDeck[j], currentDeck[i]];
    }
    console.log("Hệ thống: 10 thẻ bài đã được trộn sẵn sàng!");
}

// Hàm bốc thẻ
function distributeCard() {
    const btn = document.getElementById('draw-btn');
    const display = document.getElementById('card-display');
    const instruction = document.getElementById('card-instruction');

    if (currentDeck.length === 0) {
        alert("Đã phát hết 10 thẻ bài!");
        btn.disabled = true;
        btn.style.opacity = "0.5";
        return;
    }

    // Rút lá bài
    const card = currentDeck.shift();
    dealtCount++;

    // Ghi vào lịch sử để đối soát cuối trận
    dealtRolesHistory.push({ id: dealtCount, role: card });

    // Hiển thị thẻ cho người chơi xem
    display.innerText = card;
    display.style.border = "2px solid #58a6ff";
    display.style.color = "#58a6ff";
    display.style.boxShadow = "0 0 15px #58a6ff";
    instruction.innerHTML = `<b>Phi hành gia số ${dealtCount}</b> hãy ghi nhớ vai trò của mình!`;

    // Ẩn thẻ sau khi xác nhận
    setTimeout(() => {
        if(confirm(`Phi hành gia ${dealtCount} đã xem xong chưa?`)) {
            display.innerText = "?";
            display.style.border = "2px dashed #484f58";
            display.style.color = "#fff";
            display.style.boxShadow = "none";
            instruction.innerText = `Còn lại ${currentDeck.length} thẻ. Mời người tiếp theo...`;
            
            if(currentDeck.length === 0) {
                instruction.innerText = "Đã phát xong 10 thẻ. Bắt đầu hành trình!";
                btn.style.display = "none";
            }
        }
    }, 200);
}

// ==========================================
// 4. LOGIC ĐIỀU HÀNH TRÒ CHƠI
// ==========================================

// Tung xúc xắc
function rollDice() {
    const val = Math.floor(Math.random() * 6) + 1;
    const diceDisplay = document.getElementById('dice-val');
    diceDisplay.innerText = val;
    // Hiệu ứng rung nhẹ cho số
    diceDisplay.style.transform = "scale(1.2)";
    setTimeout(() => diceDisplay.style.transform = "scale(1)", 100);
}

// Hiện câu hỏi ngẫu nhiên
function showQuestion() {
    const q = questions[Math.floor(Math.random() * questions.length)];
    document.getElementById('q-category').innerText = `LĨNH VỰC: ${q.c}`;
    document.getElementById('q-text').innerText = q.q;
    document.getElementById('q-answer').querySelector('span').innerText = q.a;
    document.getElementById('q-answer').classList.add('hidden-ans'); // Luôn ẩn đáp án lúc đầu
    document.getElementById('modal').style.display = 'flex';
}

function showAnswer() {
    document.getElementById('q-answer').classList.remove('hidden-ans');
}

function closeModal() {
    document.getElementById('modal').style.display = 'none';
}

// Thưởng/Phạt ngẫu nhiên
function getReward() {
    const r = rewards[Math.floor(Math.random() * rewards.length)];
    alert("🌟 PHẦN THƯỞNG VŨ TRỤ:\n" + r);
}

function getPenalty() {
    const p = penalties[Math.floor(Math.random() * penalties.length)];
    alert("☄️ CẢNH BÁO THIÊN THẠCH:\n" + p);
}

// ==========================================
// 5. TỔNG KẾT & ĐỐI SOÁT (CHỐNG GIAN LẬN)
// ==========================================
function revealAllRoles() {
    if (dealtRolesHistory.length === 0) {
        alert("Chưa có phi hành gia nào bốc thẻ!");
        return;
    }

    if (confirm("LẬT TẨY VAI TRÒ: Bạn có chắc chắn muốn xem danh sách thẻ đã phát không?")) {
        const listContainer = document.getElementById('role-list');
        let html = "<strong>📜 DANH SÁCH ĐỐI SOÁT:</strong><br>";
        
        dealtRolesHistory.forEach(item => {
            html += `• Phi hành gia ${item.id}: <span style="color:#58a6ff">${item.role}</span><br>`;
        });

        listContainer.innerHTML = html;
        listContainer.classList.remove('hidden-ans');
        listContainer.scrollIntoView({ behavior: 'smooth' });
    }
}

// Chạy hàm trộn bài ngay khi mở trang
shuffleDeck();
// 1. Khai báo thư viện ảnh tương ứng với tên thẻ
const CARD_IMAGES = {
    "Giỏi Tự Nhiên": "thẻ tự nhiên.jpg",
    "Giỏi Xã hội": "thẻ xã hội.jpg",
    "Kẻ Cá biệt": "kẻ cá biệt.jpg",
    "Người Lãnh đạo": "người lãnh đạo.jpg",
    "Dân thường": "dân thường.jpg",
    "Back": "mặt sau.jpg"
};

// ... (Giữ nguyên phần ORIGINAL_DECK và shuffleDeck từ code cũ) ...

function distributeCard() {
    if (currentDeck.length === 0) {
        alert("Đã phát hết thẻ!");
        return;
    }

    const imgElement = document.getElementById('card-img');
    const nameOverlay = document.getElementById('card-name-overlay');
    const cardName = currentDeck.shift(); // Lấy tên thẻ
    dealtCount++;

    // LƯU LỊCH SỬ
    dealtRolesHistory.push({ id: dealtCount, role: cardName });

    // HIỂN THỊ ẢNH VÀ TÊN
    imgElement.src = CARD_IMAGES[cardName]; // Thay đổi ảnh theo tên thẻ
    nameOverlay.innerText = cardName; // Hiện tên thẻ lên
    nameOverlay.style.display = "block";

    setTimeout(() => {
        if(confirm(`Phi hành gia ${dealtCount} đã xem xong chưa?`)) {
            // ÚP THẺ LẠI
            imgElement.src = CARD_IMAGES["Back"]; 
            nameOverlay.style.display = "none";
            document.getElementById('card-instruction').innerText = `Còn lại ${currentDeck.length} thẻ.`;
        }
    }, 200);
}