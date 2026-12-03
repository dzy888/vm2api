// FUN_00235150

void FUN_00235150(char *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  ulong local_60;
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
  
  local_70 = *param_2;
  uStack_6c = param_2[1];
  uStack_68 = param_2[2];
  uStack_64 = param_2[3];
  local_60 = *(ulong *)(param_2 + 4);
  uStack_58 = param_2[6];
  uStack_54 = param_2[7];
  local_88 = 0;
  local_80 = 1;
  local_78 = 0;
  local_50 = 0x80;
                    /* try { // try from 0023518a to 00235191 has its CatchHandler @ 0023524b */
  FUN_002cdba0(param_1,&local_88);
  if (*param_1 != -1) {
    local_48 = *(undefined4 *)param_1;
    uStack_44 = *(undefined4 *)(param_1 + 4);
    uStack_40 = *(undefined4 *)(param_1 + 8);
    uStack_3c = *(undefined4 *)(param_1 + 0xc);
    local_38 = *(undefined4 *)(param_1 + 0x10);
    uStack_34 = *(undefined4 *)(param_1 + 0x14);
    uStack_30 = *(undefined4 *)(param_1 + 0x18);
    uStack_2c = *(undefined4 *)(param_1 + 0x1c);
    if (local_60 < CONCAT44(uStack_64,uStack_68)) {
      do {
        uVar2 = local_60 + 1;
        uVar3 = (ulong)*(byte *)(CONCAT44(uStack_6c,local_70) + -1 + uVar2);
        if ((0x20 < uVar3) || ((0x100002600U >> (uVar3 & 0x3f) & 1) == 0)) {
          local_28[0] = 0x16;
                    /* try { // try from 00235201 to 0023520d has its CatchHandler @ 00235239 */
          uVar1 = FUN_004e2700(&local_88,local_28);
          *(undefined8 *)(param_1 + 8) = uVar1;
          *param_1 = -1;
                    /* try { // try from 00235215 to 0023521e has its CatchHandler @ 0023524b */
          FUN_00281130(&local_48);
          break;
        }
        local_60 = uVar2;
      } while (uVar2 != CONCAT44(uStack_64,uStack_68));
    }
  }
  if (local_88 != 0) {
    (*(code *)PTR_free_00713af8)(local_80);
  }
  return;
}

