def triangle_kind(a: int | float, b: int | float, c: int | float) -> str:
    sides = sorted([a, b, c])

    if sides[0] + sides[1] <= sides[2]:
        return "none"
    if a == b == c:
        return "equilateral"
    if a == b or a == c or b == c:
        return "isosceles"
    return "scalene"