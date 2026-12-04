import tkinter as tk
from tkinter import messagebox

class ArrayVisualizerApp:
    def __init__(self, root):
        self.root = root
        self.root.title("C++ Array Insertion Visualizer (Python)")
        self.root.geometry("680x450")
        self.root.config(bg="#1e1e2e")

        # C++ Array Settings (Capacity 6)
        self.MAX_CAPACITY = 6
        self.current_size = 4
        self.array = [10, 20, 30, 40, "", ""]

        # Title Header
        title_label = tk.Label(root, text="C++ Array Insertion Visualizer", font=("Segoe UI", 16, "bold"), bg="#1e1e2e", fg="#cdd6f4")
        title_label.pack(pady=15)

        # Array Visualizer Container Frame
        self.array_frame = tk.Frame(root, bg="#1e1e2e")
        self.array_frame.pack(pady=20)
        
        self.boxes = []
        self.create_array_ui()

        # Controls Panel Frame
        controls_frame = tk.Frame(root, bg="#313244", padx=15, pady=15)
        controls_frame.pack(pady=10)

        tk.Label(controls_frame, text="Index:", bg="#313244", fg="#cdd6f4", font=("Segoe UI", 11, "bold")).grid(row=0, column=0, padx=5)
        self.index_entry = tk.Entry(controls_frame, width=5, font=("Segoe UI", 11), justify="center")
        self.index_entry.insert(0, "1")
        self.index_entry.grid(row=0, column=1, padx=5)

        tk.Label(controls_frame, text="Value:", bg="#313244", fg="#cdd6f4", font=("Segoe UI", 11, "bold")).grid(row=0, column=2, padx=5)
        self.value_entry = tk.Entry(controls_frame, width=7, font=("Segoe UI", 11), justify="center")
        self.value_entry.insert(0, "99")
        self.value_entry.grid(row=0, column=3, padx=5)

        insert_btn = tk.Button(controls_frame, text="Insert Element", bg="#a6e3a1", fg="#11111b", font=("Segoe UI", 10, "bold"), command=self.insert_element, cursor="hand2")
        insert_btn.grid(row=0, column=4, padx=10)

        reset_btn = tk.Button(controls_frame, text="Reset", bg="#f38ba8", fg="#11111b", font=("Segoe UI", 10, "bold"), command=self.reset_array, cursor="hand2")
        reset_btn.grid(row=0, column=5, padx=5)

        # Status Bar / Message Box
        self.status_label = tk.Label(root, text="Ready...", font=("Consolas", 12), bg="#1e1e2e", fg="#89b4fa")
        self.status_label.pack(pady=20)

    def create_array_ui(self):
        """Creates visual boxes representing array elements and indices."""
        for widget in self.array_frame.winfo_children():
            widget.destroy()
        
        self.boxes = []
        for i in range(self.MAX_CAPACITY):
            cell_frame = tk.Frame(self.array_frame, bg="#1e1e2e")
            cell_frame.pack(side=tk.LEFT, padx=6)

            val = str(self.array[i]) if self.array[i] != "" else ""
            box = tk.Label(cell_frame, text=val, width=4, height=2, font=("Segoe UI", 14, "bold"), bg="#45475a", fg="#cdd6f4", relief=tk.SOLID, bd=1)
            box.pack()

            index_lbl = tk.Label(cell_frame, text=f"[{i}]", font=("Segoe UI", 10, "bold"), bg="#1e1e2e", fg="#bac2de")
            index_lbl.pack(pady=5)

            self.boxes.append(box)

    def update_ui(self):
        """Refreshes the text in all UI boxes based on array data."""
        for i in range(self.MAX_CAPACITY):
            val = str(self.array[i]) if self.array[i] != "" else ""
            self.boxes[i].config(text=val)

    def insert_element(self):
        """Simulates C++ array insertion with shifting."""
        try:
            target_index = int(self.index_entry.get())
            new_value = int(self.value_entry.get())
        except ValueError:
            messagebox.showerror("Error", "Please enter valid integers for index and value.")
            return

        if self.current_size >= self.MAX_CAPACITY:
            self.status_label.config(text="Error: Array is full! (Capacity 6 reached)")
            return

        if target_index < 0 or target_index > self.current_size:
            self.status_label.config(text=f"Error: Invalid index. Valid range: 0 to {self.current_size}")
            return

        self.status_label.config(text=f"Shifting elements right to make room at index [{target_index}]...")
        self.root.update()

        # Shifting elements (C++ loop logic)
        for i in range(self.current_size, target_index, -1):
            self.array[i] = self.array[i - 1]
            
            # Highlight shifting boxes in Yellow
            self.boxes[i].config(bg="#f9e2af", fg="#11111b")
            self.boxes[i-1].config(bg="#f9e2af", fg="#11111b")
            self.root.update()
            self.root.after(450) # Delay for visual animation
            
            self.update_ui()
            # Reset colors
            self.boxes[i].config(bg="#45475a", fg="#cdd6f4")
            self.boxes[i-1].config(bg="#45475a", fg="#cdd6f4")

        # Insert new value
        self.array[target_index] = new_value
        self.boxes[target_index].config(bg="#a6e3a1", fg="#11111b") # Highlight inserted box in Green
        self.update_ui()
        self.current_size += 1

        self.status_label.config(text=f"Successfully inserted {new_value}. Array size is now {self.current_size}.")
        self.root.after(700, lambda: self.boxes[target_index].config(bg="#45475a", fg="#cdd6f4"))

    def reset_array(self):
        """Resets the array back to original default state."""
        self.array = [10, 20, 30, 40, "", ""]
        self.current_size = 4
        self.update_ui()
        self.status_label.config(text="Array reset.")

if __name__ == "__main__":
    root = tk.Tk()
    app = ArrayVisualizerApp(root)
    root.mainloop()