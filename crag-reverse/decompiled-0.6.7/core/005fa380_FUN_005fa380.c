// FUN_005fa380

void FUN_005fa380(undefined2 *param_1,char *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  uint uVar5;
  ulong uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStackY_a8 [128];
  
  if (param_3 == 0x40) {
    lVar3 = 0;
    do {
      if (lVar3 == 0x40) {
        if (param_2[2] < -0x40) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c2e0(param_2,0x40,0,2,&PTR_s_src_license_mod_rs_0070d660,param_6,0);
        }
        uVar6 = (ulong)(*param_2 == '+');
        bVar1 = param_2[uVar6];
        uVar5 = bVar1 - 0x30;
        if (0x39 < bVar1) {
          uVar5 = (bVar1 - 0x41 & 0xffffffdf) + 10;
        }
        if (0xf < uVar5) goto LAB_005fa41c;
        if (*param_2 != '+') {
          bVar1 = param_2[uVar6 + 1];
          uVar9 = bVar1 - 0x30;
          if (0x39 < bVar1) {
            uVar9 = (bVar1 - 0x41 & 0xffffffdf) + 10;
          }
          if (0xf < uVar9) goto LAB_005fa41c;
          uVar5 = (uint)(byte)((byte)uVar9 | (char)uVar5 << 4);
        }
        lVar3 = 4;
        puVar4 = auStackY_a8 + 0x81;
        goto LAB_005fa483;
      }
    } while ((0xf5 < (byte)(param_2[lVar3] - 0x3aU) || 0xf9 < (byte)(param_2[lVar3] + 0x99U)) &&
            (lVar2 = lVar3 + 1, lVar3 = lVar3 + 2,
            0xf9 < (byte)(param_2[lVar2] + 0x99U) || 0xf5 < (byte)(param_2[lVar2] - 0x3aU)));
  }
  *param_1 = 0x301;
  return;
LAB_005fa483:
  cVar7 = param_2[lVar3 + -2];
  if (cVar7 < -0x40) {
LAB_005fa533:
                    /* WARNING: Subroutine does not return */
    FUN_0065c2e0(param_2,0x40,lVar3 + -2,lVar3,&PTR_s_src_license_mod_rs_0070d660);
  }
  if (lVar3 != 0x40) {
    if (param_2[lVar3] < -0x40) goto LAB_005fa533;
    cVar7 = param_2[lVar3 + -2];
  }
  bVar1 = param_2[lVar3 + -2 + (ulong)(cVar7 == '+')];
  uVar9 = bVar1 - 0x30;
  if (0x39 < bVar1) {
    uVar9 = (bVar1 - 0x41 & 0xffffffdf) + 10;
  }
  if (0xf < uVar9) goto LAB_005fa41c;
  if (cVar7 != '+') {
    bVar1 = param_2[lVar3 + -1 + (ulong)(cVar7 == '+')];
    uVar8 = bVar1 - 0x30;
    if (0x39 < bVar1) {
      uVar8 = (bVar1 - 0x41 & 0xffffffdf) + 10;
    }
    if (0xf < uVar8) {
LAB_005fa41c:
      *param_1 = 0x301;
      return;
    }
    uVar9 = (uint)(byte)((byte)uVar8 | (char)uVar9 << 4);
  }
  *puVar4 = (char)uVar9;
  puVar4 = puVar4 + 1;
  lVar3 = lVar3 + 2;
  if (lVar3 == 0x42) {
    *(undefined8 *)((long)param_1 + 0x11) = 0;
    *(undefined8 *)((long)param_1 + 0x19) = 0;
    *(ulong *)((long)param_1 + 1) = (ulong)(byte)uVar5;
    *(undefined8 *)((long)param_1 + 9) = 0;
    *(undefined1 *)param_1 = 0;
    return;
  }
  goto LAB_005fa483;
}

