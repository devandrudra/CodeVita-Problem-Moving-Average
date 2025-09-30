import matplotlib.pyplot as plt

def read_vector(filename):
    """Read a vector from text file (one number per line)."""
    with open(filename) as f:
        return [float(line.strip()) for line in f if line.strip()]

def plot_functions(functions, labels=None, title="Moving Average Visualisation"):
    plt.figure(figsize=(10, 6))
    for i, func in enumerate(functions):
        x = list(range(len(func)))
        label = labels[i] if labels and i < len(labels) else f"Function {i+1}"
        plt.plot(x, func, marker="o", linewidth=2, label=label)
    plt.title(title)
    plt.xlabel("Index (x)")
    plt.ylabel("Value (y)")
    plt.legend()
    plt.grid(True, linestyle="--", alpha=0.6)
    plt.tight_layout()
    plt.show()

if __name__ == "__main__":
    func1 = read_vector("slow.txt")
    func2 = read_vector("fast.txt")
    plot_functions([func1, func2], labels=["slow", "fast"])
