statuses={200:"OK",201:"Created",301:"Moved Permanently",400:"Bad Request",404:"Not Found",500:"Server Error"}
code=int(input("HTTP status code: "))
print(statuses.get(code,"Unknown status"))
