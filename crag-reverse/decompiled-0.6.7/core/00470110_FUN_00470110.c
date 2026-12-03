// FUN_00470110

void FUN_00470110(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  undefined8 local_c0;
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined1 *local_a8;
  undefined8 local_a0;
  undefined1 *local_98;
  long *local_90;
  undefined1 *local_88;
  undefined2 local_56;
  undefined1 local_54;
  undefined1 local_50 [24];
  undefined1 local_38 [24];
  
  local_a8 = &LAB_00659a30;
  local_98 = &LAB_0062ad60;
  local_88 = &LAB_0064aec0;
                    /* try { // try from 0047015a to 0047018f has its CatchHandler @ 00470209 */
  local_b0 = param_2;
  local_a0 = param_3;
  local_90 = param_4;
  FUN_00651c70(local_50,&DAT_00162e38,&local_b0);
  FUN_0021b680(&local_b0,400,&DAT_00155690,0x10,local_50);
  local_54 = 7;
  local_56 = 0;
  local_b8 = &LAB_00659a30;
                    /* try { // try from 004701a6 to 004701be has its CatchHandler @ 004701f5 */
  local_c0 = param_2;
  FUN_00651c70(local_38,&DAT_00163f75,&local_c0);
                    /* try { // try from 004701bf to 004701d3 has its CatchHandler @ 004701f3 */
  FUN_004ac570(param_1,&local_b0,local_38);
  if (*param_4 != 0) {
    (*(code *)PTR_free_00713af8)(param_4[1]);
  }
  return;
}

