// FUN_00562810

/* WARNING: Removing unreachable block (ram,0x00562910) */
/* WARNING: Removing unreachable block (ram,0x00562920) */
/* WARNING: Removing unreachable block (ram,0x00562927) */
/* WARNING: Removing unreachable block (ram,0x0056292f) */
/* WARNING: Removing unreachable block (ram,0x0056293b) */

long FUN_00562810(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined **ppuVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  long local_1e8;
  undefined **local_1e0;
  undefined8 local_1d8;
  undefined1 local_1b0 [16];
  undefined1 local_1a0;
  undefined2 local_178;
  undefined1 local_176;
  
  auVar8._8_8_ = param_2;
  auVar8._0_8_ = param_1;
  lVar3 = FUN_00563330();
  if (lVar3 != 0) {
    return lVar3;
  }
LAB_00562870:
  uVar7 = auVar8._8_8_;
  pcVar6 = auVar8._0_8_;
  if (uVar7 < 0x180) {
    (*(code *)PTR_memcpy_00713ae8)(local_1b0,pcVar6,uVar7);
    local_1b0[uVar7] = 0;
    uVar1 = uVar7 + 1;
    if (uVar7 < 0xf) {
      uVar5 = 0;
      do {
        if (local_1b0[uVar5] == '\0') goto LAB_00562970;
        uVar5 = uVar5 + 1;
      } while (uVar1 != uVar5);
    }
    else {
      uVar5 = 0;
      do {
        if (((0x101010101010100 - *(ulong *)(local_1b0 + uVar5) | *(ulong *)(local_1b0 + uVar5)) &
             0x8080808080808080 &
            (0x101010101010100 - *(ulong *)(local_1b0 + uVar5 + 8) |
            *(ulong *)(local_1b0 + uVar5 + 8))) != 0x8080808080808080) break;
        uVar5 = uVar5 + 0x10;
      } while (uVar5 <= uVar7 - 0xf);
      if (uVar1 != uVar5) {
        lVar3 = 0;
        do {
          if (local_1b0[lVar3 + uVar5] == '\0') {
            uVar5 = lVar3 + uVar5;
            goto LAB_00562970;
          }
          lVar3 = lVar3 + 1;
        } while (uVar1 - uVar5 != lVar3);
      }
    }
    goto LAB_005629a0;
  }
  FUN_0069c3b0(&local_1e8,pcVar6,uVar7);
  lVar3 = local_1e8;
  ppuVar2 = local_1e0;
  goto joined_r0x00562990;
LAB_00562970:
  if (uVar5 == uVar7) {
    FUN_0069c2f0(&local_1e8,local_1b0);
    lVar3 = local_1e8;
    ppuVar2 = local_1e0;
joined_r0x00562990:
    local_1e8 = lVar3;
    local_1e0 = ppuVar2;
    if (lVar3 != -1) {
                    /* try { // try from 00562a7c to 00562a83 has its CatchHandler @ 00562aae */
      lVar4 = FUN_00563330(ppuVar2,local_1d8);
      if (lVar3 == 0) {
        return lVar4;
      }
      (*(code *)PTR_free_00713af8)(ppuVar2);
      return lVar4;
    }
  }
  else {
LAB_005629a0:
    local_1e0 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
    local_1e8 = -1;
  }
  if ((1 < ((uint)local_1e0 & 3) - 2) && (((ulong)local_1e0 & 3) != 0)) {
    (**(code **)((long)local_1e0 + 0x17))((long)local_1e0 + -1);
  }
  if (uVar7 == 0) {
    local_176 = false;
  }
  else {
    local_176 = *pcVar6 == '/';
  }
  local_1a0 = 0xff;
  local_178 = 0x201;
  local_1b0 = auVar8;
  FUN_0069c450(&local_1e8,local_1b0);
  if (0xf7 < (byte)((char)local_1e8 - 7U)) {
    return 0;
  }
  auVar8 = FUN_0069c8c0(local_1b0);
  if (auVar8._0_8_ == 0) {
    return 0;
  }
  goto LAB_00562870;
}

