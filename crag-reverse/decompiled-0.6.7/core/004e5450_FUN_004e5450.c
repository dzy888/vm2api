// FUN_004e5450

void FUN_004e5450(long param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  uint local_3c;
  uint local_38;
  uint local_34;
  
  puVar1 = PTR_bcmp_00713b08;
  if (*(long *)(param_1 + 0x28) != 0) {
    lVar7 = *(long *)(param_1 + 0x20);
    lVar8 = *(long *)(param_1 + 0x28) * 0xd8;
    do {
      if ((*(long *)(lVar7 + 0x10) == param_3) &&
         (iVar2 = (*(code *)puVar1)(*(undefined8 *)(lVar7 + 8),param_2,param_3), iVar2 == 0)) {
        if (*(char *)(lVar7 + 0xd4) != '\0') {
          return;
        }
        *(undefined1 *)(lVar7 + 0xd4) = 1;
        FUN_00657e90(&local_3c);
        iVar6 = (int)local_3c >> 0xd;
        iVar2 = iVar6 + -1;
        iVar4 = 0;
        if (iVar6 < 1) {
          iVar4 = (1U - iVar6) / 400 + 1;
          iVar2 = iVar2 + iVar4 * 400;
          iVar4 = iVar4 * -0x23ab1;
        }
        lVar5 = (ulong)local_34 / 1000000 +
                ((long)(int)((((local_3c >> 4 & 0x1ff) + iVar4) - iVar2 / 100) +
                             (iVar2 * 0x5b5 >> 2) + (iVar2 / 100 >> 2) + -0xaf93b) * 0x15180 +
                (ulong)local_38) * 1000;
        lVar8 = 0;
        if (0 < lVar5) {
          lVar8 = lVar5;
        }
        *(long *)(lVar7 + 200) = lVar8;
        uVar3 = FUN_004e8560(param_1);
        if (uVar3 == 0) {
          return;
        }
        if (((uint)uVar3 & 3) - 2 < 2) {
          return;
        }
        if ((uVar3 & 3) == 0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x004e55c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(uVar3 + 0x17))(uVar3 - 1);
        return;
      }
      lVar7 = lVar7 + 0xd8;
      lVar8 = lVar8 + -0xd8;
    } while (lVar8 != 0);
  }
  return;
}

