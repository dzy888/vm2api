// FUN_002f36d0

void FUN_002f36d0(undefined1 *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  undefined1 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 local_29;
  undefined8 local_28 [3];
  
  uVar3 = *(ulong *)(param_2 + 0x20);
  uVar6 = *(ulong *)(param_2 + 0x28);
  if (uVar3 <= uVar6) {
LAB_002f3712:
    local_28[0] = 5;
    uVar7 = FUN_004e2700(param_2,local_28);
LAB_002f3838:
    *(undefined8 *)(param_1 + 8) = uVar7;
    uVar5 = 1;
LAB_002f383e:
    *param_1 = uVar5;
    return;
  }
  lVar4 = *(long *)(param_2 + 0x18);
  while( true ) {
    bVar1 = *(byte *)(lVar4 + uVar6);
    if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) break;
    uVar6 = uVar6 + 1;
    *(ulong *)(param_2 + 0x28) = uVar6;
    if (uVar3 == uVar6) goto LAB_002f3712;
  }
  if (bVar1 == 0x66) {
    *(ulong *)(param_2 + 0x28) = uVar6 + 1;
    if (uVar3 <= uVar6 + 1) goto LAB_002f381f;
    cVar2 = *(char *)(lVar4 + 1 + uVar6);
    *(ulong *)(param_2 + 0x28) = uVar6 + 2;
    if (cVar2 == 'a') {
      if (uVar3 <= uVar6 + 2) goto LAB_002f381f;
      cVar2 = *(char *)(lVar4 + 2 + uVar6);
      *(ulong *)(param_2 + 0x28) = uVar6 + 3;
      if (cVar2 == 'l') {
        if (uVar3 <= uVar6 + 3) goto LAB_002f381f;
        cVar2 = *(char *)(lVar4 + 3 + uVar6);
        *(ulong *)(param_2 + 0x28) = uVar6 + 4;
        if (cVar2 == 's') {
          if (uVar3 <= uVar6 + 4) goto LAB_002f381f;
          cVar2 = *(char *)(lVar4 + 4 + uVar6);
          *(ulong *)(param_2 + 0x28) = uVar6 + 5;
          if (cVar2 == 'e') {
            uVar5 = 0;
            goto LAB_002f3818;
          }
        }
      }
    }
  }
  else {
    if (bVar1 != 0x74) {
      uVar7 = FUN_004e30e0(param_2,&local_29,&DAT_007053f0);
      uVar7 = FUN_0021b8c0(uVar7,param_2);
      goto LAB_002f3838;
    }
    *(ulong *)(param_2 + 0x28) = uVar6 + 1;
    if (uVar3 <= uVar6 + 1) {
LAB_002f381f:
      local_28[0] = 5;
      goto LAB_002f3828;
    }
    cVar2 = *(char *)(lVar4 + 1 + uVar6);
    *(ulong *)(param_2 + 0x28) = uVar6 + 2;
    if (cVar2 != 'r') goto LAB_002f3848;
    if (uVar3 <= uVar6 + 2) goto LAB_002f381f;
    cVar2 = *(char *)(lVar4 + 2 + uVar6);
    *(ulong *)(param_2 + 0x28) = uVar6 + 3;
    if (cVar2 == 'u') {
      if (uVar3 <= uVar6 + 3) goto LAB_002f381f;
      cVar2 = *(char *)(lVar4 + 3 + uVar6);
      *(ulong *)(param_2 + 0x28) = uVar6 + 4;
      uVar5 = 1;
      if (cVar2 == 'e') {
LAB_002f3818:
        param_1[1] = uVar5;
        uVar5 = 0;
        goto LAB_002f383e;
      }
    }
  }
LAB_002f3848:
  local_28[0] = 9;
LAB_002f3828:
  uVar7 = FUN_004e3780(param_2,local_28);
  goto LAB_002f3838;
}

