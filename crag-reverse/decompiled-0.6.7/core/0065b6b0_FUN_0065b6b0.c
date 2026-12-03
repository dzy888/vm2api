// FUN_0065b6b0

void FUN_0065b6b0(ulong *param_1,uint param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  byte bVar8;
  
  uVar3 = *param_1;
  if (uVar3 != 0) {
    param_2 = param_2 & 0x3f;
    uVar5 = (ulong)(*(ushort *)(&DAT_0017991c + (ulong)param_2 * 2) >> 0xb);
    uVar4 = (ulong)(*(ushort *)(&DAT_0017991c + (ulong)param_2 * 2) & 0x7ff);
    uVar2 = (*(ushort *)(&DAT_0017991e + (ulong)param_2 * 2) & 0x7ff) - uVar4;
    uVar6 = 0;
    do {
      if ((uVar2 == uVar6) || (0x51c - uVar4 == uVar6)) goto LAB_0065b782;
      if (uVar3 == uVar6) {
LAB_0065b77f:
        uVar5 = uVar5 - 1;
        goto LAB_0065b782;
      }
      if (uVar6 == 0x300) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(0x300,0x300,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070ebd0);
      }
      bVar7 = (&DAT_0017999e)[uVar6 + uVar4];
      bVar8 = *(byte *)((long)param_1 + uVar6 + 8);
      if (bVar8 != bVar7) break;
      if ((uVar2 - 1 == uVar6) || (0x51b - uVar4 == uVar6)) goto LAB_0065b782;
      if (uVar6 + 1 == uVar3) goto LAB_0065b77f;
      bVar7 = (&DAT_0017999f)[uVar6 + uVar4];
      bVar8 = *(byte *)((long)param_1 + uVar6 + 9);
      uVar6 = uVar6 + 2;
    } while (bVar8 == bVar7);
    uVar5 = uVar5 - (bVar8 < bVar7);
LAB_0065b782:
    uVar2 = 0;
    do {
      uVar4 = uVar3 - 1;
      if (0x300 < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar4,0x300,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070ea50);
      }
      uVar6 = ((ulong)*(byte *)((long)param_1 + uVar3 + 7) << (sbyte)param_2) + uVar2;
      uVar2 = uVar6 / 10;
      if ((uVar3 + uVar5) - 1 < 0x300) {
        *(char *)((long)param_1 + uVar3 + uVar5 + 7) = (char)(uVar6 % 10);
      }
      else if (uVar6 % 10 != 0) {
        *(undefined1 *)((long)param_1 + 0x30c) = 1;
      }
      uVar3 = uVar4;
      uVar1 = uVar5;
    } while (uVar4 != 0);
    while (uVar3 = uVar2, 9 < uVar6) {
      uVar4 = uVar1 - 1;
      uVar2 = uVar3 / 10;
      uVar6 = uVar3;
      if (uVar4 < 0x300) {
        *(char *)((long)param_1 + uVar1 + 7) = (char)(uVar3 % 10);
        uVar1 = uVar4;
      }
      else {
        uVar1 = uVar4;
        if (uVar3 % 10 != 0) {
          *(undefined1 *)((long)param_1 + 0x30c) = 1;
        }
      }
    }
    uVar3 = *param_1 + uVar5;
    uVar2 = 0x300;
    if (uVar3 < 0x300) {
      uVar2 = uVar3;
    }
    *param_1 = uVar2;
    *(int *)(param_1 + 0x61) = (int)param_1[0x61] + (int)uVar5;
    while (uVar3 != 0) {
      uVar3 = uVar2 - 1;
      if (0x300 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar3,0x300,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070ea38);
      }
      if (*(char *)((long)param_1 + uVar2 + 7) != '\0') {
        return;
      }
      *param_1 = uVar3;
      uVar2 = uVar3;
    }
  }
  return;
}

