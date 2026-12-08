<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width, initial-scale=1.0">

<title>TECHNOVA | Software Solutions</title>

<style>

* {
    margin: 0;
    padding: 0;
    box-sizing: border-box;
    scroll-behavior: smooth;
}

body {
    font-family: Arial, sans-serif;
    background: #f5f7ff;
    color: #222;
}

/* Navigation */

header {
    background: #101c3d;
    color: white;
    padding: 20px 8%;
    display: flex;
    justify-content: space-between;
    align-items: center;
}

.logo {
    font-size: 28px;
    font-weight: bold;
    color: #00d4ff;
}

nav a {
    color: white;
    text-decoration: none;
    margin-left: 25px;
    font-size: 16px;
}

nav a:hover {
    color: #00d4ff;
}

/* Home Section */

.hero {
    min-height: 550px;
    background: linear-gradient(
        rgba(10,20,50,0.8),
        rgba(10,20,50,0.8)
    ),
    url("https://images.unsplash.com/photo-1498050108023-c5249f4df085");

    background-size: cover;
    background-position: center;
    display: flex;
    align-items: center;
    justify-content: center;
    text-align: center;
    color: white;
    padding: 40px 20px;
}

.hero h1 {
    font-size: 48px;
    margin-bottom: 20px;
}

.hero p {
    font-size: 19px;
    line-height: 1.7;
}

.btn {
    display: inline-block;
    background: #00bfff;
    color: white;
    padding: 14px 30px;
    margin-top: 25px;
    border-radius: 30px;
    text-decoration: none;
    font-weight: bold;
}

.btn:hover {
    background: #0077ff;
}

/* Common Section */

section {
    padding: 70px 8%;
    text-align: center;
}

section h2 {
    font-size: 34px;
    color: #101c3d;
    margin-bottom: 20px;
}

.section-text {
    max-width: 750px;
    margin: auto;
    line-height: 1.8;
    color: #555;
}

/* Services */

.services {
    display: grid;
    grid-template-columns: repeat(auto-fit, minmax(220px, 1fr));
    gap: 25px;
    margin-top: 40px;
}

.card {
    background: white;
    padding: 30px 20px;
    border-radius: 15px;
    box-shadow: 0 5px 20px rgba(0,0,0,0.08);
    transition: 0.3s;
}

.card:hover {
    transform: translateY(-10px);
}

.card img {
    width: 100%;
    height: 160px;
    object-fit: cover;
    border-radius: 10px;
}

.card h3 {
    color: #0077cc;
    margin: 18px 0 10px;
}

.card p {
    color: #666;
    line-height: 1.6;
}

/* About */

.about {
    background: #e8f4ff;
}

.about-content {
    display: flex;
    align-items: center;
    gap: 40px;
    margin-top: 35px;
    text-align: left;
}

.about-content img {
    width: 45%;
    border-radius: 15px;
}

.about-content p {
    line-height: 1.9;
    color: #444;
}

/* Video */

video {
    width: 80%;
    max-width: 750px;
    border-radius: 15px;
    margin-top: 30px;
}

/* Contact */

.contact {
    background: #101c3d;
    color: white;
}

.contact h2 {
    color: #00d4ff;
}

.contact p {
    margin: 15px;
    font-size: 17px;
}

.contact a {
    color: #00d4ff;
    text-decoration: none;
}

/* Footer */

footer {
    background: #080f24;
    color: white;
    text-align: center;
    padding: 22px;
}

/* Responsive */

@media(max-width: 768px) {

    header {
        flex-direction: column;
        gap: 20px;
    }

    nav {
        text-align: center;
    }

    nav a {
        display: inline-block;
        margin: 8px;
    }

    .hero h1 {
        font-size: 34px;
    }

    .about-content {
        flex-direction: column;
        text-align: center;
    }

    .about-content img {
        width: 100%;
    }

    video {
        width: 100%;
    }
}

</style>
</head>

<body>

<!-- Navigation -->

<header>

    <div class="logo">TECHNOVA</div>

    <nav>
        <a href="#home">Home</a>
        <a href="#about">About</a>
        <a href="#services">Services</a>
        <a href="#video">Video</a>
        <a href="#contact">Contact</a>
    </nav>

</header>

<!-- Home -->

<div class="hero" id="home">

    <div>
        <h1>Welcome to TECHNOVA</h1>

        <p>
            Innovative Software Solutions for a Smarter Future.
            <br>
            We Transform Ideas into Digital Reality.
        </p>

        <a href="#services" class="btn">Explore Our Services</a>

    </div>

</div>

<!-- About -->

<section id="about" class="about">

    <h2>About Our Company</h2>

    <p class="section-text">
        TECHNOVA is a modern software development company
        dedicated to creating innovative digital solutions.
        We help businesses grow through technology,
        creativity and smart software applications.
    </p>

    <div class="about-content">

        <img src="https://images.unsplash.com/photo-1522071820081-009f0129c71c"
        alt="Our Team">

        <div>
            <h3>Who We Are</h3>

            <p>
                We are a team of creative developers,
                designers and technology experts.

                Our goal is to provide high-quality software
                solutions that make business operations
                easier, faster and smarter.

                Customer satisfaction and innovation
                are our main priorities.
            </p>
        </div>

    </div>

</section>

<!-- Services -->

<section id="services">

    <h2>Our Services</h2>

    <p class="section-text">
        We provide professional technology services
        to help your business succeed in the digital world.
    </p>

    <div class="services">

        <div class="card">

            <img src="https://images.unsplash.com/photo-1498050108023-c5249f4df085"
            alt="Web Development">

            <h3>Web Development</h3>

            <p>
                We create attractive, responsive
                and user-friendly websites.
            </p>

        </div>

        <div class="card">

            <img src="https://images.unsplash.com/photo-1512941937669-90a1b58e7e9"
            alt="App Development">

            <h3>App Development</h3>

            <p>
                We develop modern mobile applications
                for Android and iOS platforms.
            </p>

        </div>

        <div class="card">

            <img src="https://images.unsplash.com/photo-1558494949-ef010cbdcc31"
            alt="Cloud Computing">

            <h3>Cloud Solutions</h3>

            <p>
                Secure and reliable cloud services
                for business growth.
            </p>

        </div>

        <div class="card">

            <img src="https://images.unsplash.com/photo-1555949963-ff9fe0c870eb"
            alt="Software Development">

            <h3>Software Development</h3>

            <p>
                Customized software solutions
                to improve business productivity.
            </p>

        </div>

    </div>

</section>

<!-- Video -->

<section id="video" class="about">

    <h2>Discover Our Technology</h2>

    <p class="section-text">
        Watch our technology showcase and discover
        how innovation can transform businesses.
    </p>

    <video controls poster="https://images.unsplash.com/photo-1519389950473-47ba0277781c">

        <source
        src="https://www.w3schools.com/html/mov_bbb.mp4"
        type="video/mp4">

        Your browser does not support video.

    </video>

</section>

<!-- Contact -->

<section id="contact" class="contact">

    <h2>Contact Us</h2>

    <p>Have a project in mind? Let's work together!</p>

    <p>📧 Email: technova@example.com</p>

    <p>📞 Phone: +91 98765 43210</p>

    <p>🌐 Website: www.technova.com</p>

    <a href="mailto:technova@example.com" class="btn">
        Contact Now
    </a>

</section>

<!-- Footer -->

<footer>

    <p>
        © 2026 TECHNOVA Software Solutions.
        All Rights Reserved.
    </p>

    <p>Designed with Innovation ❤️</p>

</footer>

</body>
</html>