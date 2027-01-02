<img src="docs/icon.png" width="112" alt="Biểu tượng VoiceLabAI VN">

# VoiceLabAI VN

App chỉnh giọng nói cho Windows và Android: ghi âm hoặc mở file, chọn mẫu giọng, nghe thử, xuất file, chép lời thành chữ. Máy tính và điện thoại mỗi máy tự dùng được một mình. Mọi âm thanh được xử lý trên máy bạn, không cần tài khoản. Bản máy tính còn phát live với độ trễ 2-6 giây.

> Bản 0.4.0, đang thử nghiệm.

**Cài nhanh:** mở <https://namduongchy.github.io/VoiceLabAI-VN/> trên máy tính hoặc điện thoại Android rồi bấm nút tải.

## Cài trên điện thoại Android

<img src="docs/qr.png" width="180" alt="Mã QR mở trang tải app">

1. Quét mã trên bằng máy ảnh điện thoại, hoặc mở <https://namduongchy.github.io/VoiceLabAI-VN/>.
2. Bấm **Tải app**. Nếu trình duyệt báo loại file này có thể gây hại, bấm *OK* hoặc *Vẫn tải xuống*. Sau đó mở file vừa tải rồi bấm **Cài đặt**. Nếu điện thoại hỏi về nguồn không xác định, bấm *Cài đặt* rồi bật *Cho phép*.
3. Mở app. Bước đầu tiên là **chọn model**: bấm *Gọn nhẹ*, *Đầy đủ* hoặc tích từng model. Chỉ model được tích mới tải về:

| Model | Để làm gì | Tải |
|---|---|---|
| (không cần model) | 18 kiểu giọng, chỉnh tay, cắt và ghép, tiếng nền, đọc chữ thành tiếng | có sẵn |
| Lọc sạch tiếng | bỏ tiếng ồn, tiếng xe, nhạc; chỉ giữ giọng người, nhờ vậy giọng đổi ra mượt hơn | khoảng 27 MB |
| Giọng AI | đổi giọng bạn thành Nữ MC, Nam ấm… | khoảng 176 MB |
| Chép thành chữ | chép lời tiếng Việt trong video, bản ghi thành chữ hoặc phụ đề; ra lệnh cho app bằng giọng nói | khoảng 94 MB |

Đủ cả ba thì tải khoảng 263 MB vì có phần dùng chung. Muốn thêm hoặc gỡ sau, bấm **Model AI** trong app. File cài chưa tới 1 MB, cần Android 8 trở lên. Chưa có bản iPhone.

Mọi việc chạy ngay trên điện thoại, không cần mạng và không cần máy tính. Giọng AI nặng nên chạy lâu trên điện thoại (một phút tiếng có thể mất vài phút) và nên dùng máy có từ 4 GB bộ nhớ. Phần đọc chữ dùng giọng tiếng Việt có sẵn của điện thoại; nếu chưa có, app chỉ chỗ tải.

Điện thoại chưa làm được ba việc của bản máy tính: cắt hình trong video, phát live và tạo giọng mẫu.

### Nối với máy tính (không bắt buộc)

Nếu bạn có VoiceLabAI VN trên máy tính, nối vào thì điện thoại dùng thêm được giọng mẫu của bạn, và giọng AI chạy nhanh hơn: trên máy tính bấm **Điện thoại > Bật kết nối điện thoại**, quét mã hiện ra rồi bấm **Ghép với máy tính**. Chỉ làm một lần.

Không cần chung Wi-Fi. Khi cần đến máy tính thì máy phải bật, có mạng, và app trên máy tính phải đang mở (thu nhỏ cũng được). Máy tính tắt thì điện thoại vẫn tự làm phần của nó.

**An toàn:** mã ghép trên máy tính là chìa khóa vào máy bạn, đừng đăng lên mạng. Nếu lỡ lộ, bấm *Đổi mã* là điện thoại cũ không vào được nữa.

## Cài trên máy tính

