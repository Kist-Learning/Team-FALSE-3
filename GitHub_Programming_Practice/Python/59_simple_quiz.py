questions=[("Capital of Nepal?","kathmandu"),("2 + 2?","4"),("Python list brackets?","[]")]
score=0
for q,answer in questions:
    if input(q+" ").strip().lower()==answer: score+=1
print(f"Score: {score}/{len(questions)}")
