// FUN_006ba440

void FUN_006ba440(undefined8 *param_1,int *param_2)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  undefined1 uVar4;
  char cVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  long *local_a8;
  undefined1 *local_a0;
  char **local_98;
  undefined1 *local_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 local_68;
  undefined8 local_60;
  long local_58 [2];
  char *local_48;
  ulong local_40;
  undefined8 local_38;
  
  *(undefined1 *)*param_1 = 1;
  if ((*(char *)param_1[1] == '\0') &&
     (FUN_006ba6c0(&local_a8,param_2), local_a8 != (long *)0xffffffffffffffff)) {
    if ((int)local_a8 == 2) {
      FUN_0065a6a0(&local_48,local_68,local_60);
      if ((char)local_48 == '\0') {
        uVar6 = local_38;
        uVar8 = local_40;
        goto LAB_006ba642;
      }
    }
    else if (local_88 != 0) {
      uVar6 = local_80;
      uVar8 = local_88;
LAB_006ba642:
      cVar5 = FUN_006ba790("__rust_end_short_backtrace",0x1a,uVar8,uVar6);
      pcVar3 = (char *)param_1[2];
      if (cVar5 != '\0') {
        *pcVar3 = '\x01';
        return;
      }
      if (*pcVar3 != '\0') {
        cVar5 = FUN_006ba790("__rust_begin_short_backtrace",0x1c,uVar8,uVar6);
        if (cVar5 != '\0') {
          *pcVar3 = '\0';
          return;
        }
        if (*pcVar3 != '\0') goto LAB_006ba46a;
      }
      *(long *)param_1[3] = *(long *)param_1[3] + 1;
    }
  }
LAB_006ba46a:
  if (*(char *)param_1[2] == '\0') {
    return;
  }
  plVar1 = (long *)param_1[3];
  lVar2 = *plVar1;
  if (lVar2 != 0) {
    pcVar3 = (char *)param_1[4];
    if (*pcVar3 == '\0') {
      local_48 = "s";
      if (lVar2 == 1) {
        local_48 = (char *)0x1;
      }
      local_40 = (ulong)(lVar2 != 1);
      local_a0 = &LAB_00659a30;
      local_98 = &local_48;
      local_90 = &LAB_00658900;
      local_a8 = plVar1;
      FUN_00658980(**(undefined8 **)param_1[5],(*(undefined8 **)param_1[5])[1],&DAT_00166e60,
                   &local_a8);
    }
    *pcVar3 = '\0';
    *plVar1 = 0;
  }
  local_58[0] = param_1[5];
  local_58[1] = 0;
  uVar6 = *(undefined8 *)((char *)param_1[7] + 8);
  if (*(char *)param_1[7] == '\0') {
    uVar6 = (*(code *)PTR__Unwind_GetIP_00713e30)(uVar6);
  }
                    /* try { // try from 006ba532 to 006ba540 has its CatchHandler @ 006ba6a8 */
  FUN_006ba6c0(&local_a8,param_2);
  iVar7 = *param_2;
  if (iVar7 == 2) {
LAB_006ba5e3:
    local_48 = (char *)0x2;
joined_r0x006ba5ef:
    if (iVar7 != 2) goto LAB_006ba5f6;
  }
  else {
    if (iVar7 != -1) {
      if (*(ulong *)(param_2 + 4) == 0) goto LAB_006ba5e3;
      local_38 = *(undefined8 *)(param_2 + 6);
      local_48 = (char *)0x0;
      local_40 = *(ulong *)(param_2 + 4);
      goto joined_r0x006ba5ef;
    }
    local_48 = (char *)0x2;
  }
  iVar7 = 0;
LAB_006ba5f6:
                    /* try { // try from 006ba5f6 to 006ba613 has its CatchHandler @ 006ba6a8 */
  uVar4 = FUN_00699850(local_58,uVar6,&local_a8,&local_48,iVar7);
  *(undefined1 *)param_1[6] = uVar4;
  *(long *)(local_58[0] + 0x18) = *(long *)(local_58[0] + 0x18) + 1;
  return;
}

