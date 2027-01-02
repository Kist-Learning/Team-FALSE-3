tasks=[]
while True:
    cmd=input("add <task> | list | quit: ").strip()
    if cmd=="quit": break
    if cmd=="list":
        for i,t in enumerate(tasks,1): print(i,t)
    elif cmd.startswith("add "): tasks.append(cmd[4:])
