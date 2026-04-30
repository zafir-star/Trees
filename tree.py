class Node:
    def __init__(self, value):
        self.data = value
        self.left = None
        self.right = None

# Building the tree
root = Node(10)
root.left = Node(5)
root.right = Node(15)
root.left.left = Node(2)

print(f"Root: {root.data}")
print(f"Left Child: {root.left.data}")