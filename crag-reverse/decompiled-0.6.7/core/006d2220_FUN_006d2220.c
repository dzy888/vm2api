// FUN_006d2220

void FUN_006d2220(undefined4 *param_1,char *param_2,ulong param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined **ppuVar3;
  int iVar4;
  ulong uVar5;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_3c = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  uStack_90 = 0;
  if (param_3 < 0x10) {
    if (param_3 != 0) {
      uVar2 = 0;
      ppuVar3 = &PTR_DAT_007114c8;
      do {
        if (param_2[uVar2] == '\0') goto LAB_006d233b;
        uVar2 = uVar2 + 1;
      } while (param_3 != uVar2);
      goto LAB_006d232e;
    }
    iVar4 = 2;
  }
  else {
    uVar2 = ((ulong)(param_2 + 7) & 0xfffffffffffffff8) - (long)param_2;
    if (uVar2 == 0) {
      uVar2 = 0;
LAB_006d229a:
      do {
        if (((0x101010101010100 - *(ulong *)(param_2 + uVar2) | *(ulong *)(param_2 + uVar2)) &
             0x8080808080808080 &
            (0x101010101010100 - *(ulong *)(param_2 + uVar2 + 8) | *(ulong *)(param_2 + uVar2 + 8)))
            != 0x8080808080808080) break;
        uVar2 = uVar2 + 0x10;
      } while (uVar2 <= param_3 - 0x10);
    }
    else {
      uVar5 = 0;
      ppuVar3 = &PTR_DAT_007114c8;
      do {
        if (param_2[uVar5] == '\0') goto LAB_006d233b;
        uVar5 = uVar5 + 1;
      } while (uVar2 != uVar5);
      if (uVar2 <= param_3 - 0x10) goto LAB_006d229a;
    }
    if (param_3 != uVar2) {
      ppuVar3 = &PTR_DAT_007114c8;
      do {
        if (param_2[uVar2] == '\0') goto LAB_006d233b;
        uVar2 = uVar2 + 1;
      } while (param_3 != uVar2);
    }
LAB_006d232e:
    if (0x6b < param_3) {
      ppuVar3 = &PTR_DAT_007114e0;
LAB_006d233b:
      *(undefined ***)(param_1 + 2) = ppuVar3;
      uVar1 = 1;
      goto LAB_006d23bd;
    }
    (*(code *)PTR_memcpy_00713ae8)(&local_98);
    iVar4 = (int)param_3 + (3 - (uint)(*param_2 == '\0'));
  }
  *(ulong *)((long)param_1 + 0x62) = CONCAT44(uStack_38,local_3c);
  *(undefined8 *)((long)param_1 + 0x6a) = uStack_34;
  *(undefined8 *)((long)param_1 + 0x56) = uStack_48;
  *(ulong *)((long)param_1 + 0x5e) = CONCAT44(local_3c,uStack_40);
  *(undefined8 *)((long)param_1 + 0x46) = local_58;
  *(undefined8 *)((long)param_1 + 0x4e) = uStack_50;
  *(undefined8 *)((long)param_1 + 0x36) = local_68;
  *(undefined8 *)((long)param_1 + 0x3e) = uStack_60;
  *(undefined8 *)((long)param_1 + 0x26) = local_78;
  *(undefined8 *)((long)param_1 + 0x2e) = uStack_70;
  *(undefined8 *)((long)param_1 + 0x16) = local_88;
  *(undefined8 *)((long)param_1 + 0x1e) = uStack_80;
  *(undefined8 *)((long)param_1 + 6) = local_98;
  *(undefined8 *)((long)param_1 + 0xe) = uStack_90;
  *(undefined2 *)(param_1 + 1) = 1;
  param_1[0x1d] = iVar4;
  uVar1 = 0;
LAB_006d23bd:
  *param_1 = uVar1;
  return;
}

