// FUN_005b1710

void FUN_005b1710(long *param_1,long param_2,undefined8 param_3,byte *param_4,byte **param_5)

{
  byte **ppbVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;
  long lVar5;
  long lVar6;
  byte **ppbVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  long local_b8;
  undefined1 *local_a8;
  undefined1 local_98 [16];
  byte **local_88;
  byte **local_80;
  undefined1 *local_78;
  byte **local_70;
  byte **local_68;
  undefined1 *local_60;
  byte **local_58;
  undefined1 *local_50;
  byte *local_48;
  byte *local_40;
  byte **local_38;
  
  local_40 = param_4;
  local_38 = param_5;
  if ((((param_2 == 0) ||
       (local_98 = FUN_00212ad0(param_2,param_3), pbVar4 = local_98._0_8_, pbVar4 == (byte *)0x0))
      || (local_98._8_8_ == 0)) ||
     (((((local_98._8_8_ == 9 && ((byte)(((byte)(*pbVar4 + 0xbf) < 0x1a) << 5 | *pbVar4) == 0x66))
        && (((byte)(((byte)(pbVar4[1] + 0xbf) < 0x1a) << 5 | pbVar4[1]) == 0x75 &&
            (((byte)(((byte)(pbVar4[2] + 0xbf) < 0x1a) << 5 | pbVar4[2]) == 0x6e &&
             ((byte)(((byte)(pbVar4[3] + 0xbf) < 0x1a) << 5 | pbVar4[3]) == 99)))))) &&
       ((byte)(((byte)(pbVar4[4] + 0xbf) < 0x1a) << 5 | pbVar4[4]) == 0x74)) &&
      (((((byte)(((byte)(pbVar4[5] + 0xbf) < 0x1a) << 5 | pbVar4[5]) == 0x69 &&
         ((byte)(((byte)(pbVar4[6] + 0xbf) < 0x1a) << 5 | pbVar4[6]) == 0x6f)) &&
        ((byte)(((byte)(pbVar4[7] + 0xbf) < 0x1a) << 5 | pbVar4[7]) == 0x6e)) &&
       ((byte)(((byte)(pbVar4[8] + 0xbf) < 0x1a) << 5 | pbVar4[8]) == 0x73)))))) {
    uVar9 = param_5 == (byte **)0x0;
    if ((long)param_5 < 0) {
      FUN_006517d0();
    }
    if ((bool)uVar9) {
      lVar6 = 1;
      lVar5 = 1;
    }
    else {
      lVar5 = (*(code *)PTR_malloc_00713ae0)(param_5);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_5);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar5,param_4,param_5);
      lVar6 = (*(code *)PTR_malloc_00713ae0)(param_5);
      if (lVar6 == 0) {
                    /* try { // try from 005b1bde to 005b1bea has its CatchHandler @ 005b1c1e */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_5);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar6,param_4,param_5);
    }
    *param_1 = (long)param_5;
    param_1[1] = lVar5;
    param_1[2] = (long)param_5;
    param_1[3] = (long)param_5;
    param_1[4] = lVar6;
    param_1[5] = (long)param_5;
    param_1[6] = -1;
  }
  else {
    local_78 = &LAB_0062ad60;
    local_80 = (byte **)local_98;
    FUN_00651c70(&local_68,&DAT_00164e78,&local_80);
    ppbVar1 = local_58;
    puVar2 = local_60;
    local_88 = local_68;
    ppbVar7 = (byte **)((long)param_5 - (long)local_58);
    if ((param_5 < local_58) ||
       (iVar3 = (*(code *)PTR_bcmp_00713b08)(local_60,param_4,local_58), iVar3 != 0)) {
      local_60 = &LAB_0062ad60;
      local_58 = &local_40;
      local_50 = &LAB_0062ad60;
                    /* try { // try from 005b1969 to 005b197e has its CatchHandler @ 005b1c41 */
      local_68 = (byte **)local_98;
      FUN_00651c70(&local_80,&DAT_0016450e,&local_68);
      local_a8 = local_78;
      ppbVar1 = local_80;
      if ((long)param_5 < 0) {
        uVar8 = 0;
LAB_005b1990:
                    /* try { // try from 005b1990 to 005b1997 has its CatchHandler @ 005b1c59 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar8,param_5);
      }
      if (param_5 == (byte **)0x0) {
        local_b8 = 1;
      }
      else {
        local_b8 = (*(code *)PTR_malloc_00713ae0)(param_5);
        if (local_b8 == 0) {
          uVar8 = 1;
          goto LAB_005b1990;
        }
        (*(code *)PTR_memcpy_00713ae8)(local_b8,param_4,param_5);
      }
      lVar5 = local_98._8_8_;
      uVar8 = local_98._0_8_;
      if (lVar5 < 0) {
        uVar8 = 0;
LAB_005b1a16:
                    /* try { // try from 005b1a16 to 005b1a1d has its CatchHandler @ 005b1c46 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar8,lVar5);
      }
      if (lVar5 == 0) {
        lVar6 = 1;
        lVar5 = 0;
      }
      else {
        lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar5);
        if (lVar6 == 0) {
          uVar8 = 1;
          goto LAB_005b1a16;
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar8,lVar5);
      }
      ppbVar7 = param_5;
      param_5 = ppbVar1;
    }
    else {
      if ((long)param_5 < 0) {
        uVar8 = 0;
LAB_005b1a2e:
                    /* try { // try from 005b1a2e to 005b1a38 has its CatchHandler @ 005b1c41 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar8,param_5);
      }
      uVar8 = 1;
      local_a8 = (undefined1 *)0x1;
      if (param_5 != (byte **)0x0) {
        local_a8 = (undefined1 *)FUN_0064f820(param_5,1);
        if (local_a8 == (undefined1 *)0x0) goto LAB_005b1a2e;
        (*(code *)PTR_memcpy_00713ae8)(local_a8,param_4,param_5);
      }
      local_b8 = 1;
      if (param_5 != ppbVar1) {
        local_b8 = FUN_0064f820(ppbVar7,1);
        if (local_b8 == 0) {
                    /* try { // try from 005b1c0a to 005b1c16 has its CatchHandler @ 005b1c19 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,ppbVar7);
        }
        (*(code *)PTR_memcpy_00713ae8)(local_b8,param_4 + (long)ppbVar1,ppbVar7);
      }
      lVar5 = local_98._8_8_;
      if ((long)local_98._8_8_ < 0) {
        uVar8 = 0;
LAB_005b1b0d:
                    /* try { // try from 005b1b0d to 005b1b20 has its CatchHandler @ 005b1c26 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar8,lVar5);
      }
      if (local_98._8_8_ == 0) {
        lVar6 = 1;
        lVar5 = 0;
      }
      else {
        local_48 = (byte *)local_98._0_8_;
        uVar8 = 1;
        lVar6 = FUN_0064f820(local_98._8_8_,1);
        if (lVar6 == 0) goto LAB_005b1b0d;
        (*(code *)PTR_memcpy_00713ae8)(lVar6,local_48,lVar5);
      }
      local_70 = param_5;
    }
    *param_1 = (long)param_5;
    param_1[1] = (long)local_a8;
    param_1[2] = (long)local_70;
    param_1[3] = (long)ppbVar7;
    param_1[4] = local_b8;
    param_1[5] = (long)ppbVar7;
    param_1[6] = lVar5;
    param_1[7] = lVar6;
    param_1[8] = lVar5;
    if (local_88 != (byte **)0x0) {
      (*(code *)PTR_free_00713af8)(puVar2);
    }
  }
  return;
}

