// FUN_003a20c0

void FUN_003a20c0(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  char cVar2;
  undefined1 local_79;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long *local_60;
  undefined8 *local_58;
  undefined **local_50;
  undefined8 local_48;
  long *local_40;
  code *local_38;
  long *local_30;
  undefined1 *local_28;
  long *local_20;
  undefined1 *local_18;
  
  local_78 = 0;
  uStack_70 = 1;
  local_68 = 0;
  local_48 = 0x60000020;
  local_58 = &local_78;
  local_50 = &PTR_LAB_0070d540;
  local_60 = param_2;
  if (param_2[3] == 0) {
    cVar2 = FUN_00683400(param_2,&local_58);
  }
  else {
    local_30 = param_2 + 3;
    local_20 = param_2 + 4;
    local_38 = FUN_00683400;
    local_28 = &LAB_00659a30;
    local_18 = &LAB_00659a30;
                    /* try { // try from 003a2147 to 003a2172 has its CatchHandler @ 003a221a */
    local_40 = param_2;
    cVar2 = FUN_00658980(&local_78,&PTR_LAB_0070d540,&DAT_00167a9b,&local_40);
  }
  if (cVar2 != '\0') {
                    /* try { // try from 003a21e0 to 003a2203 has its CatchHandler @ 003a221a */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0018c456,0x37,&local_79,&DAT_0070a508,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
  }
  param_1[3] = local_68;
  *(undefined4 *)(param_1 + 1) = (undefined4)local_78;
  *(undefined4 *)((long)param_1 + 0xc) = local_78._4_4_;
  *(undefined4 *)(param_1 + 2) = (undefined4)uStack_70;
  *(undefined4 *)((long)param_1 + 0x14) = uStack_70._4_4_;
  *param_1 = 4;
  if (*param_2 == 1) {
    uVar1 = param_2[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 003a21cc to 003a21ce has its CatchHandler @ 003a2206 */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  else if ((*param_2 == 0) && (param_2[2] != 0)) {
    (*(code *)PTR_free_00713af8)(param_2[1]);
  }
  (*(code *)PTR_free_00713af8)(param_2);
  return;
}

