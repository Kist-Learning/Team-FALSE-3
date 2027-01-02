class Node:
    def __init__(self, val): self.val, self.next = val, None
head = Node(1); head.next = Node(2); head.next.next = Node(3)
cur = head
while cur:
    print(cur.val, end=' -> ')
    cur = cur.next
print('None')
