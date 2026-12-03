// FUN_005481b0

void FUN_005481b0(long *param_1,long *param_2,long param_3,long param_4)

{
  char *pcVar1;
  long lVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  int local_108;
  undefined4 local_104;
  long local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e0;
  ushort local_d8;
  undefined2 uStack_d6;
  char cStack_d4;
  undefined1 uStack_d3;
  undefined2 uStack_d2;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  long local_b0;
  uint local_a8;
  int local_a4;
  
  pcVar1 = (char *)param_2[1];
  lVar2 = param_2[2];
  if ((lVar2 == 0) || (*pcVar1 != '/')) {
    local_100 = FUN_006ba2c0(0x15,"shared-memory path must be absolute",0x23);
  }
  else {
    if (param_3 - 0x10000U < 0x3ff0001 && param_4 - 0x10000U < 0x3ff0001) {
                    /* try { // try from 00548209 to 005482a1 has its CatchHandler @ 0054860f */
      FUN_006c1660(&local_e0,pcVar1,lVar2);
      iVar6 = local_a4;
      if ((int)local_e0 == 2) {
        uVar7 = CONCAT26(uStack_d2,
                         CONCAT15(uStack_d3,CONCAT14(cStack_d4,CONCAT22(uStack_d6,local_d8))));
        uVar10 = (uint)local_d8;
        uVar3 = local_d8 & 3;
        switch(uVar10 & 3) {
        case 0:
          cVar4 = *(char *)(uVar7 + 0x10);
          break;
        case 1:
          cVar4 = *(char *)(uVar7 + 0x1f);
          break;
        case 2:
                    /* try { // try from 0054830a to 0054830e has its CatchHandler @ 005485d3 */
          cVar4 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar7 >> 0x20);
          break;
        case 3:
          cVar4 = cStack_d4;
        }
        if (cVar4 == '\0') {
          if ((1 < (uVar10 & 3) - 2) && (uVar3 != 0)) {
                    /* try { // try from 00548354 to 00548356 has its CatchHandler @ 0054860d */
            (**(code **)(uVar7 + 0x17))(uVar7 - 1);
          }
LAB_00548357:
          uStack_d6 = 0;
          cStack_d4 = '\0';
          local_d8 = 0x101;
          uStack_d3 = 1;
          local_e0 = 0x180000a0000;
                    /* try { // try from 00548381 to 00548395 has its CatchHandler @ 0054860f */
          FUN_006cd150(&local_108,&local_e0,pcVar1,lVar2);
          if (local_108 == 1) goto LAB_00548260;
                    /* try { // try from 005483b4 to 005484af has its CatchHandler @ 005485fe */
          puVar8 = (undefined8 *)FUN_006cf280(pcVar1,lVar2,0x180);
          if (puVar8 == (undefined8 *)0x0) {
            uVar11 = (int)param_3 + 0xfffU & 0xffff000;
            uVar7 = (ulong)uVar11;
            uVar10 = (int)param_4 + 0xfffU & 0xffff000;
            lVar9 = uVar10 + uVar7 + 0x1000;
            puVar8 = (undefined8 *)FUN_006c2210(local_104);
            if (puVar8 == (undefined8 *)0x0) {
              FUN_006c22b0(&local_e0,local_104);
              if ((int)local_e0 == 2) {
                puVar8 = (undefined8 *)
                         CONCAT26(uStack_d2,
                                  CONCAT15(uStack_d3,
                                           CONCAT14(cStack_d4,CONCAT22(uStack_d6,local_d8))));
              }
              else {
                if ((local_a8 & 0xf000) == 0x8000) {
                  local_f8 = local_c0;
                  uStack_f4 = uStack_bc;
                  uStack_f0 = uStack_b8;
                  uStack_ec = uStack_b4;
                  iVar6 = (*(code *)PTR_geteuid_00713be8)();
                  if ((((local_a8 & 0xfff) == 0x180) && (local_b0 == 1)) && (local_a4 == iVar6)) {
                    auVar12 = FUN_00538230(local_104,lVar9);
                    puVar8 = auVar12._8_8_;
                    if ((auVar12._0_8_ & 1) == 0) {
                      (*(code *)PTR_memset_00713b30)(puVar8,0,0x1000);
                      *puVar8 = 0x31304d4853594741;
                      *(undefined4 *)(puVar8 + 1) = 1;
                      *(undefined4 *)(puVar8 + 2) = 0x1000;
                      *(uint *)((long)puVar8 + 0x14) = uVar11;
                      *(int *)(puVar8 + 3) = (int)(uVar7 + 0x1000);
                      *(uint *)((long)puVar8 + 0x1c) = uVar10;
                      puVar8[4] = 0;
                      puVar8[5] = 0;
                      puVar8[6] = 0;
                      puVar8[7] = 0;
                      puVar8[8] = 0;
                      puVar8[9] = 0;
                      puVar8[10] = 0;
                      puVar8[0xb] = 0;
                      puVar8[0xc] = 0;
                      puVar8[0xd] = 0;
                      puVar8[0xe] = 0;
                      puVar8[0xf] = 0;
                      param_1[2] = param_2[2];
                      lVar2 = param_2[1];
                      *param_1 = *param_2;
                      param_1[1] = lVar2;
                      param_1[3] = (long)puVar8;
                      param_1[4] = lVar9;
                      param_1[5] = 0x1000;
                      param_1[6] = uVar7;
                      param_1[7] = uVar7 + 0x1000;
                      param_1[8] = (ulong)uVar10;
                      *(undefined4 *)(param_1 + 9) = local_f8;
                      *(undefined4 *)((long)param_1 + 0x4c) = uStack_f4;
                      *(undefined4 *)(param_1 + 10) = uStack_f0;
                      *(undefined4 *)((long)param_1 + 0x54) = uStack_ec;
                      param_1[0xb] = 0;
                      param_1[0xc] = 0;
                      (*(code *)PTR_close_00713b10)(local_104);
                      return;
                    }
                    goto LAB_005485af;
                  }
                }
                    /* try { // try from 0054856b to 005485ab has its CatchHandler @ 005485fe */
                uVar7 = FUN_006ce760(pcVar1,lVar2);
                if (((uVar7 != 0) && (1 < ((uint)uVar7 & 3) - 2)) && ((uVar7 & 3) != 0)) {
                  (**(code **)(uVar7 + 0x17))(uVar7 - 1);
                }
                puVar8 = (undefined8 *)
                         FUN_006ba2c0(0x15,"shared-memory backing file failed ownership/mode check",
                                      0x36);
              }
            }
          }
LAB_005485af:
          param_1[1] = (long)puVar8;
          *param_1 = -1;
          (*(code *)PTR_close_00713b10)(local_104);
          lVar2 = *param_2;
          goto joined_r0x00548336;
        }
      }
      else if (((local_a8 & 0xf000) == 0x8000) &&
              (iVar5 = (*(code *)PTR_geteuid_00713be8)(), iVar6 == iVar5)) {
                    /* try { // try from 005482ca to 005482f7 has its CatchHandler @ 0054860d */
        uVar7 = FUN_006ce760(pcVar1,lVar2);
        if (uVar7 == 0) goto LAB_00548357;
      }
      else {
        uVar7 = FUN_006ba2c0(0x15,"shared-memory path exists and is not an owned regular file",0x3a)
        ;
      }
      param_1[1] = uVar7;
      *param_1 = -1;
      lVar2 = *param_2;
      goto joined_r0x00548336;
    }
    local_100 = FUN_006ba2c0(0x15,"shared-memory region capacity out of range",0x2a);
  }
LAB_00548260:
  param_1[1] = local_100;
  *param_1 = -1;
  lVar2 = *param_2;
joined_r0x00548336:
  if (lVar2 != 0) {
    (*(code *)PTR_free_00713af8)(pcVar1);
  }
  return;
}

