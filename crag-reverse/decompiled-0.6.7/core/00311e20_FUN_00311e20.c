// FUN_00311e20

void FUN_00311e20(undefined4 *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  uint6 uVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  char cVar9;
  ulong uVar10;
  undefined1 local_49;
  undefined8 local_48;
  long *plStack_40;
  long *local_38;
  uint local_30;
  uint uStack_2c;
  long *plStack_28;
  
  uVar3 = *(ulong *)(param_2 + 0x20);
  uVar6 = *(ulong *)(param_2 + 0x28);
  if (uVar3 <= uVar6) {
LAB_00311e6c:
    local_48 = 5;
LAB_00311e75:
    plStack_40 = (long *)FUN_004e2700(param_2,&local_48);
LAB_00312203:
    *(long **)(param_1 + 2) = plStack_40;
    *param_1 = 1;
    return;
  }
  lVar4 = *(long *)(param_2 + 0x18);
LAB_00311e50:
  bVar1 = *(byte *)(lVar4 + uVar6);
  uVar10 = (ulong)bVar1;
  if (uVar10 < 0x2e) {
    if ((0x100002600U >> (uVar10 & 0x3f) & 1) != 0) goto code_r0x00311e60;
    if (uVar10 != 0x22) {
      if (uVar10 != 0x2d) goto code_r0x00311ee4;
      *(ulong *)(param_2 + 0x28) = uVar6 + 1;
      FUN_004e29e0(&local_30,param_2,0);
      if (CONCAT44(uStack_2c,local_30) != -1) goto joined_r0x00311ec4;
      goto LAB_00311fe2;
    }
    *(ulong *)(param_2 + 0x28) = uVar6 + 1;
    *(undefined8 *)(param_2 + 0x10) = 0;
    FUN_00687f00(&local_48,param_2 + 0x18,param_2);
    if (local_48 != 2) {
      if ((local_38 == (long *)&DAT_00000009) &&
         ((char)plStack_40[1] == 'd' && *plStack_40 == 0x6574696d696c6e75)) {
        plStack_28 = (long *)0x0;
        goto LAB_003120f9;
      }
      plVar7 = (long *)FUN_003221e0("invalid slot limit",0x12);
      goto LAB_0031223c;
    }
    goto LAB_00312203;
  }
code_r0x00311ee4:
  uVar5 = local_48._2_6_;
  switch(bVar1) {
  case 0x5b:
    cVar2 = *(char *)(param_2 + 0x38);
    cVar9 = cVar2 + -1;
    *(char *)(param_2 + 0x38) = cVar9;
    if (cVar9 == '\0') {
LAB_0031227a:
      local_48 = 0x18;
      goto LAB_00311e75;
    }
    *(ulong *)(param_2 + 0x28) = uVar6 + 1;
    local_48 = CONCAT71(local_48._1_7_,10);
    plStack_28 = (long *)FUN_00683b80(&local_48,&local_49,&DAT_00706430);
    *(char *)(param_2 + 0x38) = cVar2;
    local_30 = 1;
                    /* try { // try from 00311f3f to 00311f46 has its CatchHandler @ 003122ef */
    local_38 = (long *)FUN_004e38d0(param_2);
    break;
  default:
    if (9 < (byte)(bVar1 - 0x30)) {
      local_48 = 10;
      plVar7 = (long *)FUN_004e2700(param_2,&local_48);
      goto LAB_0031223c;
    }
    FUN_004e29e0(&local_30,param_2,1);
    if (CONCAT44(uStack_2c,local_30) != -1) {
joined_r0x00311ec4:
      if (local_30 == 1) {
        if ((long)plStack_28 < 0) {
          plVar7 = (long *)FUN_00322110();
          goto LAB_0031223c;
        }
      }
      else if (local_30 != 2) {
        local_48._1_7_ = (undefined7)((ulong)local_48 >> 8);
        local_48 = CONCAT71(local_48._1_7_,3);
        plStack_40 = plStack_28;
LAB_003121d5:
        plVar7 = (long *)FUN_00683b80(&local_48,&local_49,&DAT_00706430);
        goto LAB_0031223c;
      }
      if ((undefined1 *)((long)plStack_28 + -1) < (undefined1 *)0x7fffffff) goto LAB_003120f9;
      plVar7 = (long *)FUN_00322060();
      goto LAB_0031223c;
    }
LAB_00311fe2:
    plStack_40 = plStack_28;
    goto LAB_00312203;
  case 0x66:
    *(ulong *)(param_2 + 0x28) = uVar6 + 1;
    if (uVar3 <= uVar6 + 1) goto LAB_003121ed;
    cVar2 = *(char *)(lVar4 + 1 + uVar6);
    *(ulong *)(param_2 + 0x28) = uVar6 + 2;
    if (cVar2 == 'a') {
      if (uVar3 <= uVar6 + 2) goto LAB_003121ed;
      cVar2 = *(char *)(lVar4 + 2 + uVar6);
      *(ulong *)(param_2 + 0x28) = uVar6 + 3;
      if (cVar2 == 'l') {
        if (uVar3 <= uVar6 + 3) goto LAB_003121ed;
        cVar2 = *(char *)(lVar4 + 3 + uVar6);
        *(ulong *)(param_2 + 0x28) = uVar6 + 4;
        if (cVar2 == 's') {
          if (uVar3 <= uVar6 + 4) goto LAB_003121ed;
          cVar2 = *(char *)(lVar4 + 4 + uVar6);
          *(ulong *)(param_2 + 0x28) = uVar6 + 5;
          if (cVar2 == 'e') {
            local_48 = (ulong)uVar5 << 0x10;
            goto LAB_003121d5;
          }
        }
      }
    }
LAB_0031226c:
    local_48 = 9;
    goto LAB_003121f6;
  case 0x6e:
    *(ulong *)(param_2 + 0x28) = uVar6 + 1;
    if (uVar6 + 1 < uVar3) {
      cVar2 = *(char *)(lVar4 + 1 + uVar6);
      *(ulong *)(param_2 + 0x28) = uVar6 + 2;
      if (cVar2 == 'u') {
        if (uVar3 <= uVar6 + 2) goto LAB_003121ed;
        cVar2 = *(char *)(lVar4 + 2 + uVar6);
        *(ulong *)(param_2 + 0x28) = uVar6 + 3;
        if (cVar2 == 'l') {
          if (uVar3 <= uVar6 + 3) goto LAB_003121ed;
          cVar2 = *(char *)(lVar4 + 3 + uVar6);
          *(ulong *)(param_2 + 0x28) = uVar6 + 4;
          if (cVar2 == 'l') {
            local_48 = CONCAT71(local_48._1_7_,7);
            goto LAB_003121d5;
          }
        }
      }
      goto LAB_0031226c;
    }
    goto LAB_003121ed;
  case 0x74:
    *(ulong *)(param_2 + 0x28) = uVar6 + 1;
    if (uVar6 + 1 < uVar3) {
      cVar2 = *(char *)(lVar4 + 1 + uVar6);
      *(ulong *)(param_2 + 0x28) = uVar6 + 2;
      if (cVar2 == 'r') {
        if (uVar3 <= uVar6 + 2) goto LAB_003121ed;
        cVar2 = *(char *)(lVar4 + 2 + uVar6);
        *(ulong *)(param_2 + 0x28) = uVar6 + 3;
        if (cVar2 == 'u') {
          if (uVar3 <= uVar6 + 3) goto LAB_003121ed;
          cVar2 = *(char *)(lVar4 + 3 + uVar6);
          *(ulong *)(param_2 + 0x28) = uVar6 + 4;
          if (cVar2 == 'e') {
            local_48 = CONCAT62(uVar5,0x100);
            goto LAB_003121d5;
          }
        }
      }
      goto LAB_0031226c;
    }
LAB_003121ed:
    local_48 = 5;
LAB_003121f6:
    plStack_40 = (long *)FUN_004e3780(param_2,&local_48);
    goto LAB_00312203;
  case 0x7b:
    cVar2 = *(char *)(param_2 + 0x38);
    cVar9 = cVar2 + -1;
    *(char *)(param_2 + 0x38) = cVar9;
    if (cVar9 == '\0') goto LAB_0031227a;
    *(ulong *)(param_2 + 0x28) = uVar6 + 1;
    local_48 = CONCAT71(local_48._1_7_,0xb);
    plStack_28 = (long *)FUN_00683b80(&local_48,&local_49,&DAT_00706430);
    *(char *)(param_2 + 0x38) = cVar2;
    local_30 = 1;
                    /* try { // try from 003120ca to 003120d1 has its CatchHandler @ 003122e2 */
    local_38 = (long *)FUN_004e3830(param_2);
  }
  plVar7 = plStack_28;
  local_48 = CONCAT44(uStack_2c,local_30);
  plStack_40 = plStack_28;
  if ((local_30 & 1) == 0) {
    plVar7 = local_38;
    if (local_38 == (long *)0x0) {
      plStack_28 = (long *)(ulong)uStack_2c;
LAB_003120f9:
      param_1[1] = (int)plStack_28;
      *param_1 = 0;
      return;
    }
  }
  else if (local_38 != (long *)0x0) {
    FUN_00281080(&local_38);
  }
LAB_0031223c:
  uVar8 = FUN_0021b8c0(plVar7,param_2);
  *(undefined8 *)(param_1 + 2) = uVar8;
  *param_1 = 1;
  return;
code_r0x00311e60:
  uVar6 = uVar6 + 1;
  *(ulong *)(param_2 + 0x28) = uVar6;
  if (uVar3 == uVar6) goto LAB_00311e6c;
  goto LAB_00311e50;
}

