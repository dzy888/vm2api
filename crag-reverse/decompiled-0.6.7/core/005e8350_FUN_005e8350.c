// FUN_005e8350

void FUN_005e8350(undefined8 *param_1,char *param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 *local_78;
  undefined1 *puStack_70;
  long local_68;
  undefined1 *local_58;
  undefined1 *puStack_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  
  if (param_2 == (char *)0x0) {
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
    return;
  }
  if (*param_2 == '\x04') {
    FUN_00626500(&local_40,*(long *)(param_2 + 0x10),
                 *(long *)(param_2 + 0x18) * 0x20 + *(long *)(param_2 + 0x10));
                    /* try { // try from 005e8398 to 005e83b4 has its CatchHandler @ 005e84ef */
    FUN_00242c80(&local_58,local_38,local_30,&DAT_0018d314,1);
    puVar1 = PTR_free_00713af8;
    local_68 = local_48;
    local_78 = local_58;
    puStack_70 = puStack_50;
    if (local_30 != 0) {
      puVar2 = (undefined8 *)(local_38 + 8);
      lVar3 = local_30;
      do {
        if (puVar2[-1] != 0) {
          (*(code *)puVar1)(*puVar2);
        }
        puVar2 = puVar2 + 3;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    if (local_40 != 0) {
      (*(code *)PTR_free_00713af8)(local_38);
    }
joined_r0x005e8445:
    if (local_68 != 0) {
      local_58 = (undefined1 *)&local_78;
      puStack_50 = &LAB_0064aec0;
                    /* try { // try from 005e8479 to 005e848c has its CatchHandler @ 005e8504 */
      FUN_00651c70(param_1,&DAT_00162598,&local_58);
      goto joined_r0x005e84eb;
    }
  }
  else {
    FUN_005d4cd0(&local_58);
    if (local_58 != (undefined1 *)0xffffffffffffffff) {
      local_68 = local_48;
      local_78 = local_58;
      puStack_70 = puStack_50;
      goto joined_r0x005e8445;
    }
    local_78 = (undefined1 *)0x0;
    puStack_70 = (undefined1 *)0x1;
    local_68 = 0;
  }
  *param_1 = 0;
  param_1[1] = 1;
  param_1[2] = 0;
joined_r0x005e84eb:
  if (local_78 != (undefined1 *)0x0) {
    (*(code *)PTR_free_00713af8)(puStack_70);
  }
  return;
}

