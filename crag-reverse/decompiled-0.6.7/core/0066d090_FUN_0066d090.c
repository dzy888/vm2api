// FUN_0066d090

void FUN_0066d090(long *param_1,long param_2,ulong param_3,long param_4)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = (ulong)((uint)param_3 & 3);
  uVar3 = 0;
  do {
    *(char *)(param_4 + uVar3) = ""[*(byte *)(param_2 + uVar3)];
    *(char *)(param_4 + 1 + uVar3) = ""[*(byte *)(param_2 + 1 + uVar3)];
    *(char *)(param_4 + 2 + uVar3) = ""[*(byte *)(param_2 + 2 + uVar3)];
    *(char *)(param_4 + 3 + uVar3) = ""[*(byte *)(param_2 + 3 + uVar3)];
    uVar3 = uVar3 + 4;
  } while (((uint)param_3 & 0x1c) != uVar3);
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)(param_4 + uVar3) = ""[*(byte *)(param_2 + uVar3)];
    uVar3 = uVar3 + 1;
  }
  cVar1 = FUN_0066a130(param_4,param_3);
  if (cVar1 != -1) {
    *(char *)param_1 = cVar1;
    cVar1 = '\x02';
    goto LAB_0066d1fc;
  }
  if (param_3 < 0x10) {
    uVar3 = 0;
    do {
      if (*(char *)(param_4 + uVar3) == '\0') goto LAB_0066d1fa;
      uVar3 = uVar3 + 1;
    } while (param_3 != uVar3);
LAB_0066d1ef:
    *param_1 = param_4;
    param_1[1] = param_3;
    cVar1 = '\x01';
    goto LAB_0066d1fc;
  }
  uVar3 = (param_4 + 7U & 0xfffffffffffffff8) - param_4;
  if (uVar3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar2 = 0;
    do {
      if (*(char *)(param_4 + uVar2) == '\0') goto LAB_0066d1fa;
      uVar2 = uVar2 + 1;
    } while (uVar3 != uVar2);
    if (param_3 - 0x10 < uVar3) goto LAB_0066d1ea;
  }
  do {
    uVar2 = *(ulong *)(param_4 + 8 + uVar3);
    if (((0x101010101010100 - *(ulong *)(param_4 + uVar3) | *(ulong *)(param_4 + uVar3)) &
         0x8080808080808080 & (0x101010101010100 - uVar2 | uVar2)) != 0x8080808080808080) break;
    uVar3 = uVar3 + 0x10;
  } while (uVar3 <= param_3 - 0x10);
LAB_0066d1ea:
  do {
    if (param_3 == uVar3) goto LAB_0066d1ef;
    if (*(char *)(param_4 + uVar3) == '\0') break;
    uVar3 = uVar3 + 1;
  } while( true );
LAB_0066d1fa:
  cVar1 = -1;
LAB_0066d1fc:
  *(char *)(param_1 + 2) = cVar1;
  return;
}

