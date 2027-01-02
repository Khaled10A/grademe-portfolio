def packs_needed(guests: int, per_pack: int) -> int:
    packs = guests //per_pack

    if guests % per_pack != 0:
        packs +=1

    return packs