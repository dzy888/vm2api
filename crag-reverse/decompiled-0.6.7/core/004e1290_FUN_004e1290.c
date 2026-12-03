// FUN_004e1290

void FUN_004e1290(undefined8 *param_1,long param_2,long param_3,char *param_4,ulong param_5,
                 undefined8 param_6)

{
  byte bVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  uint uVar6;
  undefined *puVar7;
  long lVar8;
  char *pcVar9;
  ulong uVar10;
  undefined8 in_R10;
  undefined *puVar11;
  uint uVar12;
  long lVar13;
  bool bVar14;
  undefined1 auVar15 [16];
  char local_c9;
  char *local_c8;
  char *local_c0;
  int *local_b8;
  ulong local_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  long local_90;
  long local_88;
  char *local_78;
  char *local_68;
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  
  cVar3 = (char)param_5;
  uVar10 = param_5;
  if (cVar3 == -1) goto LAB_004e12f7;
  local_60 = *(undefined8 *)(&DAT_00192ea8 + (param_5 & 0xff) * 8);
  local_68 = &DAT_00192ee8 + *(int *)(&DAT_00192ee8 + (param_5 & 0xff) * 4);
  if (param_4 == (char *)0x0) goto LAB_004e1312;
  do {
    pcVar9 = (char *)0x0;
    if (*param_4 != '\0') {
      pcVar9 = param_4 + 8;
    }
    while( true ) {
      if (-1 < param_3) {
        if (param_3 == 0) {
          local_98 = 1;
        }
        else {
          local_98 = (*(code *)PTR_malloc_00713ae0)(param_3);
          if (local_98 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,param_3);
          }
          (*(code *)PTR_memcpy_00713ae8)(local_98,param_2,param_3);
        }
        if (param_4 == (char *)0x0) {
          local_48 = 0;
          local_c9 = -1;
          lVar8 = -1;
          local_a0 = 0;
          local_78 = (char *)0x0;
          local_c8 = (char *)0x0;
          local_b8 = (int *)0x0;
          local_c0 = (char *)0x0;
          lVar13 = -1;
        }
        else {
          local_b8 = *(int **)(param_4 + 0x70);
          local_50 = *(long *)(param_4 + 0x78);
          if (local_50 == 4) {
            bVar14 = *local_b8 != 0x74736f68;
            local_b0 = 6;
            if (!bVar14) {
              local_b0 = 0x11;
            }
            local_c0 = "online";
            if (!bVar14) {
              local_c0 = "host_subscription";
            }
            local_a8 = (ulong)bVar14 * 2 + 4;
            local_c8 = "device";
            if (!bVar14) {
              local_c8 = &DAT_00158b44;
            }
          }
          else if (local_50 == 7) {
            local_a8 = 6;
            bVar14 = *(int *)((long)local_b8 + 3) == 0x646e756f;
            bVar4 = *local_b8 == 0x6f626e75;
            local_c0 = "online";
            if (bVar14 && bVar4) {
              local_c0 = "offline";
            }
            local_c8 = "device";
            if (bVar14 && bVar4) {
              local_c8 = "kernel";
            }
            local_b0 = (ulong)(bVar14 && bVar4) | 6;
          }
          else {
            local_a8 = 6;
            local_c8 = "device";
            local_c0 = "online";
            local_b0 = 6;
          }
          local_48 = *(undefined8 *)(param_4 + 0x68);
          lVar8 = *(long *)(param_4 + 0x30);
          local_90 = 1;
          local_88 = 1;
          if (lVar8 != 0) {
            uVar2 = *(undefined8 *)(param_4 + 0x28);
            local_88 = (*(code *)PTR_malloc_00713ae0)(lVar8);
            if (local_88 == 0) {
                    /* try { // try from 004e178b to 004e1797 has its CatchHandler @ 004e17e0 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar8);
            }
            (*(code *)PTR_memcpy_00713ae8)(local_88,uVar2,lVar8);
          }
          lVar13 = *(long *)(param_4 + 0x48);
          if (lVar13 != 0) {
            uVar2 = *(undefined8 *)(param_4 + 0x40);
            local_90 = (*(code *)PTR_malloc_00713ae0)(lVar13);
            if (local_90 == 0) {
                    /* try { // try from 004e179a to 004e17a6 has its CatchHandler @ 004e17c2 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar13);
            }
            (*(code *)PTR_memcpy_00713ae8)(local_90,uVar2,lVar13);
          }
          bVar1 = param_4[0x80];
          local_78 = "legacy";
          if ((ulong)bVar1 == 0) {
                    /* try { // try from 004e15a0 to 004e15ac has its CatchHandler @ 004e17a9 */
            auVar15 = FUN_00602dc0();
            local_58 = auVar15._8_8_;
            local_a0 = auVar15._0_8_;
          }
          else {
            local_78 = "bound";
            local_a0 = 0;
          }
          param_2 = 6 - (ulong)bVar1;
          local_c9 = param_4[0x81];
        }
        if (pcVar9 != (char *)0x0) {
          in_R10 = *(undefined8 *)pcVar9;
          uVar10 = *(ulong *)(pcVar9 + 8);
          param_6 = *(undefined8 *)(pcVar9 + 0x10);
        }
        uVar5 = (ulong)(pcVar9 != (char *)0x0);
        if (cVar3 == -1) {
          puVar11 = (undefined *)0x0;
          puVar7 = (undefined *)0x0;
        }
        else {
          uVar6 = (uint)param_5 & 0xff;
          uVar12 = uVar6 * 4;
          puVar11 = &DAT_00192f08 + *(int *)(&DAT_00192f08 + uVar12);
          uVar6 = uVar6 << 3;
          pcVar9 = *(char **)(&DAT_00192f28 + uVar6);
          param_4 = *(char **)(&DAT_00192f68 + uVar6);
          puVar7 = &DAT_00192fa8 + *(int *)(&DAT_00192fa8 + uVar12);
        }
        param_1[0x12] = &DAT_0016eb14;
        param_1[0x13] = 10;
        param_1[0x14] = local_68;
        param_1[0x15] = local_60;
        *(bool *)(param_1 + 0x22) = cVar3 == -1;
        param_1[8] = param_3;
        param_1[9] = local_98;
        param_1[10] = param_3;
        param_1[0x16] = local_b8;
        param_1[0x17] = local_50;
        param_1[0x18] = local_c0;
        param_1[0x19] = local_b0;
        param_1[0x1a] = local_c8;
        param_1[0x1b] = local_a8;
        param_1[0x11] = local_48;
        param_1[0xb] = lVar8;
        param_1[0xc] = local_88;
        param_1[0xd] = lVar8;
        param_1[0xe] = lVar13;
        param_1[0xf] = local_90;
        param_1[0x10] = lVar13;
        param_1[0x1c] = local_78;
        param_1[0x1d] = param_2;
        *param_1 = local_a0;
        param_1[1] = local_58;
        *(char *)((long)param_1 + 0x111) = local_c9;
        param_1[2] = uVar5;
        param_1[3] = in_R10;
        param_1[4] = uVar5;
        param_1[5] = uVar10;
        param_1[6] = uVar5;
        param_1[7] = param_6;
        param_1[0x1e] = puVar11;
        param_1[0x1f] = pcVar9;
        param_1[0x20] = puVar7;
        param_1[0x21] = param_4;
        return;
      }
      FUN_006517d0();
LAB_004e12f7:
      local_68 = "valid";
      local_60 = 5;
      if (param_4 != (char *)0x0) break;
LAB_004e1312:
      pcVar9 = (char *)0x0;
    }
  } while( true );
}

