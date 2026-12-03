// FUN_0065b5a0

long * FUN_0065b5a0(long *param_1,undefined8 param_2,code *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 *local_58;
  undefined4 *local_48;
  undefined *local_40;
  undefined8 local_38;
  undefined1 local_29;
  
  uVar3 = 1;
  if ((char)param_1[1] == '\0') {
    puVar1 = (undefined8 *)*param_1;
    if ((*(byte *)((long)puVar1 + 0x12) & 0x80) == 0) {
      if (*(char *)((long)param_1 + 9) != '\0') {
        cVar2 = (**(code **)(puVar1[1] + 0x18))(*puVar1,", ",2);
        uVar3 = 1;
        if (cVar2 != '\0') goto LAB_0065b699;
      }
      uVar3 = (*param_3)(param_2,puVar1);
    }
    else {
      if (*(char *)((long)param_1 + 9) == '\0') {
        cVar2 = (**(code **)(puVar1[1] + 0x18))(*puVar1,&DAT_0018d314,1);
        uVar3 = 1;
        if (cVar2 != '\0') goto LAB_0065b699;
      }
      local_29 = 1;
      local_68 = *(undefined4 *)puVar1;
      uStack_64 = *(undefined4 *)((long)puVar1 + 4);
      uStack_60 = *(undefined4 *)(puVar1 + 1);
      uStack_5c = *(undefined4 *)((long)puVar1 + 0xc);
      local_58 = &local_29;
      local_38 = puVar1[2];
      local_48 = &local_68;
      local_40 = &DAT_0070ea08;
      cVar2 = (*param_3)(param_2,&local_48);
      if (cVar2 == '\0') {
        uVar3 = (**(code **)(local_40 + 0x18))(local_48,",\n",2);
      }
      else {
        uVar3 = 1;
      }
    }
  }
LAB_0065b699:
  *(undefined1 *)(param_1 + 1) = uVar3;
  *(undefined1 *)((long)param_1 + 9) = 1;
  return param_1;
}

