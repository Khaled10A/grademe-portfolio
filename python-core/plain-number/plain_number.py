def plain_number(x:float) -> str:
    if x == 0:
        return "0"

    if x.is_integer():
        return str(int(x))

    return str(x)

