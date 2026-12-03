// FUN_006b8880

void FUN_006b8880(long *param_1,long *param_2)

{
  char cVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 uVar9;
  ulong uVar10;
  
  if ((1 < *(byte *)(param_2 + 7)) || ((*(byte *)((long)param_2 + 0x3a) & 1) != 0))
  goto LAB_006b88a4;
  lVar6 = 0;
  if (param_2[1] != 0) {
    pcVar3 = (char *)*param_2;
    if (param_2[1] == 1) {
      if (*pcVar3 == '.') {
LAB_006b897e:
        lVar6 = 1;
        goto LAB_006b88a6;
      }
    }
    else if ((*pcVar3 == '.') && (pcVar3[1] == '/')) goto LAB_006b897e;
LAB_006b88a4:
    lVar6 = 0;
  }
LAB_006b88a6:
  uVar5 = lVar6 + (ulong)(*(byte *)(param_2 + 7) < 2 & *(byte *)((long)param_2 + 0x3a));
  uVar2 = param_2[1];
  if (uVar2 < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar5,uVar2,uVar2,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711138);
  }
  lVar6 = *param_2;
  lVar8 = 0;
  uVar4 = uVar2;
  do {
    uVar10 = uVar4;
    if (uVar10 == uVar5) goto LAB_006b8906;
    uVar4 = uVar10 - 1;
  } while (*(char *)(lVar6 + -1 + uVar10) != '/');
  if (uVar2 < uVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar10,uVar2,uVar2,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711120);
  }
  lVar8 = 1;
  uVar5 = uVar10;
LAB_006b8906:
  uVar9 = 0xff;
  lVar7 = uVar2 - uVar5;
  if (lVar7 == 0) goto LAB_006b8957;
  if (lVar7 == 1) {
    cVar1 = *(char *)(lVar6 + uVar5);
joined_r0x006b8952:
    if (cVar1 == '.') goto LAB_006b8957;
  }
  else if ((lVar7 == 2) && (*(char *)(lVar6 + uVar5) == '.')) {
    uVar9 = 8;
    cVar1 = *(char *)(lVar6 + uVar5 + 1);
    goto joined_r0x006b8952;
  }
  uVar9 = 9;
LAB_006b8957:
  *param_1 = lVar8 + lVar7;
  *(undefined1 *)(param_1 + 1) = uVar9;
  param_1[2] = lVar6 + uVar5;
  param_1[3] = lVar7;
  return;
}

