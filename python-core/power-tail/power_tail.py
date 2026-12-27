def power_tail(base, exp, k):
    number = base ** exp
    result = number % (10 ** k)
    text = str(result)
    return text.zfill(k)

