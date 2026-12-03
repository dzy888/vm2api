// FUN_0065a6a0

void FUN_0065a6a0(undefined8 *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 uVar7;
  ulong uVar8;
  undefined1 uVar9;
  ulong uVar10;
  
  uVar6 = 0;
  if (0xe < param_3) {
    uVar6 = param_3 - 0xf;
  }
  if (param_3 != 0) {
    uVar4 = 0;
    do {
      bVar1 = *(byte *)(param_2 + uVar4);
      uVar8 = (ulong)bVar1;
      if ((char)bVar1 < '\0') {
        cVar2 = (&DAT_001795cb)[uVar8];
        uVar9 = 1;
        if (cVar2 == '\x04') {
          if (uVar4 + 1 < param_3) {
            cVar2 = *(char *)(param_2 + uVar4 + 1);
            if (uVar8 == 0xf0) {
              if ((byte)(cVar2 + 0x70U) < 0x30) goto LAB_0065a840;
            }
            else if (bVar1 == 0xf4) {
              if (cVar2 < -0x70) {
LAB_0065a840:
                uVar8 = uVar4 + 2;
                if (uVar8 < param_3) {
                  if (-0x41 < *(char *)(param_2 + uVar8)) goto LAB_0065a87c;
                  uVar10 = uVar4 + 3;
                  if (uVar10 < param_3) {
                    if (*(char *)(param_2 + uVar10) < -0x40) goto LAB_0065a6e0;
                    uVar7 = 3;
                    goto LAB_0065a87e;
                  }
                }
                goto LAB_0065a873;
              }
            }
            else if (((byte)(bVar1 + 0xf) < 3) && (cVar2 < -0x40)) goto LAB_0065a840;
            goto LAB_0065a878;
          }
LAB_0065a873:
          uVar7 = (undefined1)uVar8;
          uVar9 = 0;
        }
        else if (cVar2 == '\x03') {
          if (param_3 <= uVar4 + 1) goto LAB_0065a873;
          bVar3 = *(byte *)(param_2 + uVar4 + 1);
          if (uVar8 == 0xe0) {
            if ((bVar3 & 0xe0) == 0xa0) goto LAB_0065a81c;
          }
          else if (bVar1 == 0xed) {
            if ((char)bVar3 < -0x60) {
LAB_0065a81c:
              uVar10 = uVar4 + 2;
              if (param_3 <= uVar10) goto LAB_0065a873;
              if (*(char *)(param_2 + uVar10) < -0x40) goto LAB_0065a6e0;
LAB_0065a87c:
              uVar7 = 2;
              goto LAB_0065a87e;
            }
          }
          else if ((((byte)(bVar1 + 0x1f) < 0xc) ||
                   (uVar8 = (ulong)(bVar1 & 0xfe), (bVar1 & 0xfe) == 0xee)) && ((char)bVar3 < -0x40)
                  ) goto LAB_0065a81c;
LAB_0065a878:
          uVar7 = 1;
        }
        else {
          if (cVar2 != '\x02') goto LAB_0065a878;
          uVar10 = uVar4 + 1;
          if (param_3 <= uVar10) goto LAB_0065a873;
          uVar7 = 1;
          if (*(char *)(param_2 + uVar10) < -0x40) {
LAB_0065a6e0:
            uVar4 = uVar10 + 1;
            goto LAB_0065a6e6;
          }
        }
LAB_0065a87e:
        param_1[1] = uVar4;
        *(undefined1 *)(param_1 + 2) = uVar9;
        *(undefined1 *)((long)param_1 + 0x11) = uVar7;
        uVar5 = 1;
        goto LAB_0065a88e;
      }
      if ((-(int)uVar4 - (int)param_2 & 7U) == 0) {
        while ((uVar4 < uVar6 &&
               (((*(ulong *)(param_2 + 8 + uVar4) | *(ulong *)(param_2 + uVar4)) &
                0x8080808080808080) == 0))) {
          uVar4 = uVar4 + 0x10;
        }
        if (uVar4 < param_3) {
          while (-1 < *(char *)(param_2 + uVar4)) {
            uVar4 = uVar4 + 1;
            if (param_3 == uVar4) goto LAB_0065a867;
          }
        }
      }
      else {
        uVar4 = uVar4 + 1;
      }
LAB_0065a6e6:
    } while (uVar4 < param_3);
  }
LAB_0065a867:
  param_1[1] = param_2;
  param_1[2] = param_3;
  uVar5 = 0;
LAB_0065a88e:
  *param_1 = uVar5;
  return;
}