1. Tải [bộ cài cho Windows](https://github.com/Namduongchy/VoiceLabAI-VN/releases/latest/download/VoiceLabAI-VN-Setup.exe) (khoảng 93 MB) rồi mở file đó.
2. Ở bước **Chọn model AI**, chọn *Đầy đủ*, *Gọn nhẹ* hoặc tích từng model, rồi bấm **Cài đặt**. Nếu không chắc, cứ để như có sẵn.
3. Bấm **Hoàn tất**. App mở ra và tự tải phần AI đã chọn; bạn dùng app được ngay trong lúc tải. Mất mạng hay tắt máy giữa chừng thì lần sau app tải tiếp.

Không cần cài Python, không cần quyền quản trị. Cần Windows 10 hoặc 11, 64-bit.

App chưa có chữ ký số nên Windows có thể hiện "Windows đã bảo vệ PC của bạn". Nếu bạn tải từ đúng trang trên, bấm *Thông tin thêm > Vẫn chạy*.

### Chọn model AI

Chỉnh giọng, biên tập, video, live, đọc văn bản và lệnh gõ dùng được ngay. Model lọc sạch tiếng có sẵn trong app. Các phần dưới đây chọn lúc cài, hoặc thêm và gỡ sau trong mục **Model AI** của app:

| Model | Để làm gì | Tải |
|---|---|---|
| Giọng AI (RVC v2) | đổi giọng bạn thành Nữ MC, Nam ấm… | 0,3 GB |
| Giọng mẫu AI (Chatterbox) | nói gần giống người trong một bản ghi mẫu | 1,1 GB |
| Chép thành chữ (Whisper) | chép lời trong video, bản ghi; ra lệnh bằng giọng nói | 0,6 GB |
| Chép thành chữ, bản chính xác | đúng dấu và từ hơn, chậm hơn; nên có nếu làm phụ đề | 1,6 GB |
| Trợ lý thông minh (Qwen) | hiểu câu nói tự nhiên trong ô chat | 1,3 GB |

Giọng AI và giọng mẫu dùng chung một thư viện, tải thêm 0,3 GB; máy có card NVIDIA thì khoảng 3 GB và chạy nhanh hơn.

Đủ các phần thì tải khoảng 4 đến 7 GB tùy máy, nên còn trống 12 GB. App tự chọn bản hợp với card màn hình của bạn. Máy không có card NVIDIA vẫn dùng được, tải ít hơn nhưng giọng AI chậm hơn rất nhiều: một phút tiếng mất khoảng ba phút với giọng AI, hơn mười phút với giọng mẫu AI (đo trên một laptop phổ thông). Model được huấn luyện sẵn, bạn không cần train gì.

Không muốn dùng bộ cài: tải file `.zip` trong mục [Releases](https://github.com/Namduongchy/VoiceLabAI-VN/releases/latest), giải nén rồi mở `VoiceLabAI VN.exe`.

## Chức năng

- **Giọng:** cao độ, độ dày/mỏng, ngữ điệu, thì thầm, tốc độ, Auto-Tune, 18 mẫu có sẵn và mẫu tự lưu.
- **Làm sạch:** model AI bỏ hết tiếng ồn và nhạc, chỉ giữ giọng người (giữ lại nhạc nếu bạn muốn); khử vang phòng, giảm tiếng xì, giảm bật hơi, cắt trầm ù.
- **Âm sắc và hiệu ứng:** EQ, nén, vang, vọng, điện thoại, bộ đàm, radio, âm thanh nền.
- **Biên tập:** cắt, chép, dán, tắt tiếng, to dần, nhỏ dần, rút khoảng lặng, giọng riêng cho từng đoạn, hoàn tác. File gốc không bị sửa.
- **Live:** phát ra loa hoặc micro ảo, tắt tiếng khẩn cấp (F9), bỏ câu vừa nói (F10), bảng âm thanh.
- **Giọng AI (tùy chọn):** 6 giọng nam/nữ có sẵn, hoặc thêm giọng RVC của bạn. Hiện chỉ cho file, chưa cho live.
- **Giọng mẫu:** lấy giọng từ một video hoặc bản ghi rồi áp dụng cho video khác. Có hai kiểu: *Phong cách* (vẫn là giọng gốc, chỉnh cho gần giống mẫu) và *Giọng AI* (tùy chọn, nghe gần giống người trong mẫu). Mẫu tốt nhất là khoảng 10 giây, nói gần micro, trong phòng yên tĩnh. Có thể thêm ảnh người nói.
- **Đọc văn bản:** gõ vào ô trợ lý, ví dụ `đọc bằng giọng nữ MC: Xin chào các bạn`. Tối đa 5000 ký tự mỗi lần, dùng giọng tiếng Việt có sẵn của Windows. Từ tiếng Anh xen trong câu được đọc theo âm tiếng Anh.
- **Chép thành chữ (tùy chọn):** chép lời trong video hoặc âm thanh thành văn bản, sửa ngay trong app, chép ra hoặc lưu thành file chữ hay phụ đề `.srt`. Chạy trên máy bạn, không gửi đi đâu.
- **Trợ lý (tùy chọn):** gõ hoặc nói điều bạn muốn, app tự chỉnh và cho hoàn tác. Chạy trên máy bằng Whisper và Qwen.
- **Video:** mở video, xem hình ngay trong app, chỉnh hoặc khuếch đại tiếng, xuất lại với hình giữ nguyên.
- **File:** mở WAV, MP3, FLAC, OGG, M4A, MP4…; xuất WAV, MP3, FLAC, OGG; xử lý nhiều file.

## Mẹo

**Live với OBS, Discord, TikTok LIVE Studio:** cài [VB-CABLE](https://vb-audio.com/Cable/), chọn "CABLE Input" ở ô *Phát ra* của app, rồi chọn micro "CABLE Output" trong chương trình kia.

**Đọc văn bản:** nếu máy chưa có giọng tiếng Việt, vào Cài đặt Windows > Thời gian & ngôn ngữ > Giọng nói > Thêm giọng nói.

## Kết nối điện thoại với máy tính hoạt động thế nào

Phần này chỉ chạy khi bạn chủ động ghép hai máy. Điện thoại để lại lời nhắn "thức dậy" trên [ntfy.sh](https://ntfy.sh). Máy tính thấy lời nhắn thì mở một đường hầm miễn phí ([Pinggy](https://pinggy.io), dự phòng là Cloudflare) và trả lời địa chỉ; đường hầm tự đóng sau 10 phút không dùng. Mọi nội dung đều được khóa bằng AES-256-GCM với khóa chỉ có trên hai máy của bạn, nên các dịch vụ này không đọc được file hay giọng nói. Họ vẫn thấy địa chỉ mạng, thời điểm và dung lượng truyền. Đây là dịch vụ miễn phí của bên thứ ba nên có lúc có thể gián đoạn. File gửi lên được xóa khỏi máy tính sau 24 giờ hoặc khi mở lại kết nối.

## Phím tắt

| Phím | Việc |
|---|---|
| Space | Nghe / dừng |
| Giữ B | Nghe giọng gốc |
| Ctrl+R | Ghi âm |
| Ctrl+Z / Ctrl+Y | Hoàn tác / làm lại |
| Delete | Xóa đoạn chọn |
| Ctrl+S / Ctrl+E | Lưu dự án / xuất file |

## Nhật ký và quyền riêng tư

App ghi nhật ký vào thư mục `nhat-ky` để tìm lỗi: nút đã bấm, câu đã chat, thay đổi, số đo chất lượng tiếng và lỗi. Chỉ kèm âm thanh khi bạn đồng ý lúc góp ý. Không ghi văn bản cần đọc, không gửi đi đâu, tự xóa sau 30 ngày. Khi bạn bật kết nối điện thoại, file chỉ đi giữa điện thoại và máy tính của bạn, đã khóa. Tắt trong menu *Dự án > Bật / tắt nhật ký*. Khi báo lỗi trên GitHub, bạn tự chọn có đính kèm hay không; hãy xem lại nội dung trước.

## Sử dụng có trách nhiệm

Chỉ dùng giọng của bạn hoặc của người đã đồng ý. Không dùng app để giả mạo người khác. Khi đăng nội dung có giọng AI, hãy gắn nhãn theo quy định của nền tảng.

## Quyền sử dụng

Bạn được tải và cài app để sử dụng. Mã nguồn của app không công khai. Các thành phần của bên thứ ba vẫn theo giấy phép riêng của chúng: [THIRD_PARTY.md](THIRD_PARTY.md).
