// FUN_006aec60

void FUN_006aec60(ulong *param_1,undefined8 *param_2,uint param_3,long param_4,long param_5)

{
  ushort *puVar1;
  byte bVar2;
  uint *puVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  ushort uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  ulong uVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  bool bVar21;
  ulong local_60;
  uint *local_38;
  uint *local_30;
  
  if (param_5 != 0) {
    lVar10 = param_5 * 0x10 + param_4;
    puVar18 = (uint *)param_2[1];
    uVar13 = param_3 >> 8;
    uVar5 = uVar13;
    if ((param_3 & 0xffff0000) == 0x20000) {
      uVar5 = param_3;
    }
    puVar20 = (uint *)0x0;
    puVar15 = (uint *)*param_2;
    do {
      uVar9 = *(ushort *)(param_4 + 10);
      uVar12 = (ulong)uVar9;
      uVar6 = uVar13;
      switch(uVar9) {
      case 1:
        uVar6 = param_3;
        break;
      case 2:
      case 3:
      case 4:
      case 8:
      case 9:
      case 10:
      case 0xd:
      case 0xf:
      case 0x15:
      case 0x16:
      case 0x18:
      case 0x1a:
      case 0x1b:
      case 0x22:
      case 0x23:
        goto switchD_006aecce_caseD_2;
      case 5:
      case 0x12:
      case 0x26:
      case 0x2a:
        uVar6 = 2;
        break;
      case 6:
      case 0x13:
      case 0x1c:
      case 0x28:
      case 0x2c:
        uVar6 = 4;
        break;
      case 7:
      case 0x14:
      case 0x20:
      case 0x24:
        uVar6 = 8;
        break;
      case 0xb:
      case 0xc:
      case 0x11:
      case 0x25:
      case 0x29:
        uVar6 = 1;
        break;
      case 0xe:
      case 0x17:
      case 0x1d:
      case 0x1f:
switchD_006aecce_caseD_e:
        break;
      case 0x10:
        uVar6 = uVar5;
        break;
      case 0x19:
      case 0x21:
        uVar6 = 0;
        break;
      case 0x1e:
LAB_006aede1:
        uVar6 = 0x10;
        break;
      case 0x27:
      case 0x2b:
        uVar6 = 3;
        break;
      default:
        if (uVar9 - 0x1f20 < 2) goto switchD_006aecce_caseD_e;
switchD_006aecce_caseD_2:
        if (puVar20 != (uint *)0x0) {
          bVar21 = puVar18 < puVar20;
          puVar18 = (uint *)((long)puVar18 - (long)puVar20);
          if (bVar21) goto LAB_006af15d;
          puVar15 = (uint *)((long)puVar15 + (long)puVar20);
          *param_2 = puVar15;
          param_2[1] = puVar18;
        }
        puVar19 = puVar18;
        switch(uVar9) {
        case 3:
switchD_006aed64_caseD_3:
          if (puVar18 < (uint *)0x2) {
LAB_006af1d1:
            *(undefined1 *)param_1 = 0x13;
            *(undefined1 *)((long)param_1 + 7) = 0;
            *(undefined2 *)((long)param_1 + 5) = 0;
            *(undefined4 *)((long)param_1 + 1) = 0;
LAB_006af1af:
            param_1[1] = (ulong)puVar15;
            return;
          }
          puVar18 = (uint *)((long)puVar18 + -2);
          puVar16 = (uint *)((long)puVar15 + 2);
          *param_2 = puVar16;
          param_2[1] = puVar18;
          puVar20 = (uint *)(ulong)(ushort)*puVar15;
          break;
        case 4:
switchD_006aed64_caseD_4:
          if (puVar18 < &DAT_00000004) goto LAB_006af1d1;
          puVar18 = puVar18 + -1;
          puVar16 = puVar15 + 1;
          *param_2 = puVar16;
          param_2[1] = puVar18;
          puVar20 = (uint *)(ulong)*puVar15;
          break;
        case 5:
        case 6:
        case 7:
        case 0xb:
        case 0xc:
        case 0xe:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x17:
        case 0x19:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
switchD_006aed64_caseD_5:
          *(undefined1 *)param_1 = 0xc;
          *(short *)((long)param_1 + 2) = (short)uVar12;
          return;
        case 8:
switchD_006aed64_caseD_8:
          if (puVar18 == (uint *)0x0) {
LAB_006af1bd:
            *param_1 = (ulong)local_38 & 0xffffffffffffff00 | 0x13;
            goto LAB_006af1af;
          }
          puVar20 = (uint *)0x0;
          while (*(byte *)((long)puVar15 + (long)puVar20) != 0) {
            puVar20 = (uint *)((long)puVar20 + 1);
            if (puVar18 == puVar20) goto LAB_006af1bd;
          }
          puVar16 = (uint *)((byte *)((long)puVar15 + (long)puVar20) + 1);
          puVar18 = (uint *)((long)puVar18 + ~(ulong)puVar20);
          *param_2 = puVar16;
          param_2[1] = puVar18;
          puVar20 = (uint *)0x0;
          local_38 = puVar15;
          break;
        case 9:
        case 0x18:
switchD_006aed64_caseD_9:
          if (puVar19 == (uint *)0x0) {
LAB_006af19a:
            uVar4 = 0x13;
            local_30 = puVar15;
LAB_006af19c:
            *(undefined1 *)param_1 = uVar4;
            *(undefined1 *)((long)param_1 + 1) = 0;
LAB_006af1a2:
            *(undefined2 *)((long)param_1 + 6) = 0;
            *(undefined4 *)((long)param_1 + 2) = 0;
            puVar15 = local_30;
            goto LAB_006af1af;
          }
          puVar20 = (uint *)0x0;
          iVar7 = 0;
          puVar18 = puVar19;
          puVar3 = puVar15;
          while( true ) {
            puVar16 = (uint *)((long)puVar3 + 1);
            puVar18 = (uint *)((long)puVar18 + -1);
            bVar2 = (byte)*puVar3;
            if ((iVar7 == 0x3f) && (1 < bVar2)) {
              *param_2 = puVar16;
              param_2[1] = puVar18;
              uVar4 = 6;
              goto LAB_006af19c;
            }
            puVar20 = (uint *)((ulong)puVar20 | (ulong)(bVar2 & 0x7f) << ((byte)iVar7 & 0x3f));
            if (-1 < (char)bVar2) break;
            iVar7 = iVar7 + 7;
            puVar3 = puVar16;
            if (puVar18 == (uint *)0x0) {
              puVar15 = (uint *)((long)puVar15 + (long)puVar19);
              *param_2 = puVar15;
              param_2[1] = 0;
              goto LAB_006af19a;
            }
          }
          *param_2 = puVar16;
          param_2[1] = puVar18;
          local_30 = puVar20;
          break;
        case 10:
switchD_006aed64_caseD_a:
          if (puVar18 == (uint *)0x0) goto LAB_006af1d1;
          puVar18 = (uint *)((long)puVar18 + -1);
          puVar16 = (uint *)((long)puVar15 + 1);
          *param_2 = puVar16;
          param_2[1] = puVar18;
          puVar20 = (uint *)(ulong)(byte)*puVar15;
          break;
        case 0x16:
          if (puVar18 == (uint *)0x0) {
LAB_006af1f1:
            uVar4 = 0x13;
            local_60 = 0;
            uVar8 = 0;
          }
          else {
            puVar19 = (uint *)((long)puVar18 + -1);
            puVar20 = (uint *)((long)puVar15 + 1);
            *param_2 = puVar20;
            param_2[1] = puVar19;
            bVar2 = (byte)*puVar15;
            if (-1 < (char)bVar2) goto LAB_006aee66;
            if (puVar19 != (uint *)0x0) {
              puVar19 = (uint *)((long)puVar18 + -2);
              puVar20 = (uint *)((long)puVar15 + 2);
              *param_2 = puVar20;
              param_2[1] = puVar19;
              uVar14 = (*(byte *)((long)puVar15 + 1) & 0x7f) << 7;
              uVar11 = bVar2 & 0x7f | uVar14;
              if (-1 < (char)*(byte *)((long)puVar15 + 1)) {
                uVar12 = (ulong)(bVar2 & 0x7f | uVar14);
                goto LAB_006aeee1;
              }
              if (puVar18 != (uint *)0x2) {
                puVar18 = (uint *)((long)puVar18 + -3);
                puVar20 = (uint *)((long)puVar15 + 3);
                *param_2 = puVar20;
                param_2[1] = puVar18;
                uVar9 = (ushort)*(byte *)((long)puVar15 + 2);
                if (uVar9 < 4) {
LAB_006af0e8:
                  uVar12 = (ulong)(uVar11 | (uVar9 & 3) << 0xe);
                  puVar15 = puVar20;
                  uVar17 = local_60;
LAB_006aeee4:
                  local_60 = uVar17 & 0xffffffffffff0000 | uVar12;
                  iVar7 = (int)uVar12;
                  puVar19 = puVar18;
                  switch(iVar7) {
                  case 1:
                    puVar20 = (uint *)0x0;
                    uVar6 = param_3;
                    goto LAB_006aedf0;
                  case 2:
                    goto switchD_006aed64_caseD_5;
                  case 3:
                    goto switchD_006aed64_caseD_3;
                  case 4:
                    goto switchD_006aed64_caseD_4;
                  case 5:
                  case 0x12:
                  case 0x26:
                  case 0x2a:
                    puVar20 = (uint *)0x0;
                    uVar6 = 2;
                    goto LAB_006aedf0;
                  case 6:
                  case 0x13:
                  case 0x1c:
                  case 0x28:
                  case 0x2c:
                    puVar20 = (uint *)0x0;
                    uVar6 = 4;
                    goto LAB_006aedf0;
                  case 7:
                  case 0x14:
                  case 0x20:
                  case 0x24:
                    puVar20 = (uint *)0x0;
                    uVar6 = 8;
                    goto LAB_006aedf0;
                  case 8:
                    goto switchD_006aed64_caseD_8;
                  case 9:
                  case 0x18:
                    goto switchD_006aed64_caseD_9;
                  case 10:
                    goto switchD_006aed64_caseD_a;
                  case 0xb:
                  case 0xc:
                  case 0x11:
                  case 0x25:
                  case 0x29:
                    puVar20 = (uint *)0x0;
                    uVar6 = 1;
                    goto LAB_006aedf0;
                  case 0xd:
                  case 0xf:
                  case 0x15:
                  case 0x1a:
                  case 0x1b:
                  case 0x22:
                  case 0x23:
                    goto switchD_006aed64_caseD_d;
                  case 0x10:
                    puVar20 = (uint *)0x0;
                    uVar6 = uVar5;
                    goto LAB_006aedf0;
                  case 0x16:
                    goto switchD_006aef1b_caseD_16;
                  case 0x19:
                  case 0x21:
                    puVar20 = (uint *)0x0;
                    uVar6 = 0;
                    goto LAB_006aedf0;
                  case 0x1e:
                    puVar20 = (uint *)0x0;
                    goto LAB_006aede1;
                  case 0x27:
                  case 0x2b:
                    puVar20 = (uint *)0x0;
                    uVar6 = 3;
                    goto LAB_006aedf0;
                  default:
                    if (iVar7 - 0x1f01U < 2) goto switchD_006aed64_caseD_d;
                    if (1 < iVar7 - 0x1f20U) goto switchD_006aed64_caseD_5;
                  case 0xe:
                  case 0x17:
                  case 0x1d:
                  case 0x1f:
                    puVar20 = (uint *)0x0;
                    goto LAB_006aedf0;
                  }
                }
                uVar8 = (undefined4)(local_60 >> 0x10);
                uVar4 = 6;
                goto LAB_006af223;
              }
            }
LAB_006af1f9:
            puVar15 = puVar20;
            uVar4 = 0x13;
            local_60 = 0;
            uVar8 = 0;
          }
LAB_006af223:
          *(undefined1 *)param_1 = uVar4;
          *(undefined1 *)((long)param_1 + 1) = 0;
          *(short *)((long)param_1 + 2) = (short)local_60;
          *(undefined4 *)((long)param_1 + 4) = uVar8;
          goto LAB_006af1af;
        default:
          if (1 < uVar9 - 0x1f01) goto switchD_006aed64_caseD_5;
        case 0xd:
        case 0xf:
        case 0x15:
        case 0x1a:
        case 0x1b:
        case 0x22:
        case 0x23:
switchD_006aed64_caseD_d:
          do {
            if (puVar18 == (uint *)0x0) {
              *(undefined2 *)param_1 = 0x13;
              local_30 = puVar15;
              goto LAB_006af1a2;
            }
            puVar18 = (uint *)((long)puVar18 + -1);
            puVar16 = (uint *)((long)puVar15 + 1);
            *param_2 = puVar16;
            param_2[1] = puVar18;
            uVar6 = *puVar15;
            puVar15 = puVar16;
          } while ((char)(byte)uVar6 < '\0');
          puVar20 = (uint *)0x0;
        }
        goto LAB_006aedf9;
      }
LAB_006aedf0:
      puVar20 = (uint *)((long)puVar20 + (ulong)(uVar6 & 0xff));
      puVar16 = puVar15;
LAB_006aedf9:
      param_4 = param_4 + 0x10;
      puVar15 = puVar16;
    } while (param_4 != lVar10);
    if (puVar20 != (uint *)0x0) {
      if (puVar18 < puVar20) {
LAB_006af15d:
        *(undefined1 *)param_1 = 0x13;
        param_1[1] = (ulong)puVar15;
        return;
      }
      *param_2 = (byte *)((long)puVar16 + (long)puVar20);
      param_2[1] = (long)puVar18 - (long)puVar20;
    }
  }
  *(undefined1 *)param_1 = 0xff;
  return;
switchD_006aef1b_caseD_16:
  if (puVar18 == (uint *)0x0) goto LAB_006af1f1;
  puVar19 = (uint *)((long)puVar18 + -1);
  puVar20 = (uint *)((long)puVar15 + 1);
  *param_2 = puVar20;
  param_2[1] = puVar19;
  bVar2 = (byte)*puVar15;
  if (-1 < (char)bVar2) goto LAB_006aee66;
  if (puVar19 == (uint *)0x0) goto LAB_006af1f9;
  puVar19 = (uint *)((long)puVar18 + -2);
  *param_2 = (uint *)((long)puVar15 + 2);
  param_2[1] = puVar19;
  uVar14 = (*(byte *)((long)puVar15 + 1) & 0x7f) << 7;
  uVar11 = bVar2 & 0x7f | uVar14;
  if (-1 < (char)*(byte *)((long)puVar15 + 1)) {
    uVar12 = (ulong)(bVar2 & 0x7f | uVar14);
    puVar15 = (uint *)((long)puVar15 + 2);
    uVar17 = local_60;
    puVar18 = puVar19;
    goto LAB_006aeee4;
  }
  puVar20 = (uint *)((long)puVar15 + 2);
  if (puVar19 == (uint *)0x0) goto LAB_006af1f9;
  puVar18 = (uint *)((long)puVar18 + -3);
  puVar20 = (uint *)((long)puVar15 + 3);
  *param_2 = puVar20;
  param_2[1] = puVar18;
  puVar1 = (ushort *)((long)puVar15 + 2);
  puVar15 = (uint *)(ulong)*(byte *)puVar1;
  uVar9 = (ushort)*(byte *)puVar1;
  if (3 < uVar9) {
    uVar8 = (undefined4)(uVar17 >> 0x10);
    uVar4 = 6;
    local_60 = 0x16;
    goto LAB_006af223;
  }
  goto LAB_006af0e8;
LAB_006aee66:
  uVar12 = (ulong)bVar2;
LAB_006aeee1:
  puVar15 = puVar20;
  uVar17 = local_60;
  puVar18 = puVar19;
  goto LAB_006aeee4;
}

