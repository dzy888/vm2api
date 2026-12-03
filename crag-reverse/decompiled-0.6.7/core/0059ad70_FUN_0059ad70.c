// FUN_0059ad70

void FUN_0059ad70(undefined8 *param_1,long param_2,char *param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  char *pcVar4;
  char cVar5;
  char *extraout_RDX;
  long lVar6;
  uint uVar7;
  char *pcVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 uVar12;
  char *local_68;
  char *local_60;
  char *local_58;
  undefined8 *local_50;
  int local_48 [2];
  char *local_40;
  ulong local_38;
  
  uVar12 = param_3 == (char *)0x0;
  if ((long)param_3 < 0) {
    FUN_006517d0();
    param_3 = extraout_RDX;
  }
  if ((bool)uVar12) {
    pcVar11 = (char *)0x1;
    pcVar10 = (char *)0x0;
    pcVar8 = (char *)0x0;
  }
  else {
    local_50 = param_1;
    local_60 = (char *)(*(code *)PTR_malloc_00713ae0)(param_3);
    if (local_60 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    local_58 = (char *)0x0;
    pcVar8 = (char *)0x0;
    pcVar11 = local_60;
    local_68 = param_3;
    do {
      while( true ) {
        pcVar10 = local_58;
        cVar5 = pcVar8[param_2];
        if (cVar5 == '%') break;
        if (cVar5 == '+') {
          if (local_58 == local_68) {
                    /* try { // try from 0059ae0e to 0059ae9d has its CatchHandler @ 0059b08b */
            FUN_00651a20(&local_68);
          }
          local_60[(long)pcVar10] = ' ';
        }
        else {
          if (local_58 == local_68) {
            FUN_00651a20(&local_68);
          }
          local_60[(long)pcVar10] = cVar5;
        }
        local_58 = pcVar10 + 1;
        pcVar8 = pcVar8 + 1;
        pcVar11 = local_60;
        if (param_3 <= pcVar8) goto LAB_0059afbf;
      }
      if (param_3 <= pcVar8 + 2) {
LAB_0059afcf:
        *local_50 = 0xffffffffffffffff;
        if (local_68 == (char *)0x0) {
          return;
        }
        pcVar11 = local_60;
        goto LAB_0059b024;
      }
      pcVar4 = pcVar8 + 3;
      if (((char *)0xfffffffffffffffc < pcVar8) || (param_3 < pcVar4)) {
                    /* try { // try from 0059b065 to 0059b079 has its CatchHandler @ 0059b08d */
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(pcVar8 + 1,pcVar4,param_3,&PTR_s_src_oauth_rs_0070cdf0);
      }
      FUN_0065a6a0(local_48,pcVar8 + 1 + param_2,2);
      if (local_48[0] == 1) goto LAB_0059afcf;
      if (local_38 == 1) {
        cVar5 = *local_40;
        if ((cVar5 != '+') && (cVar5 != '-')) goto LAB_0059aec2;
        goto LAB_0059afcf;
      }
      if (local_38 == 0) goto LAB_0059afcf;
      cVar5 = *local_40;
LAB_0059aec2:
      uVar9 = (ulong)(cVar5 == '+');
      pbVar3 = (byte *)(local_40 + uVar9);
      if (local_38 - uVar9 < 3) {
        if (local_38 != uVar9) {
          bVar1 = *pbVar3;
          uVar7 = bVar1 - 0x30;
          if (0x39 < bVar1) {
            uVar7 = (bVar1 - 0x41 & 0xffffffdf) + 10;
          }
          if (uVar7 < 0x10) {
            if (local_38 - uVar9 == 1) goto LAB_0059af89;
            bVar1 = pbVar3[1];
            uVar2 = bVar1 - 0x30;
            if (0x39 < bVar1) {
              uVar2 = (bVar1 - 0x41 & 0xffffffdf) + 10;
            }
            if (uVar2 < 0x10) {
              bVar1 = (byte)uVar2 | (char)uVar7 << 4;
              goto joined_r0x0059af8d;
            }
          }
          goto LAB_0059afcf;
        }
        bVar1 = 0;
      }
      else {
        lVar6 = 0;
        uVar7 = 0;
        do {
          if (0xf < (byte)uVar7) goto LAB_0059afcf;
          bVar1 = pbVar3[lVar6];
          uVar2 = bVar1 - 0x30;
          if (0x39 < bVar1) {
            uVar2 = (bVar1 - 0x41 & 0xffffffdf) + 10;
          }
          if (0xf < uVar2) goto LAB_0059afcf;
          uVar7 = (uint)(byte)((byte)uVar2 | (byte)uVar7 << 4);
          lVar6 = lVar6 + 1;
        } while (lVar6 != local_38 - uVar9);
LAB_0059af89:
        bVar1 = (byte)uVar7;
      }
joined_r0x0059af8d:
      if (pcVar10 == local_68) {
                    /* try { // try from 0059af99 to 0059afa0 has its CatchHandler @ 0059b089 */
        FUN_00651a20(&local_68);
        pcVar11 = local_60;
      }
      pcVar11[(long)pcVar10] = bVar1;
      local_58 = pcVar10 + 1;
      pcVar8 = pcVar4;
    } while (pcVar4 < param_3);
LAB_0059afbf:
    pcVar10 = pcVar10 + 1;
    pcVar8 = local_68;
    param_1 = local_50;
    pcVar11 = local_60;
    local_58 = pcVar10;
  }
  FUN_0065a6a0(local_48,pcVar11,pcVar10);
  if ((char)local_48[0] == '\0') {
    pcVar4 = pcVar11;
  }
  else {
    if (pcVar8 != (char *)0xffffffffffffffff) {
      *param_1 = 0xffffffffffffffff;
      if (pcVar8 == (char *)0x0) {
        return;
      }
LAB_0059b024:
      (*(code *)PTR_free_00713af8)(pcVar11);
      return;
    }
    pcVar4 = pcVar10;
    pcVar8 = pcVar11;
    pcVar10 = local_40;
  }
  *param_1 = pcVar8;
  param_1[1] = pcVar4;
  param_1[2] = pcVar10;
  return;
}

