// FUN_006acf70

void FUN_006acf70(undefined8 *param_1,long param_2,ulong param_3,char param_4,long param_5,
                 undefined8 param_6,long param_7,long param_8)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  if (param_8 == 0) {
LAB_006ad0b1:
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    if (param_2 == 0xd) {
      FUN_006ae740(param_1,param_4,param_5,param_6,param_3,param_7,param_8);
      return;
    }
    if (param_2 == 0xe) {
      if (param_4 == '\0') {
        uVar6 = *(ulong *)(param_7 + 0x20);
        if (uVar6 != 0) {
          lVar1 = *(long *)(param_7 + 0x18);
          lVar5 = 0;
          lVar2 = lVar5;
          if (uVar6 != 1) {
            do {
              lVar5 = lVar2 + (uVar6 >> 1);
              if (param_3 < *(ulong *)(lVar1 + 0x1c0 + lVar5 * 0x230)) {
                lVar5 = lVar2;
              }
              uVar6 = uVar6 - (uVar6 >> 1);
              lVar2 = lVar5;
            } while (1 < uVar6);
          }
          uVar6 = *(ulong *)(lVar1 + 0x1c0 + lVar5 * 0x230);
          if ((uVar6 != param_3) && (lVar5 = lVar5 + (ulong)(uVar6 < param_3), lVar5 != 0)) {
            pcVar3 = (char *)(lVar5 * 0x230 + lVar1 + -0x230);
            goto LAB_006ad1d0;
          }
        }
      }
      else if ((param_4 == '\x01') && (uVar6 = *(ulong *)(param_7 + 0x30), uVar6 != 0)) {
        lVar1 = *(long *)(param_7 + 0x28);
        lVar5 = 0;
        lVar2 = lVar5;
        if (uVar6 != 1) {
          do {
            lVar5 = lVar2 + (uVar6 >> 1);
            if (param_3 < *(ulong *)(lVar1 + 0x1c0 + lVar5 * 0x1c8)) {
              lVar5 = lVar2;
            }
            uVar6 = uVar6 - (uVar6 >> 1);
            lVar2 = lVar5;
          } while (1 < uVar6);
        }
        uVar6 = *(ulong *)(lVar1 + 0x1c0 + lVar5 * 0x1c8);
        if ((uVar6 != param_3) && (lVar5 = lVar5 + (ulong)(uVar6 < param_3), lVar5 != 0)) {
          pcVar3 = (char *)(lVar5 * 0x1c8 + lVar1 + -0x1c8);
LAB_006ad1d0:
          if ((*pcVar3 == '\0') &&
             (uVar6 = param_3 - *(ulong *)(pcVar3 + 8), *(ulong *)(pcVar3 + 8) <= param_3)) {
            uVar4 = (*(long *)(pcVar3 + 0x38) - *(ulong *)(pcVar3 + 0x30)) +
                    (ulong)(pcVar3[0x49] == '\b') * 8 + 4;
            if ((uVar4 <= uVar6) && (uVar6 - uVar4 < *(ulong *)(pcVar3 + 0x30))) {
              FUN_006ae740(param_1,param_4,param_5,pcVar3,uVar6,param_7,param_8);
              return;
            }
          }
        }
      }
    }
    else {
      if ((param_2 != 0xf) || (*(long *)(param_5 + 0xf0) == 0)) goto LAB_006ad0b1;
      uVar6 = *(ulong *)(param_7 + 0x30);
      if (uVar6 != 0) {
        lVar1 = *(long *)(param_7 + 0x28);
        lVar5 = 0;
        lVar2 = lVar5;
        if (uVar6 != 1) {
          do {
            lVar5 = lVar2 + (uVar6 >> 1);
            if (param_3 < *(ulong *)(lVar1 + 0x1c0 + lVar5 * 0x1c8)) {
              lVar5 = lVar2;
            }
            uVar6 = uVar6 - (uVar6 >> 1);
            lVar2 = lVar5;
          } while (1 < uVar6);
        }
        uVar6 = *(ulong *)(lVar1 + 0x1c0 + lVar5 * 0x1c8);
        if (((uVar6 != param_3) && (lVar5 = lVar5 + (ulong)(uVar6 < param_3), lVar5 != 0)) &&
           (lVar5 = lVar5 * 0x1c8, *(char *)(lVar1 + -0x1c8 + lVar5) == '\0')) {
          lVar2 = lVar1 + lVar5;
          uVar6 = param_3 - *(ulong *)(lVar2 + -0x1c0);
          if (*(ulong *)(lVar2 + -0x1c0) <= param_3) {
            uVar4 = (*(long *)(lVar2 + -400) - *(ulong *)(lVar2 + -0x198)) +
                    (ulong)(*(char *)(lVar2 + -0x17f) == '\b') * 8 + 4;
            if ((uVar4 <= uVar6) && (uVar6 - uVar4 < *(ulong *)(lVar2 + -0x198))) {
              FUN_006ae740(param_1,1,*(long *)(param_5 + 0xf0) + 0x10,lVar1 + lVar5 + -0x1c8,uVar6,
                           param_7,param_8);
              return;
            }
          }
        }
      }
    }
    param_1[1] = 0x3a;
    *param_1 = 1;
  }
  return;
}

