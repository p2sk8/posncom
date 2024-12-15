cipher = "128 322 353 235 336 73 198 332 202 285 57 87 262 221 218 405 335 101 256 227 112 140".split(' ')
cipher = [ int(x) % 37 for x in cipher ]

print(cipher)
flag = ""

for x in cipher:
    print(x)
    if x < 26:
        flag += chr(ord('A') + x)
    elif x < 26 + 10:
        flag += chr(ord('0') + x % 26)
    else:
        flag += '_'
    print(flag)
