/**
 * P. Senthil Kumaar – Resume Website
 * Lightweight script: icon init, dynamic year, optional scroll animations.
 */

(function () {
  "use strict";

  // ---------- 1. Lucide Icons ----------
  // Replace [data-lucide] placeholders with SVG; UMD exposes lucide on window
  function initIcons(tries) {
    tries = tries || 0;
    var Lucide = typeof lucide !== "undefined" ? lucide : (window && window.lucide);
    if (Lucide && typeof Lucide.createIcons === "function") {
      Lucide.createIcons();
      return;
    }
    if (tries < 25) setTimeout(function () { initIcons(tries + 1); }, 80);
  }
  if (document.readyState === "loading") {
    document.addEventListener("DOMContentLoaded", function () { initIcons(0); });
  } else {
    initIcons(0);
  }

  // ---------- 2. Footer year ----------
  var yearEl = document.getElementById("year");
  if (yearEl) {
    yearEl.textContent = new Date().getFullYear();
  }

  // ---------- 3. Optional: subtle fade-in on scroll ----------
  var sections = document.querySelectorAll(".section, .edu-card, .code-card");
  var observerOptions = {
    root: null,
    rootMargin: "0px 0px -40px 0px",
    threshold: 0.1
  };

  function addFadeInClass(entries, observer) {
    entries.forEach(function (entry) {
      if (entry.isIntersecting) {
        entry.target.classList.add("js-visible");
        observer.unobserve(entry.target);
      }
    });
  }

  // Only run if IntersectionObserver is supported
  if ("IntersectionObserver" in window) {
    var observer = new IntersectionObserver(addFadeInClass, observerOptions);
    sections.forEach(function (el) {
      el.classList.add("js-fade-in");
      observer.observe(el);
    });
  }
})();
