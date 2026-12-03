// FUN_006b4130

void FUN_006b4130(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined1 uVar3;
  byte bVar6;
  undefined8 uVar4;
  ulong uVar5;
  uint *puVar7;
  ulong uVar8;
  char cVar9;
  byte bVar10;
  uint *puVar11;
  ulong uVar12;
  ushort *puVar13;
  long lVar14;
  byte bVar15;
  
  puVar7 = (uint *)*param_2;
  uVar12 = param_2[1];
  if (uVar12 < 4) {
    uVar4 = 0x13;
  }
  else {
    uVar5 = uVar12 - 4;
    puVar11 = puVar7 + 1;
    *param_2 = (long)puVar11;
    param_2[1] = uVar5;
    uVar2 = *puVar7;
    uVar8 = (ulong)uVar2;
    if (uVar2 >> 4 < 0xfffffff) {
      cVar9 = '\x04';
      lVar14 = uVar5 - uVar8;
      if (uVar5 < uVar8) {
LAB_006b4257:
        *param_1 = 0x13;
      }
      else {
LAB_006b4193:
        *param_2 = (long)puVar11 + uVar8;
        param_2[1] = lVar14;
        if (uVar8 < 2) goto LAB_006b4257;
        uVar1 = (ushort)*puVar11;
        if ((uVar1 & 0xfffe) != 2) {
          *(undefined1 *)param_1 = 0x11;
          param_1[1] = (ulong)uVar1;
          goto LAB_006b4262;
        }
        if (uVar2 < 0xfffffff0) {
          if (uVar8 - 2 < 4) goto LAB_006b42d1;
          lVar14 = uVar8 - 6;
          uVar12 = (ulong)*(uint *)((long)puVar11 + 2);
          puVar13 = (ushort *)((long)puVar11 + 6);
LAB_006b429a:
          if (lVar14 == 0) {
            uVar3 = 0x13;
            bVar10 = 0;
LAB_006b42f7:
            *(undefined1 *)param_1 = uVar3;
            *(byte *)((long)param_1 + 1) = bVar10;
LAB_006b42fd:
            *(undefined2 *)((long)param_1 + 6) = 0;
            *(undefined4 *)((long)param_1 + 2) = 0;
          }
          else {
            bVar10 = (byte)*puVar13;
            if ((byte)(bVar10 ^ bVar10 - 1) <= (byte)(bVar10 - 1) || (bVar10 & 0xf) == 0) {
              uVar3 = 0x19;
              goto LAB_006b42f7;
            }
            if (lVar14 == 1) {
              puVar13 = (ushort *)((long)puVar13 + 1);
              *(undefined2 *)param_1 = 0x13;
              goto LAB_006b42fd;
            }
            if (*(byte *)((long)puVar13 + 1) != 0) {
              *(undefined1 *)param_1 = 0x44;
              goto LAB_006b4262;
            }
            if (((char)bVar10 < '\0') || (bVar15 = bVar10 * '\x02', bVar15 == 0)) {
              *(undefined1 *)param_1 = 0x19;
              *(byte *)((long)param_1 + 1) = bVar10;
              goto LAB_006b4262;
            }
            puVar13 = puVar13 + 1;
            bVar6 = (byte)((0xffffffef < uVar2) * '\b' + cVar9 + 8U) % bVar15;
            bVar15 = bVar15 - bVar6;
            if (bVar6 == 0) {
              bVar15 = 0;
            }
            uVar5 = (ulong)bVar15;
            if (uVar5 <= lVar14 - 2U) {
              *param_1 = (byte *)((long)puVar13 + uVar5);
              param_1[1] = (lVar14 - 2U) - uVar5;
              param_1[2] = param_3;
              param_1[3] = uVar8;
              param_1[4] = uVar12;
              *(byte *)(param_1 + 5) = bVar10;
              *(char *)((long)param_1 + 0x29) = cVar9;
              *(ushort *)((long)param_1 + 0x2a) = uVar1;
              return;
            }
            *(undefined1 *)param_1 = 0x13;
          }
          param_1[1] = puVar13;
          goto LAB_006b4262;
        }
        if (7 < uVar8 - 2) {
          lVar14 = uVar8 - 10;
          puVar13 = (ushort *)((long)puVar11 + 10);
          uVar12 = ((ulong)*(uint *)((long)puVar11 + 2) << 8 |
                   (ulong)*(uint3 *)((long)puVar11 + 6) << 0x28) >> 8 |
                   (ulong)*(byte *)((long)puVar11 + 9) << 0x38;
          goto LAB_006b429a;
        }
LAB_006b42d1:
        puVar11 = (uint *)((long)puVar11 + 2);
        *(undefined1 *)param_1 = 0x13;
        *(undefined1 *)((long)param_1 + 7) = 0;
        *(undefined2 *)((long)param_1 + 5) = 0;
        *(undefined4 *)((long)param_1 + 1) = 0;
      }
      param_1[1] = puVar11;
      goto LAB_006b4262;
    }
    if (uVar2 == 0xffffffff) {
      if (7 < uVar5) {
        uVar12 = uVar12 - 0xc;
        puVar11 = puVar7 + 3;
        *param_2 = (long)puVar11;
        param_2[1] = uVar12;
        uVar8 = ((ulong)puVar7[1] << 8 | (ulong)(uint3)puVar7[2] << 0x28) >> 8 |
                (ulong)*(byte *)((long)puVar7 + 0xb) << 0x38;
        cVar9 = '\b';
        lVar14 = uVar12 - uVar8;
        if (uVar8 <= uVar12) goto LAB_006b4193;
        goto LAB_006b4257;
      }
      uVar4 = 0x13;
      puVar7 = puVar11;
    }
    else {
      uVar4 = 0x10;
    }
  }
  *param_1 = uVar4;
  param_1[1] = puVar7;
LAB_006b4262:
  *(undefined1 *)((long)param_1 + 0x29) = 3;
  return;
}

