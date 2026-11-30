# مهندسی نرم‌افزار پیشرفته | Advanced Software Engineering

تمرین‌ها و پروژه‌های درس مهندسی نرم‌افزار پیشرفته در مقطع کارشناسی ارشد.

This repository contains programming exercises, training tasks, homework, and supporting materials for the Advanced Software Engineering course.

## Course information

- **Course:** مهندسی نرم‌افزار پیشرفته (Advanced Software Engineering)
- **Level:** Master's
- **Instructor:** Majid Aboutalebi
- **Term:** To be announced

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

## راهنمای ارسال تمرین برای دانشجویان

برای هر تمرین، تغییرات را در Fork شخصی خود انجام دهید و از طریق Pull Request برای مخزن اصلی ارسال کنید. این روش امکان مشاهده‌ی تغییرات، ثبت کامیت‌ها و ارائه‌ی بازخورد توسط استاد را فراهم می‌کند.

### مراحل ارسال تمرین

1. وارد صفحه‌ی مخزن درس شوید و روی **Fork** کلیک کنید. مخزن را به حساب GitHub خود Fork کنید. این کار فقط یک‌بار لازم است.
2. Fork خود را روی رایانه دریافت کنید:

   ```bash
   git clone https://github.com/YOUR-USERNAME/advanced-software-engineering.git
   cd advanced-software-engineering
   ```

   به‌جای `YOUR-USERNAME` نام کاربری GitHub خود را قرار دهید.

3. پیش از شروع هر تمرین، شاخه‌ی جداگانه‌ای بسازید. برای نمونه:

   ```bash
   git switch -c exercise-01
   ```

4. دستورالعمل تمرین را در پوشه‌ی مربوط بخوانید. اگر تمرین کد اولیه ندارد، فایل‌ها و پوشه‌های موردنیاز را برای پاسخ خود ایجاد کنید. زبان برنامه‌نویسی و شیوه‌ی اجرا را در README تمرین توضیح دهید، مگر اینکه استاد قالب دیگری مشخص کرده باشد.
5. تغییرات خود را به Fork خود اضافه و کامیت کنید:

   ```bash
   git add .
   git commit -m "Submit exercise 01"
   ```

   پیام کامیت را متناسب با تمرین بنویسید. برای هر تغییر مهم می‌توانید کامیت جداگانه بسازید.
6. شاخه و کامیت‌ها را به GitHub بفرستید:

   ```bash
   git push -u origin exercise-01
   ```

7. در GitHub، صفحه‌ی Fork خود را باز کنید و روی **Compare & pull request** یا **New pull request** کلیک کنید. مطمئن شوید مقصد Pull Request مخزن درس یعنی `faridjafaridev/advanced-software-engineering` است و شاخه‌ی تمرین خود را به شاخه‌ی اصلی مخزن (معمولاً `main`) مقایسه می‌کنید.
8. عنوان Pull Request را با شماره‌ی تمرین و نام خود وارد کنید؛ برای نمونه: `تمرین ۱ - نام و نام خانوادگی`. در توضیحات، نام، شماره‌ی دانشجویی در صورت درخواست استاد، زبان برنامه‌نویسی و روش اجرای برنامه را بنویسید. سپس روی **Create pull request** کلیک کنید.
9. پس از دریافت بازخورد، تغییرات لازم را در همان شاخه انجام دهید، دوباره کامیت و Push کنید. تغییرات جدید به همان Pull Request اضافه می‌شوند. Pull Request را تا زمان بررسی استاد باز نگه دارید.

**نکته:** هر تمرین را در شاخه‌ای جداگانه ارسال کنید و دستورالعمل اختصاصی همان تمرین را در اولویت قرار دهید. اگر دسترسی نوشتن مستقیم به مخزن اصلی ندارید، تغییرات را مستقیماً به آن Push نکنید؛ از Fork و Pull Request استفاده کنید.

## فارسی

این مخزن برای تمرین‌ها، تکالیف، کدهای اولیه و منابع درس مهندسی نرم‌افزار پیشرفته است. هر تمرین باید طبق دستورالعمل خودش انجام و از طریق Pull Request ارسال شود.
