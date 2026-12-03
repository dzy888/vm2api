// FUN_00321ec0

undefined8 FUN_00321ec0(long *param_1)

{
  ulong uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 local_79;
  long *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long *local_60;
  long *local_58;
  code *pcStack_50;
  long *local_48;
  undefined1 *local_40;
  long *local_38;
  undefined1 *local_30;
  long **local_28;
  undefined **local_20;
  undefined8 local_18;
  
  local_78 = (long *)0x0;
  uStack_70 = 1;
  local_68 = 0;
  local_18 = 0x60000020;
  local_28 = &local_78;
  local_20 = &PTR_LAB_0070d540;
  local_60 = param_1;
  if (param_1[3] == 0) {
    cVar2 = FUN_00683400(param_1,&local_28);
  }
  else {
    local_48 = param_1 + 3;
    local_38 = param_1 + 4;
    pcStack_50 = FUN_00683400;
    local_40 = &LAB_00659a30;
    local_30 = &LAB_00659a30;
                    /* try { // try from 00321f44 to 00321f6f has its CatchHandler @ 00322026 */
    local_58 = param_1;
    cVar2 = FUN_00658980(&local_78,&PTR_LAB_0070d540,&DAT_00167a9b,&local_58);
  }
  if (cVar2 != '\0') {
                    /* try { // try from 00321fe7 to 0032200a has its CatchHandler @ 00322026 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0018c456,0x37,&local_79,&DAT_0070a508,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
  }
  local_48 = (long *)local_68;
  local_58 = local_78;
  pcStack_50 = (code *)uStack_70;
                    /* try { // try from 00321f88 to 00321f91 has its CatchHandler @ 00322021 */
  uVar3 = FUN_00683f50(&local_58);
  if (*param_1 == 1) {
    uVar1 = param_1[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00321fd0 to 00321fd2 has its CatchHandler @ 0032200d */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  else if ((*param_1 == 0) && (param_1[2] != 0)) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return uVar3;
}

