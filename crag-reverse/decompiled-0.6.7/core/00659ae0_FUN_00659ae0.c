// FUN_00659ae0

undefined8 FUN_00659ae0(undefined8 *param_1,long param_2,ulong param_3)

{
  long lVar1;
  char *pcVar2;
  undefined8 uVar3;
  long lVar4;
  bool bVar5;
  char cVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  bool bVar14;
  
  pcVar2 = (char *)param_1[2];
  uVar3 = *param_1;
  lVar4 = param_1[1];
  uVar12 = 0;
  bVar5 = false;
  uVar13 = 0;
  do {
    if (bVar5) {
      return 0;
    }
    if (param_3 < uVar12) {
LAB_00659b95:
    }
    else {
      do {
        uVar7 = param_3 - uVar12;
        lVar1 = param_2 + uVar12;
        if (uVar7 < 0x10) {
          if (param_3 == uVar12) {
LAB_00659d00:
            uVar12 = param_3;
            break;
          }
          uVar8 = 0;
          while (*(char *)(lVar1 + uVar8) != '\n') {
            uVar8 = uVar8 + 1;
            if (uVar7 == uVar8) goto LAB_00659d00;
          }
        }
        else {
          uVar11 = (lVar1 + 7U & 0xfffffffffffffff8) - lVar1;
          if (uVar11 == 0) {
            uVar11 = 0;
LAB_00659c1e:
            lVar9 = param_2 + 8 + uVar12;
            do {
              uVar8 = *(ulong *)(lVar9 + -8 + uVar11);
              uVar10 = *(ulong *)(lVar9 + uVar11) ^ 0xa0a0a0a0a0a0a0a;
              if (((0x101010101010100 - (uVar8 ^ 0xa0a0a0a0a0a0a0a) | uVar8) & 0x8080808080808080 &
                  (0x101010101010100 - uVar10 | uVar10)) != 0x8080808080808080) break;
              uVar11 = uVar11 + 0x10;
            } while (uVar11 <= uVar7 - 0x10);
          }
          else {
            uVar8 = 0;
            do {
              if (*(char *)(lVar1 + uVar8) == '\n') goto LAB_00659cd3;
              uVar8 = uVar8 + 1;
            } while (uVar11 != uVar8);
            if (uVar11 <= uVar7 - 0x10) goto LAB_00659c1e;
          }
          if (uVar7 == uVar11) {
            uVar12 = param_3;
            goto LAB_00659b95;
          }
          lVar9 = 0;
          while (*(char *)(lVar1 + uVar11 + lVar9) != '\n') {
            lVar9 = lVar9 + 1;
            if ((param_3 - uVar11) - uVar12 == lVar9) goto LAB_00659d00;
          }
          uVar8 = lVar9 + uVar11;
        }
LAB_00659cd3:
        uVar7 = uVar12 + uVar8 + 1;
        if ((uVar12 + uVar8 < param_3) && (*(char *)(lVar1 + uVar8) == '\n')) {
          bVar5 = false;
          uVar11 = uVar7;
          uVar12 = uVar7;
          goto LAB_00659d16;
        }
        uVar12 = uVar7;
      } while (uVar7 <= param_3);
    }
    bVar5 = true;
    uVar7 = param_3;
    uVar11 = uVar13;
    if (param_3 == uVar13) {
      return 0;
    }
LAB_00659d16:
    if ((*pcVar2 != '\0') &&
       (cVar6 = (**(code **)(lVar4 + 0x18))(uVar3,&DAT_00158b54,4), cVar6 != '\0')) {
      return 1;
    }
    if (uVar7 == uVar13) {
      bVar14 = false;
    }
    else {
      bVar14 = *(char *)(param_2 + -1 + uVar7) == '\n';
    }
    *pcVar2 = bVar14;
    cVar6 = (**(code **)(lVar4 + 0x18))(uVar3,uVar13 + param_2,uVar7 - uVar13);
    uVar13 = uVar11;
    if (cVar6 != '\0') {
      return 1;
    }
  } while( true );
}

