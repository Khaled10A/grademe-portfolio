def steps_right(start: int, end: int, width: int) -> int:
    return (end - start) % width

def row_slide(start: int, end: int, width: int) -> int:
    right = steps_right(start,end, width)
    left = steps_right(end,start,width)
    return min(right,left)
