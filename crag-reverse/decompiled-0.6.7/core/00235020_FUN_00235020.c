// FUN_00235020

void FUN_00235020(char *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  ulong local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28 [3];
  
  local_80 = *param_2;
  uStack_7c = param_2[1];
  uStack_78 = param_2[2];
  uStack_74 = param_2[3];
  local_70 = *(ulong *)(param_2 + 4);
  uStack_68 = param_2[6];
  uStack_64 = param_2[7];
  local_60 = param_2[8];
  uStack_5c = param_2[9];
  uStack_58 = param_2[10];
  uStack_54 = param_2[0xb];
  local_98 = 0;
  local_90 = 1;
  local_88 = 0;
  local_50 = 0x80;
                    /* try { // try from 00235066 to 0023506d has its CatchHandler @ 0023512e */
  FUN_00313930(param_1,&local_98);
  if (*param_1 != -1) {
    local_48 = *(undefined4 *)param_1;
    uStack_44 = *(undefined4 *)(param_1 + 4);
    uStack_40 = *(undefined4 *)(param_1 + 8);
    uStack_3c = *(undefined4 *)(param_1 + 0xc);
    local_38 = *(undefined4 *)(param_1 + 0x10);
    uStack_34 = *(undefined4 *)(param_1 + 0x14);
    uStack_30 = *(undefined4 *)(param_1 + 0x18);
    uStack_2c = *(undefined4 *)(param_1 + 0x1c);
    if (local_70 < CONCAT44(uStack_74,uStack_78)) {
      do {
        uVar2 = local_70 + 1;
        uVar3 = (ulong)*(byte *)(CONCAT44(uStack_7c,local_80) + -1 + uVar2);
        if ((0x20 < uVar3) || ((0x100002600U >> (uVar3 & 0x3f) & 1) == 0)) {
          local_28[0] = 0x16;
                    /* try { // try from 002350e1 to 002350ed has its CatchHandler @ 0023511c */
          uVar1 = FUN_004e1800(&local_98,local_28);
          *(undefined8 *)(param_1 + 8) = uVar1;
          *param_1 = -1;
                    /* try { // try from 002350f5 to 002350fe has its CatchHandler @ 0023512e */
          FUN_00281130(&local_48);
          break;
        }
        local_70 = uVar2;
      } while (uVar2 != CONCAT44(uStack_74,uStack_78));
    }
  }
  if (local_98 != 0) {
    (*(code *)PTR_free_00713af8)(local_90);
  }
  return;
}

