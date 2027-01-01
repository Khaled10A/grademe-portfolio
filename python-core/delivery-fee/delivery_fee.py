def delivery_fee(total: int, distance: int | float,
                 member: bool) -> int:
    if distance > 100:
        return -1
    elif total >= 50 or (member and distance <= 30):
        return 0
    elif distance > 20:
        return 7
    else:
        return 4