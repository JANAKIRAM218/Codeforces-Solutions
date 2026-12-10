s=input().lower()
new_str=""
for i in s:
    if(i not in ["a","e","i","o","u","y"]):
        new_str+=i 
        
ans=""
for i in new_str:
    ans+="."+i
print(ans)
    