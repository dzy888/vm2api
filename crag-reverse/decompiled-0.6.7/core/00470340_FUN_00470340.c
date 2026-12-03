// FUN_00470340

void FUN_00470340(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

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
                    /* try { // try from 0047038a to 004703bf has its CatchHandler @ 00470439 */
  local_b0 = param_2;
  local_a0 = param_3;
  local_90 = param_4;
  FUN_00651c70(local_50,&DAT_0016364e,&local_b0);
  FUN_0021b680(&local_b0,400,&DAT_00155690,0x10,local_50);
  local_54 = 7;
  local_56 = 0;
  local_b8 = &LAB_00659a30;
                    /* try { // try from 004703d6 to 004703ee has its CatchHandler @ 00470425 */
  local_c0 = param_2;
  FUN_00651c70(local_38,&DAT_00161455,&local_c0);
                    /* try { // try from 004703ef to 00470403 has its CatchHandler @ 00470423 */
  FUN_004ac570(param_1,&local_b0,local_38);
  if (*param_4 != 0) {
    (*(code *)PTR_free_00713af8)(param_4[1]);
  }
  return;
}

