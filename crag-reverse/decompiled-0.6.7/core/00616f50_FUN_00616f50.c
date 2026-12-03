// FUN_00616f50

undefined8 FUN_00616f50(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined4 local_64;
  undefined4 *local_60;
  undefined1 *local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  long local_30;
  ulong local_28;
  undefined8 local_20;
  
  local_60 = &local_64;
  local_58 = &LAB_0065c1e0;
  local_64 = param_1;
  FUN_00651c70(&local_48,&DAT_00165e03,&local_60);
                    /* try { // try from 00616f93 to 00616fab has its CatchHandler @ 00617066 */
  FUN_006c1ed0(&local_60,&DAT_0018d040,1,local_40,local_38);
  if (local_48 != 0) {
    (*(code *)PTR_free_00713af8)(local_40);
  }
  puVar1 = local_58;
                    /* try { // try from 00616fc7 to 00616fd3 has its CatchHandler @ 00617059 */
  FUN_006d24e0(&local_30,local_58,local_50);
  if (local_60 != (undefined4 *)0x0) {
    (*(code *)PTR_free_00713af8)(puVar1);
  }
  if (local_30 == -1) {
    if ((1 < ((uint)local_28 & 3) - 2) && ((local_28 & 3) != 0)) {
      (**(code **)(local_28 + 0x17))(local_28 - 1);
    }
    uVar2 = 0;
  }
  else {
                    /* try { // try from 00616ffa to 0061700d has its CatchHandler @ 0061704f */
    uVar2 = FUN_00617090(local_28,local_20,&DAT_00177667,6);
    if (local_30 != 0) {
      (*(code *)PTR_free_00713af8)(local_28);
    }
  }
  return uVar2;
}

