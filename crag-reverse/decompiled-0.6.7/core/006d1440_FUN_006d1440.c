// FUN_006d1440

long FUN_006d1440(long *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if (*(char *)((long)param_1 + 0x41) != '\0') {
    return 0;
  }
  if ((char)param_1[8] == '\0') {
    *(undefined1 *)(param_1 + 8) = 1;
    auVar9 = FUN_006d1440(param_1);
    if ((auVar9._0_8_ != 0) && (auVar9._8_8_ != 0)) {
      return auVar9._0_8_;
    }
    if (*(char *)((long)param_1 + 0x41) == '\x01') {
      return 0;
    }
  }
  lVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar4 = param_1[4];
  uVar7 = param_1[5];
  if (uVar7 <= uVar3 && uVar4 <= uVar7) {
    uVar6 = (ulong)*(byte *)(param_1 + 7);
    uVar1 = uVar6 - 1;
    if (uVar6 < 5) {
      do {
        auVar9 = FUN_0065cbd0(*(undefined1 *)((long)param_1 + uVar6 + 0x2f),lVar2 + uVar4,
                              uVar7 - uVar4);
        if (auVar9._0_8_ != 1) goto LAB_006d15cc;
        uVar7 = auVar9._8_8_ + uVar4;
        uVar8 = uVar7 - uVar1;
        if (((uVar1 <= uVar7) && (uVar8 + uVar6 <= uVar3 && !CARRY8(uVar8,uVar6))) &&
           (iVar5 = (*(code *)PTR_bcmp_00713b08)(lVar2 + uVar8,param_1 + 6,uVar6), iVar5 == 0)) {
          param_1[5] = uVar8;
          param_1[1] = uVar8;
          return lVar2 + uVar8 + uVar6;
        }
        param_1[5] = uVar7;
      } while ((uVar4 <= uVar7) && (uVar7 <= uVar3));
    }
    else {
      do {
        auVar9 = FUN_0065cbd0(*(undefined1 *)((long)param_1 + uVar6 + 0x2f),lVar2 + uVar4,
                              uVar7 - uVar4);
        if (auVar9._0_8_ != 1) goto LAB_006d15cc;
        uVar7 = auVar9._8_8_ + uVar4;
        if ((uVar1 <= uVar7) && ((uVar7 - uVar1) + uVar6 <= uVar3 && !CARRY8(uVar7 - uVar1,uVar6)))
        {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar6,4,&PTR_s__rustc_48a229ceaefd4985c50990b14_007116e8);
        }
        param_1[5] = uVar7;
      } while ((uVar4 <= uVar7) && (uVar7 <= uVar3));
    }
  }
LAB_006d15d0:
  *(undefined1 *)((long)param_1 + 0x41) = 1;
  return lVar2 + *param_1;
LAB_006d15cc:
  param_1[5] = uVar4;
  goto LAB_006d15d0;
}

