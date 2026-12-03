// FUN_00471190

void FUN_00471190(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined8 local_c0;
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined1 *local_a8;
  long *local_a0;
  undefined1 *local_98;
  undefined2 local_56;
  undefined1 local_54;
  undefined1 local_50 [24];
  undefined1 local_38 [24];
  
  local_a8 = &LAB_00659a30;
  local_98 = &LAB_0064aec0;
                    /* try { // try from 004711c9 to 004711fe has its CatchHandler @ 00471278 */
  local_b0 = param_2;
  local_a0 = param_3;
  FUN_00651c70(local_50,&DAT_00161468,&local_b0);
  FUN_0021b680(&local_b0,400,&DAT_00155690,0x10,local_50);
  local_54 = 7;
  local_56 = 0;
  local_b8 = &LAB_00659a30;
                    /* try { // try from 00471215 to 0047122d has its CatchHandler @ 00471264 */
  local_c0 = param_2;
  FUN_00651c70(local_38,&DAT_001617ed,&local_c0);
                    /* try { // try from 0047122e to 00471242 has its CatchHandler @ 00471262 */
  FUN_004ac570(param_1,&local_b0,local_38);
  if (*param_3 != 0) {
    (*(code *)PTR_free_00713af8)(param_3[1]);
  }
  return;
}

