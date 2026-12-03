// FUN_00627610

void FUN_00627610(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined8 local_68;
  
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar7 = param_2[3];
  if (uVar7 <= uVar2 && uVar3 <= uVar7) {
    lVar4 = *param_2;
    uVar6 = (ulong)*(byte *)(param_2 + 5);
    uVar1 = uVar6 - 1;
    if (uVar6 < 5) {
      local_68 = 0;
      while( true ) {
        auVar9 = FUN_0065cbd0(*(undefined1 *)((long)(param_2 + 4) + uVar1),lVar4 + uVar3,
                              uVar7 - uVar3);
        if (auVar9._0_8_ != 1) goto LAB_0062778c;
        uVar7 = auVar9._8_8_ + uVar3;
        uVar8 = uVar7 - uVar1;
        if (((uVar1 <= uVar7) && (uVar8 + uVar6 <= uVar2 && !CARRY8(uVar8,uVar6))) &&
           (iVar5 = (*(code *)PTR_bcmp_00713b08)(lVar4 + uVar8,param_2 + 4,uVar6), iVar5 == 0))
        break;
        param_2[3] = uVar7;
        if ((uVar7 < uVar3) || (uVar2 < uVar7)) goto LAB_00627799;
      }
      param_2[3] = uVar8;
      param_1[1] = uVar8;
      param_1[2] = uVar8 + uVar6;
      local_68 = 1;
    }
    else {
      local_68 = 0;
      do {
        auVar9 = FUN_0065cbd0(*(undefined1 *)((long)param_2 + uVar6 + 0x1f),lVar4 + uVar3,
                              uVar7 - uVar3);
        if (auVar9._0_8_ != 1) goto LAB_0062778c;
        uVar7 = auVar9._8_8_ + uVar3;
        if ((uVar1 <= uVar7) && ((uVar7 - uVar1) + uVar6 <= uVar2 && !CARRY8(uVar7 - uVar1,uVar6)))
        {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar6,4,&PTR_s__rustc_48a229ceaefd4985c50990b14_007116e8);
        }
        param_2[3] = uVar7;
      } while ((uVar3 <= uVar7) && (uVar7 <= uVar2));
    }
    goto LAB_00627799;
  }
  goto LAB_00627791;
LAB_0062778c:
  param_2[3] = uVar3;
LAB_00627791:
  local_68 = 0;
LAB_00627799:
  *param_1 = local_68;
  return;
}

