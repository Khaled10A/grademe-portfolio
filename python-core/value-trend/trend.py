
def trend(before: int, after: int, tolerance: int) -> str:
    difference =  abs(after - before)

    if difference <= tolerance:
        return "flat"
    elif after > before:
        return "up"
    else:
        return "down"