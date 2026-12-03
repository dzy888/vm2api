// FUN_004ea0b0

byte FUN_004ea0b0(char *param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  long *plVar9;
  bool bVar10;
  
  if (*param_1 == '\0') {
    lVar5 = FUN_00603c90(param_2,0,0,0);
  }
  else {
    lVar5 = FUN_00603c90(param_2,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),
                         *(undefined8 *)(param_1 + 0x18));
  }
  if (lVar5 == 0) {
    bVar4 = 0xff;
    if ((*(long *)(param_1 + 0x50) != -1) && (param_1[0x68] != '\0')) {
      uVar6 = *(long *)(param_1 + 0x60) * 0x10;
      plVar2 = *(long **)(param_1 + 0x58);
      do {
        plVar9 = plVar2;
        if (uVar6 == 0) {
          return 1;
        }
        uVar6 = uVar6 - 0x10;
        plVar2 = plVar9 + 2;
      } while (*plVar9 <= param_2);
      uVar8 = *(uint *)(plVar9 + 1);
      if (plVar9 + 2 != *(long **)(param_1 + 0x58) + *(long *)(param_1 + 0x60) * 2) {
        puVar7 = (uint *)(plVar9 + 3);
        uVar6 = uVar6 >> 4;
        do {
          if (param_2 < *(long *)(puVar7 + -2)) {
            uVar3 = 0;
            if ((uVar8 != 0) && (uVar1 = *puVar7, uVar1 != 0)) {
              bVar10 = CARRY4(uVar8,uVar1);
              uVar8 = uVar8 + uVar1;
              if (bVar10) {
                uVar8 = 0xffffffff;
              }
              if (0x7ffffffe < uVar8) {
                uVar8 = 0x7fffffff;
              }
              goto LAB_004ea160;
            }
          }
          else {
LAB_004ea160:
            uVar3 = uVar8;
          }
          uVar8 = uVar3;
          puVar7 = puVar7 + 4;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      if (*(uint *)(param_1 + 0x6c) == 0) {
        return 4;
      }
      return (uVar8 < *(uint *)(param_1 + 0x6c) && uVar8 != 0) - 1U | 4;
    }
  }
  else {
    bVar4 = 2;
    if ((int)lVar5 != 1) {
      bVar4 = 1;
    }
  }
  return bVar4;
}

