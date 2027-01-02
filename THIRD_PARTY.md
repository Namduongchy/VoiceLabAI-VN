# Thành phần của bên thứ ba

Bản đóng gói Windows có kèm các thành phần dưới đây. Bản đầy đủ của giấy phép nằm trong thư mục `giay-phep` của file zip.

| Thành phần | Dùng để | Giấy phép |
|---|---|---|
| Python 3.12 | chạy chương trình | PSF-2.0 |
| Qt 6 / PySide6 6.12.1, Shiboken6 | cửa sổ | LGPL-3.0 |
| FFmpeg (trong PyAV 15.1.0) | đọc, ghi âm thanh và video | LGPL-3.0 trở lên |
| PyAV 15.1.0 | cầu nối tới FFmpeg | BSD-3-Clause |
| libmp3lame, libtwolame | âm thanh MP3, MP2 | LGPL-2.0 trở lên |
| GMP | đi cùng FFmpeg | LGPL-3.0 trở lên |
| libiconv | đi cùng FFmpeg | LGPL-2.1 trở lên |
| libaom, libdav1d, SVT-AV1, libvpx, libwebp, openh264, opus, vorbis, ogg, speex | đi cùng FFmpeg | BSD |
| opencore-amr | đi cùng FFmpeg | Apache-2.0 |
| zlib | đi cùng FFmpeg | zlib |
| libgcc, libstdc++, winpthreads | thư viện của trình biên dịch | GPL-3.0 kèm ngoại lệ GCC Runtime; MIT |
| libsndfile (trong soundfile 0.14.0) | đọc, ghi âm thanh | LGPL-2.1 trở lên; soundfile: BSD-3-Clause |
| PortAudio (trong sounddevice 0.5.6) | micro và loa | MIT |
| WORLD / pyworld 0.3.5 | phân tích giọng | BSD-3-Clause; pyworld: MIT |
| NumPy, SciPy | tính toán | BSD-3-Clause |
| PyWinRT | giọng đọc của Windows | MIT |
| [DPDFNet-2](https://github.com/ceva-ip/DPDFNet) của Ceva (`loc.onnx`, đã đổi cách chạy) | lọc tiếng ồn, nhạc, chỉ giữ giọng người | Apache-2.0 |
| ONNX Runtime 1.32.0 | chạy model lọc | MIT |
| [CMUdict](https://github.com/cmusphinx/cmudict), danh sách từ hay gặp [FrequencyWords](https://github.com/hermitdave/FrequencyWords) | bảng đọc từ tiếng Anh [`tieng_anh.txt`](tieng_anh.txt) | BSD-2-Clause; CC-BY-SA-4.0, bảng này cũng dùng CC-BY-SA-4.0 |
| cryptography (kèm OpenSSL 3) | khóa dữ liệu gửi tới điện thoại | Apache-2.0 hoặc BSD-3-Clause; OpenSSL: Apache-2.0 |
| segno | vẽ mã QR | BSD-3-Clause |
| PyInstaller | phần khởi động | GPL-2.0 kèm ngoại lệ cho phép đóng gói chương trình bất kỳ |
| Inno Setup (kèm bản dịch tiếng Việt) | bộ cài | Inno Setup License |
| Mã chạy của RVC và Chatterbox (trong `phan_ai_code.zip`) | chạy các phần AI | MIT |

## Đã bỏ khỏi bản đóng gói

FFmpeg trong PyAV liên kết tới x264, x265 (GPL) và SRT (kéo theo OpenSSL 1.1). App không dùng chúng, nên bản đóng gói thay ba thư viện này bằng thư viện rỗng, mã nguồn ở `tools/stubs.c`.

## Quyền thay thế thư viện LGPL

Các thư viện LGPL là file `.dll` riêng trong thư mục `_internal`. Bạn có thể thay chúng bằng bản tương thích do bạn tự biên dịch.

Mã nguồn: [Qt và PySide6](https://download.qt.io/official_releases/QtForPython/), [FFmpeg](https://ffmpeg.org/download.html), [bản dựng FFmpeg của PyAV](https://github.com/PyAV-Org/pyav-ffmpeg), [LAME](https://lame.sourceforge.io/), [TwoLAME](https://www.twolame.org/), [GMP](https://gmplib.org/), [libiconv](https://www.gnu.org/software/libiconv/), [libsndfile](https://github.com/libsndfile/libsndfile).

## Phần AI, tải thêm khi người dùng chọn

App tải các file dưới đây thẳng từ trang của tác giả (python.org, PyPI, pytorch.org, Hugging Face, GitHub) và kiểm tra từng file trước khi dùng.

| Thành phần | Giấy phép |
|---|---|
| RVC và model kèm theo, HuBERT | MIT |
| Chatterbox (chuyển giọng) | MIT |
| Whisper small, Whisper large-v3-turbo | MIT |
| Qwen3.5-2B | Apache-2.0 |
| llama.cpp | MIT |
| Python 3.12 | PSF-2.0 |
| PyTorch và các thư viện Python khác | giấy phép nằm trong thư mục của từng thư viện sau khi cài |

## App Android

File cài chỉ có mã của dự án, phần Java của ONNX Runtime và bảng đọc từ tiếng Anh (CMUdict, FrequencyWords, như trên). Các phần dưới đây tải thêm khi người dùng tích chọn, và được kiểm tra từng file trước khi dùng.

| Thành phần | Dùng để | Giấy phép |
|---|---|---|
| ONNX Runtime 1.32.0 | chạy model AI trên điện thoại; bản của dự án đổi một dòng để nạp thư viện từ thư mục đã tải | MIT |
| DPDFNet-2 của Ceva | Lọc sạch tiếng | Apache-2.0 |
| RVC và model gốc, HuBERT (đổi sang ONNX) | Giọng AI | MIT |
| [viet_iter3_pseudo_label](https://huggingface.co/zzasdf/viet_iter3_pseudo_label), bản ONNX của [sherpa-onnx](https://huggingface.co/csukuangfj/sherpa-onnx-zipformer-vi-int8-2025-04-20) | Chép thành chữ | Apache-2.0 |
