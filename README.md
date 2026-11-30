# مهندسی نرم‌افزار پیشرفته | Advanced Software Engineering

تمرین‌ها و پروژه‌های درس مهندسی نرم‌افزار پیشرفته در مقطع کارشناسی ارشد.

This repository contains programming exercises, training tasks, homework, and supporting materials for the Advanced Software Engineering course.

## Course information

- **Course:** مهندسی نرم‌افزار پیشرفته (Advanced Software Engineering)
- **Level:** Master's
- **Instructor:** Majid Aboutalebi

## Repository structure

```text
.
├── exercises/
│   ├── exercise-01/
│   └── exercise-02/
├── projects/
├── resources/
└── README.md
```

Each exercise folder contains its instructions and any starter code. Check the relevant folder for requirements, setup steps, deadlines, and submission instructions.

## Student submissions

Students should submit their work for each training task or homework as a GitHub pull request:

1. Fork this repository to your GitHub account.
2. Clone your fork and create a branch for the assignment.
3. Put your work in the appropriate exercise folder. Use a folder named with your student ID or GitHub username if the assignment is shared by the class.
4. Commit and push your changes to your fork.
5. Open a pull request to this repository. Include your name, student ID if requested, and the assignment number in the PR title or description.

If the instructor grants you write access, follow the instructor's directions for committing directly. Check each assignment's README for any special submission rules.

## Contributing

Follow the instructions for each assignment. Do not publish solutions if the instructor asks students to submit them privately. Contact the course staff if you find an issue with an exercise description.

## راهنمای ارسال تمرین‌ها در گیت‌هاب

**GitHub** سایتی برای نگهداری پروژه‌های برنامه‌نویسی است. مخزن درس و تمرین‌های آن در GitHub قرار دارند.

**Fork** یعنی ساختن یک کپی از مخزن درس در حساب GitHub خودتان. تمرین را در کپی خودتان انجام می‌دهید تا مخزن اصلی تغییر نکند.

**Pull Request** یا **PR** درخواستی است که با آن تمرین را برای استاد می‌فرستید تا بررسی کند. استاد می‌تواند نظر بدهد و در صورت تأیید، تغییرات را به مخزن اصلی اضافه کند.

در مثال‌های این راهنما، **امیر باقری** با شماره‌ی دانشجویی `405921145` تمرین شماره‌ی ۱ را انجام می‌دهد. شما باید نام، شماره‌ی دانشجویی و شماره‌ی تمرین خودتان را جایگزین کنید.

### مرحله‌ی ۱: از مخزن درس Fork بگیرید

