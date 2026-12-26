def tile_cell(x: int, size: int, origin: int) -> tuple[int, int]:
    distance = x - origin
    tile = distance // size
    if tile >= 0:
        tile += 1
    offset = distance % size
    return (tile, offset)