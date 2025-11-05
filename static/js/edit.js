document.addEventListener("DOMContentLoaded", () => {
  document.querySelectorAll(".edit-link").forEach(link => {
    link.addEventListener("click", e => {
      e.preventDefault();

      const li = e.target.closest("li");
      const id = li.dataset.id;
      const div = li.querySelector('div.text-3xl.pb-2');
      const text = div ? div.textContent.trim() : '';

      const form = document.getElementById("task-form");
      form.innerHTML = `
        <input type="text" name="edittask" class="input w-full focus:outline-none focus:border-gray-400 focus:shadow-none newtask font-bold text-[22px] text-center mb-5" maxlength="512" required>
        <div class="divider divider-warning stat-value">
          <button type="submit" class="btn btn-warning">Editar tarefa</button>
        </div>
      `;
      form.action = `/update/${id}`;

      form.querySelector('input[name="edittask"]').placeholder = text;
      form.querySelector('input[name="edittask"]').value = text;
    });
  });
});
