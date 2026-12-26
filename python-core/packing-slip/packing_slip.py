def packing_slip(name1: str, qty1: int, name2: str, qty2: int, name3: str, qty3: int) -> None:
    name_width = max(len(name1),len(name2),len(name3),len("Total"))
    total = qty1 + qty2 + qty3
    qty_width = max(len(str(qty1)), len(str(qty2)), len(str(qty3)), len(str(total)))
    print(f"{name1:<{name_width}} {qty1:>{qty_width}}")
    print(f"{name2:<{name_width}} {qty2:>{qty_width}}")
    print(f"{name3:<{name_width}} {qty3:>{qty_width}}")
    print(f"{'Total':<{name_width}} {total:>{qty_width}}")