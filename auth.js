(function () {
  function getCurrentPassword() {
    const now = new Date();
    const dd = String(now.getDate()).padStart(2, "0");
    const mm = String(now.getMonth() + 1).padStart(2, "0");
    const yyyy = now.getFullYear();
    const hh = String(now.getHours()).padStart(2, "0");
    const min = String(now.getMinutes()).padStart(2, "0");
    return `${dd}${mm}${yyyy}${hh}${min}`;
  }

  const entered = window.prompt("Enter Access Password:");
  if (!entered || entered.trim() !== getCurrentPassword()) {
    alert("Incorrect password.");
    const indexUrl = new URL("index.html", document.currentScript.src).href;
    window.location.replace(indexUrl);
  }
})();
