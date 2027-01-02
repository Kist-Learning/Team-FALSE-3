matrix=[[1,2,3],[4,5,6],[7,8,9]]
main=sum(matrix[i][i] for i in range(len(matrix)))
other=sum(matrix[i][-1-i] for i in range(len(matrix)))
print("Main:",main,"Other:",other)
