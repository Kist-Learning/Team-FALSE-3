nested=[[1,2],[3,4],[5,6]]
flat=[item for group in nested for item in group]
print(flat)
