// FUN_00558d60

undefined8 FUN_00558d60(long param_1,ulong param_2,int param_3,long *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  char cVar7;
  long lVar8;
  undefined8 uVar9;
  byte *pbVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  long local_58;
  byte *local_50;
  ulong local_48;
  int local_3c;
  ulong local_38;
  
  if (param_2 != 0) {
    local_3c = param_3 + 1;
    uVar15 = 0;
    do {
      uVar13 = uVar15 + 1;
      uVar12 = (ulong)(*(byte *)(param_1 + uVar15) & 0x7f);
      if ((char)*(byte *)(param_1 + uVar15) < '\0') {
        uVar15 = 1;
        do {
          if (0x39 < uVar15) {
            return 0;
          }
          if (param_2 <= uVar13) {
            return 0;
          }
          pbVar2 = (byte *)(param_1 + uVar13);
          uVar13 = uVar13 + 1;
          uVar12 = uVar12 | (ulong)(*pbVar2 & 0x7f) << ((char)uVar15 + 6U & 0x3f);
          uVar15 = uVar15 + 7;
        } while ((char)*pbVar2 < '\0');
      }
      if (uVar12 < 8) {
        return 0;
      }
      uVar9 = 0;
      switch((uint)uVar12 & 7) {
      case 0:
        if (param_2 <= uVar13) {
          return 0;
        }
        uVar15 = uVar13 + 1;
        if (*(char *)(param_1 + uVar13) < '\0') {
          uVar11 = 1;
          uVar12 = uVar15;
          do {
            if (0x39 < uVar11) {
              return 0;
            }
            if (param_2 <= uVar12) {
              return 0;
            }
            uVar11 = uVar11 + 7;
            uVar15 = uVar12 + 1;
            pcVar3 = (char *)(param_1 + uVar12);
            uVar12 = uVar15;
          } while (*pcVar3 < '\0');
        }
        break;
      case 1:
        uVar15 = uVar13 + 8;
        goto joined_r0x00558e57;
      case 2:
        if (param_2 <= uVar13) {
          return 0;
        }
        uVar14 = uVar13 + 1;
        uVar12 = (ulong)(*(byte *)(param_1 + uVar13) & 0x7f);
        if ((char)*(byte *)(param_1 + uVar13) < '\0') {
          uVar15 = 1;
          do {
            if (0x39 < uVar15) {
              return 0;
            }
            if (param_2 <= uVar14) {
              return 0;
            }
            pbVar2 = (byte *)(param_1 + uVar14);
            uVar14 = uVar14 + 1;
            uVar12 = uVar12 | (ulong)(*pbVar2 & 0x7f) << ((char)uVar15 + 6U & 0x3f);
            uVar15 = uVar15 + 7;
          } while ((char)*pbVar2 < '\0');
        }
        uVar15 = uVar12 + uVar14;
        if (uVar15 < uVar14) {
          return 0;
        }
        if (param_2 < uVar15) {
          return 0;
        }
        FUN_0065a6a0(&local_58,uVar14 + param_1,uVar12);
        uVar13 = local_48;
        pbVar2 = local_50;
        if (((int)local_58 == 1) || (local_48 == 0)) {
LAB_00558fd1:
          if ((byte)param_3 < 8) {
            local_58 = 0;
            local_50 = &DAT_00000008;
            local_48 = 0;
                    /* try { // try from 00558ff6 to 0055900a has its CatchHandler @ 00559205 */
            cVar7 = FUN_00558d60(uVar14 + param_1,uVar12,(undefined1)local_3c,&local_58);
            uVar12 = local_48;
            pbVar2 = local_50;
            if (cVar7 == '\0') {
              if (local_48 != 0) {
                pbVar10 = local_50 + 8;
                do {
                  if (*(long *)(pbVar10 + -8) != 0) {
                    (*(code *)PTR_free_00713af8)(*(undefined8 *)pbVar10);
                  }
                  pbVar10 = pbVar10 + 0x18;
                  uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
              }
            }
            else {
              lVar8 = param_4[2];
              if ((ulong)(*param_4 - lVar8) < local_48) {
                    /* try { // try from 005591a0 to 005591ba has its CatchHandler @ 00559205 */
                FUN_002ca600(param_4,lVar8,local_48,8,0x18);
                lVar8 = param_4[2];
LAB_00559043:
                (*(code *)PTR_memcpy_00713ae8)(lVar8 * 0x18 + param_4[1],pbVar2,uVar12 * 0x18);
              }
              else if (local_48 != 0) goto LAB_00559043;
              param_4[2] = lVar8 + uVar12;
            }
            if (local_58 != 0) {
              (*(code *)PTR_free_00713af8)(pbVar2);
            }
          }
        }
        else {
          pbVar10 = local_50;
          do {
            bVar4 = *pbVar10;
            uVar11 = (uint)bVar4;
            if ((char)bVar4 < '\0') {
              pbVar1 = pbVar10 + 1;
              if (bVar4 < 0xe0) {
                pbVar10 = pbVar10 + 2;
                uVar11 = (uVar11 & 0x1f) << 6 | *pbVar1 & 0x3f;
              }
              else {
                uVar16 = pbVar10[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
                if (bVar4 < 0xf0) {
                  pbVar10 = pbVar10 + 3;
                  uVar11 = uVar16 | (uVar11 & 0x1f) << 0xc;
                  goto joined_r0x00558f26;
                }
                pbVar1 = pbVar10 + 3;
                pbVar10 = pbVar10 + 4;
                uVar11 = *pbVar1 & 0x3f | uVar16 << 6 | (uVar11 & 7) << 0x12;
              }
              if (0xd < uVar11) goto LAB_00558fc0;
LAB_00558f2c:
              if ((0x2600U >> (uVar11 & 0x1f) & 1) == 0) goto LAB_00558fc0;
            }
            else {
              pbVar10 = pbVar10 + 1;
joined_r0x00558f26:
              if (uVar11 < 0xe) goto LAB_00558f2c;
LAB_00558fc0:
              if ((uVar11 < 0x20) || (uVar11 - 0x7f < 0x21)) goto LAB_00558fd1;
            }
          } while (pbVar10 != local_50 + local_48);
          if ((long)local_48 < 0) {
            FUN_006517d0();
LAB_005591e3:
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar12);
          }
          lVar8 = (*(code *)PTR_malloc_00713ae0)();
          uVar12 = uVar13;
          if (lVar8 == 0) goto LAB_005591e3;
          local_38 = uVar13;
          (*(code *)PTR_memcpy_00713ae8)(lVar8,pbVar2,uVar13);
          lVar5 = param_4[2];
          if (lVar5 == *param_4) {
                    /* try { // try from 00559123 to 0055912a has its CatchHandler @ 005591f0 */
            FUN_006b2570(param_4);
          }
          lVar6 = param_4[1];
          *(ulong *)(lVar6 + lVar5 * 0x18) = local_38;
          *(long *)(lVar6 + 8 + lVar5 * 0x18) = lVar8;
          *(ulong *)(lVar6 + 0x10 + lVar5 * 0x18) = local_38;
          param_4[2] = lVar5 + 1;
        }
        break;
      default:
        goto switchD_00558e0b_caseD_3;
      case 5:
        uVar15 = uVar13 + 4;
joined_r0x00558e57:
        if (param_2 < uVar15) {
          return 0;
        }
      }
    } while (uVar15 < param_2);
  }
  uVar9 = 1;
switchD_00558e0b_caseD_3:
  return uVar9;
}