۱. صفحه‌ی [مخزن درس](https://github.com/faridjafaridev/advanced-software-engineering) را باز کنید و وارد حساب GitHub خود شوید.
۲. بالای صفحه روی **Fork** بزنید.
۳. اگر GitHub پرسید کپی در کدام حساب ساخته شود، حساب شخصی خودتان را انتخاب کنید.

با این کار یک کپی از مخزن درس در حساب شما ساخته می‌شود. معمولاً این مرحله را فقط یک‌بار انجام می‌دهید و برای تمرین‌های بعدی از همان کپی استفاده می‌کنید.

### مرحله‌ی ۲: کپی خودتان را روی رایانه دریافت کنید

در صفحه‌ی Fork خودتان، روی **Code** بزنید و آدرس بخش **HTTPS** را کپی کنید.

پیشنهاد می‌شود دستورها را در ترمینال داخل ویرایشگر کدتان اجرا کنید؛ مثلاً در **VS Code** یا **Cursor** از منوی **Terminal → New Terminal** ترمینال را باز کنید. اگر خواستید، می‌توانید از برنامه‌ی Terminal رایانه هم استفاده کنید.

دستور زیر را اجرا کنید و آدرس نمونه را با آدرس Fork خودتان عوض کنید:

```bash
git clone https://github.com/نام-کاربری-شما/advanced-software-engineering.git
```

بعد وارد پوشه‌ی مخزن شوید:

```bash
cd advanced-software-engineering
```

### مرحله‌ی ۳: برای تمرین یک شاخه بسازید

برای هر تمرین، یک شاخه‌ی جدا بسازید. برای تمرین شماره‌ی ۱:

```bash
git switch -c exercise-01
```

برای تمرین شماره‌ی ۲:

```bash
git switch -c exercise-02
```

اگر شاخه‌ی تمرین را قبلاً ساخته‌اید و می‌خواهید دوباره وارد آن شوید:

```bash
git switch exercise-01
```

### مرحله‌ی ۴: پوشه‌ی مخصوص خودتان را بسازید

فایل‌های هر دانشجو باید داخل پوشه‌ای با شماره‌ی دانشجویی خودش قرار بگیرد. شماره‌ی دانشجویی **نام پوشه** است؛ نام فایل کد را متناسب با زبان برنامه‌نویسی انتخاب کنید.

برای نمونه، امیر باقری با شماره‌ی دانشجویی `405921145` برای تمرین اول این دستور را اجرا می‌کند:

```bash
mkdir -p exercises/exercise-01/submissions/405921145
```

شماره‌ی `405921145` را با شماره‌ی دانشجویی خودتان جایگزین کنید. کدها و فایل‌های تمرین را در پوشه‌ای که ساخته‌اید بگذارید.

نام فایل کد می‌تواند مثلاً یکی از این‌ها باشد:

```text
main.py
Main.java
main.cpp
```

اگر استاد برای تمرین مسیر یا نام مشخصی برای فایل‌ها گفته است، همان دستور را رعایت کنید.

### مرحله‌ی ۵: برای کدتان فایل توضیحات بسازید

داخل پوشه‌ی خودتان یک فایل به نام `README.md` بسازید. دستور نمونه برای امیر باقری:

```bash
touch exercises/exercise-01/submissions/405921145/README.md
```

شماره‌ی دانشجویی را با شماره‌ی خودتان جایگزین کنید. فایل را با ویرایشگر کد باز کنید و این اطلاعات را در آن بنویسید:

```text
نام و نام خانوادگی: امیر باقری
شماره‌ی دانشجویی: 405921145
زبان برنامه‌نویسی و نسخه: ...
روش اجرای برنامه: ...
```

اطلاعات نمونه را با مشخصات خودتان عوض کنید. اگر برنامه برای اجرا به ابزار یا کتابخانه‌ی خاصی نیاز دارد، آن را هم توضیح دهید.

### مرحله‌ی ۶: فایل‌ها را بررسی کنید

در ترمینال اجرا کنید:

```bash
git status
```

مطمئن شوید فایل‌ها در مسیر درست قرار دارند. برای امیر، مسیرها باید شبیه این باشند:

```text
exercises/exercise-01/submissions/405921145/README.md
exercises/exercise-01/submissions/405921145/main.py
```

### مرحله‌ی ۷: تغییرات را ثبت کنید

برای آماده‌کردن فایل‌های امیر جهت ثبت، اجرا کنید:

```bash
git add exercises/exercise-01/submissions/405921145
```

بعد تغییرات را ثبت کنید:

```bash
git commit -m "Submit exercise 1 - 405921145"
```

در این دستورها، شماره‌ی تمرین و شماره‌ی دانشجویی را با اطلاعات خودتان جایگزین کنید.

### مرحله‌ی ۸: تغییرات را به Fork خودتان بفرستید

برای فرستادن شاخه‌ی تمرین به GitHub اجرا کنید:

```bash
git push -u origin exercise-01
```

برای تمرین‌های بعدی، نام شاخه‌ی همان تمرین را وارد کنید؛ مثلاً `exercise-02`.

### مرحله‌ی ۹: تمرین را با Pull Request برای استاد بفرستید

۱. صفحه‌ی Fork خودتان را در GitHub باز کنید.
۲. روی **Compare & pull request** بزنید. اگر این گزینه را نمی‌بینید، وارد بخش **Pull requests** شوید و **New pull request** را انتخاب کنید.
۳. مطمئن شوید مخزن مقصد، مخزن اصلی درس است:

```text
faridjafaridev/advanced-software-engineering
```

۴. شاخه‌ی مقصد را `main` انتخاب کنید.
۵. در کادر **Add a title** عنوان PR را بنویسید. عنوان نمونه برای امیر:

```text
تمرین ۱ — امیر باقری — ۴۰۵۹۲۱۱۴۵
```

این عنوان را در صفحه‌ی GitHub وارد می‌کنید؛ دستور ترمینال نیست.

۶. در توضیحات PR، اگر لازم است زبان برنامه‌نویسی یا نکته‌ای درباره‌ی اجرای برنامه را بنویسید.
۷. روی **Create pull request** بزنید.

استاد می‌تواند PR را بررسی کند و نظر بدهد. تا پیش از تأیید و Merge شدن PR، تغییرات در Fork شما قرار دارند.

### مرحله‌ی ۱۰: اگر لازم شد تمرین را اصلاح کنید

اگر استاد درخواست اصلاح داد، فایل‌ها را در همان شاخه تغییر دهید و دستورهای زیر را دوباره اجرا کنید:

```bash
git add exercises/exercise-01/submissions/405921145
git commit -m "Update exercise 1 - 405921145"
git push
```

شماره‌ی دانشجویی را با شماره‌ی خودتان جایگزین کنید. تغییرات جدید به همان PR اضافه می‌شوند؛ برای اصلاح‌های معمولی نیازی به ساخت PR جدید نیست.

اگر برای یک تمرین چند PR فرستادید، عبارت `FINAL` را در عنوان نسخه‌ی نهایی بنویسید و PRهای قبلی را ببندید. عنوان نمونه برای امیر:

```text
تمرین ۱ — امیر باقری — ۴۰۵۹۲۱۱۴۵ — FINAL
```
