def amount_text(amount, places):
    sign = "-" if amount < 0 else ""
    amount = abs(amount)

    divisor = 10 ** places
    whole = amount // divisor
    fraction = amount % divisor

    if places == 0:
        return sign + str(whole)

    return sign + str(whole) + "." + str(fraction).zfill(places)