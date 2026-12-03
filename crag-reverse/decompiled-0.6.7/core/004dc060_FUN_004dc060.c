// FUN_004dc060

undefined1 FUN_004dc060(long param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  char local_40;
  undefined1 uStack_3f;
  undefined6 uStack_3e;
  undefined8 local_38;
  long local_30;
  
  if (*(char *)(param_1 + 0x60) != '\x01') {
    return 3;
  }
  if (*(long *)(param_1 + 0x10) != 10) {
    return 3;
  }
  if ((short)(*(long **)(param_1 + 8))[1] != 0x696e ||
      **(long **)(param_1 + 8) != 0x696d656767617263) {
    return 3;
  }
  uVar1 = *(ulong *)(param_1 + 0x28);
  if (0xff < uVar1 - 1) {
    return 3;
  }
  lVar2 = *(long *)(param_1 + 0x20);
  if (uVar1 < 0x10) {
    uVar4 = 0;
    do {
      if (*(char *)(lVar2 + uVar4) == '\0') {
        return 3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar1 != uVar4);
    goto LAB_004dc17f;
  }
  uVar4 = (lVar2 + 7U & 0xfffffffffffffff8) - lVar2;
  if (uVar4 == 0) {
    uVar4 = 0;
LAB_004dc0fb:
    do {
      uVar5 = *(ulong *)(lVar2 + 8 + uVar4);
      if (((0x101010101010100 - *(ulong *)(lVar2 + uVar4) | *(ulong *)(lVar2 + uVar4)) &
           0x8080808080808080 & (0x101010101010100 - uVar5 | uVar5)) != 0x8080808080808080) break;
      uVar4 = uVar4 + 0x10;
    } while (uVar4 <= uVar1 - 0x10);
  }
  else {
    uVar5 = 0;
    do {
      if (*(char *)(lVar2 + uVar5) == '\0') {
        return 3;
      }
      uVar5 = uVar5 + 1;
    } while (uVar4 != uVar5);
    if (uVar4 <= uVar1 - 0x10) goto LAB_004dc0fb;
  }
  for (; uVar1 != uVar4; uVar4 = uVar4 + 1) {
    if (*(char *)(lVar2 + uVar4) == '\0') {
      return 3;
    }
  }
LAB_004dc17f:
  auVar6 = FUN_00212ad0(lVar2,uVar1);
  if ((auVar6._8_8_ == uVar1) &&
     (iVar3 = (*(code *)PTR_bcmp_00713b08)(auVar6._0_8_,lVar2,uVar1), iVar3 == 0)) {
    FUN_005fa380(&local_40,*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40));
    if (local_40 == '\x01') {
      return uStack_3f;
    }
    FUN_002cad10(&local_40,"",*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58));
    lVar2 = CONCAT62(uStack_3e,CONCAT11(uStack_3f,local_40));
    if (lVar2 != -1) {
      if (local_30 == 0x20) {
        if (lVar2 == 0) {
          return 0xff;
        }
        (*(code *)PTR_free_00713af8)();
        return 0xff;
      }
      if (lVar2 != 0) {
        (*(code *)PTR_free_00713af8)(local_38);
      }
    }
  }
  return 3;
}

