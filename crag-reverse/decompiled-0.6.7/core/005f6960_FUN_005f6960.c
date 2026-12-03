// FUN_005f6960

void FUN_005f6960(undefined8 *param_1,long param_2,char *param_3)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  undefined8 uVar5;
  undefined *puVar6;
  char cVar7;
  char *extraout_RDX;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 uVar14;
  char *local_60;
  char *local_58;
  char *local_50;
  int local_48 [2];
  char *local_40;
  ulong local_38;
  
  uVar14 = param_3 == (char *)0x0;
  if ((long)param_3 < 0) {
    FUN_006517d0();
    param_3 = extraout_RDX;
  }
  if ((bool)uVar14) {
    pcVar11 = (char *)0x1;
    pcVar12 = (char *)0x0;
    pcVar3 = (char *)0x0;
  }
  else {
    local_58 = (char *)(*(code *)PTR_malloc_00713ae0)(param_3);
    if (local_58 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    local_50 = (char *)0x0;
    pcVar3 = local_58;
    pcVar11 = (char *)0x0;
    local_60 = param_3;
    do {
      while (pcVar12 = local_50, cVar7 = pcVar11[param_2], cVar7 != '%') {
        if (local_50 == local_60) {
                    /* try { // try from 005f6a5b to 005f6a64 has its CatchHandler @ 005f6d20 */
          FUN_00651a20(&local_60);
          pcVar3 = local_58;
        }
        pcVar3[(long)pcVar12] = cVar7;
        local_50 = pcVar12 + 1;
        pcVar11 = pcVar11 + 1;
        if (param_3 <= pcVar11) goto LAB_005f6b86;
      }
      if (param_3 <= pcVar11 + 2) {
        *param_1 = 0;
        uVar5 = 0x2f;
        puVar6 = &DAT_00175b44;
        goto LAB_005f6bb9;
      }
      pcVar13 = pcVar11 + 3;
      if (((char *)0xfffffffffffffffc < pcVar11) || (param_3 < pcVar13)) {
                    /* try { // try from 005f6cfa to 005f6d0e has its CatchHandler @ 005f6d22 */
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(pcVar11 + 1,pcVar13,param_3,&PTR_s_src_binding_rs_0070d648);
      }
      FUN_0065a6a0(local_48,pcVar11 + 1 + param_2,2);
      if (local_48[0] == 1) {
LAB_005f6b95:
        *param_1 = 0;
        *(undefined1 *)((long)param_1 + 0xf) = 0;
        *(undefined2 *)((long)param_1 + 0xd) = 0;
        *(undefined4 *)((long)param_1 + 9) = 0;
        uVar5 = 0x27;
        puVar6 = &DAT_00175b1d;
LAB_005f6bb9:
        param_1[2] = 0;
        param_1[4] = 0xffffffffffffffff;
        param_1[5] = &DAT_00175ae7;
        param_1[6] = 0x11;
        param_1[7] = 0xffffffffffffffff;
        param_1[8] = puVar6;
        param_1[9] = uVar5;
        param_1[10] = 0;
        *(undefined4 *)(param_1 + 0xb) = 0x2020190;
        *(undefined1 *)((long)param_1 + 0x5c) = 6;
        if (local_60 == (char *)0x0) {
          return;
        }
        (*(code *)PTR_free_00713af8)(local_58);
        return;
      }
      if (local_38 == 1) {
        cVar7 = *local_40;
        if ((cVar7 != '+') && (cVar7 != '-')) goto LAB_005f6a85;
        goto LAB_005f6b95;
      }
      if (local_38 == 0) goto LAB_005f6b95;
      cVar7 = *local_40;
LAB_005f6a85:
      uVar9 = (ulong)(cVar7 == '+');
      pbVar4 = (byte *)(local_40 + uVar9);
      if (local_38 - uVar9 < 3) {
        if (local_38 != uVar9) {
          bVar1 = *pbVar4;
          uVar10 = bVar1 - 0x30;
          if (0x39 < bVar1) {
            uVar10 = (bVar1 - 0x41 & 0xffffffdf) + 10;
          }
          if (uVar10 < 0x10) {
            if (local_38 - uVar9 == 1) goto LAB_005f6b4c;
            bVar1 = pbVar4[1];
            uVar2 = bVar1 - 0x30;
            if (0x39 < bVar1) {
              uVar2 = (bVar1 - 0x41 & 0xffffffdf) + 10;
            }
            if (uVar2 < 0x10) {
              bVar1 = (byte)uVar2 | (char)uVar10 << 4;
              goto joined_r0x005f6b51;
            }
          }
          goto LAB_005f6b95;
        }
        bVar1 = 0;
      }
      else {
        lVar8 = 0;
        uVar10 = 0;
        do {
          if (0xf < (byte)uVar10) goto LAB_005f6b95;
          bVar1 = pbVar4[lVar8];
          uVar2 = bVar1 - 0x30;
          if (0x39 < bVar1) {
            uVar2 = (bVar1 - 0x41 & 0xffffffdf) + 10;
          }
          if (0xf < uVar2) goto LAB_005f6b95;
          uVar10 = (uint)(byte)((byte)uVar2 | (byte)uVar10 << 4);
          lVar8 = lVar8 + 1;
        } while (lVar8 != local_38 - uVar9);
LAB_005f6b4c:
        bVar1 = (byte)uVar10;
      }
joined_r0x005f6b51:
      if (pcVar12 == local_60) {
                    /* try { // try from 005f6b5f to 005f6b68 has its CatchHandler @ 005f6d1e */
        FUN_00651a20(&local_60);
      }
      local_58[(long)pcVar12] = bVar1;
      local_50 = pcVar12 + 1;
      pcVar3 = local_58;
      pcVar11 = pcVar13;
    } while (pcVar13 < param_3);
LAB_005f6b86:
    pcVar12 = pcVar12 + 1;
    pcVar3 = local_60;
    pcVar11 = local_58;
    local_50 = pcVar12;
  }
  FUN_0065a6a0(local_48,pcVar11,pcVar12);
  pcVar13 = pcVar12;
  if ((char)local_48[0] != '\0') {
    if (pcVar3 != (char *)0xffffffffffffffff) {
      if (pcVar3 != (char *)0x0) {
        (*(code *)PTR_free_00713af8)(pcVar11);
      }
      *param_1 = 0;
      param_1[2] = 0;
      param_1[4] = 0xffffffffffffffff;
      param_1[5] = &DAT_00175ae7;
      param_1[6] = 0x11;
      param_1[7] = 0xffffffffffffffff;
      param_1[8] = &DAT_00175af8;
      param_1[9] = 0x25;
      param_1[10] = 0;
      *(undefined4 *)(param_1 + 0xb) = 0x2020190;
      *(undefined1 *)((long)param_1 + 0x5c) = 6;
      return;
    }
    pcVar3 = pcVar11;
    pcVar13 = local_40;
    pcVar11 = pcVar12;
  }
  param_1[1] = pcVar3;
  param_1[2] = pcVar11;
  param_1[3] = pcVar13;
  *param_1 = 2;
  return;
}

