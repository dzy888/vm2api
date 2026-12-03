// FUN_003a2250

void FUN_003a2250(undefined1 *param_1,undefined8 param_2,long param_3,long *param_4)

{
  ulong uVar1;
  long lVar2;
  undefined1 local_e0 [8];
  long local_d8;
  long lStack_d0;
  long local_c8;
  undefined4 *local_c0;
  long *local_b8;
  undefined8 local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 local_98 [2];
  undefined8 local_88;
  char local_80 [32];
  undefined8 local_60;
  undefined4 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 local_38;
  
  local_b0 = 0;
  local_a0 = 0;
  local_b8 = param_4;
  local_58 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
  if (local_58 == (undefined4 *)0x0) {
                    /* try { // try from 003a2444 to 003a2452 has its CatchHandler @ 003a249d */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,5);
  }
  *(undefined1 *)(local_58 + 1) = 0x72;
  *local_58 = 0x6f727265;
  local_60 = 5;
  local_50 = 5;
  local_98[0] = 0;
  local_88 = 0;
  local_40 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (local_40 == (undefined4 *)0x0) {
                    /* try { // try from 003a2455 to 003a2463 has its CatchHandler @ 003a24a2 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,7);
  }
  *(undefined4 *)((long)local_40 + 3) = 0x65676173;
  *local_40 = 0x7373656d;
  local_48 = 7;
  local_38 = 7;
  if (param_3 == 0) {
    lVar2 = 1;
  }
  else {
    local_c0 = local_40;
    lVar2 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar2 == 0) {
                    /* try { // try from 003a2466 to 003a2472 has its CatchHandler @ 003a2489 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar2,param_2,param_3);
  }
  local_e0[0] = 3;
                    /* try { // try from 003a2361 to 003a237c has its CatchHandler @ 003a249b */
  local_d8 = param_3;
  lStack_d0 = lVar2;
  local_c8 = param_3;
  FUN_00553560(local_80,local_98,&local_48,local_e0);
  if (local_80[0] != -1) {
                    /* try { // try from 003a2384 to 003a238d has its CatchHandler @ 003a24a2 */
    FUN_00281130(local_80);
  }
  local_d8 = local_98[0];
  local_c8 = local_88;
  local_e0[0] = 5;
                    /* try { // try from 003a23a7 to 003a23c2 has its CatchHandler @ 003a2499 */
  FUN_00553560(local_80,&local_b0,&local_60,local_e0);
  if (local_80[0] != -1) {
                    /* try { // try from 003a23ca to 003a23d3 has its CatchHandler @ 003a249d */
    FUN_00281130(local_80);
  }
  *(undefined8 *)(param_1 + 0x18) = local_a0;
  *(undefined4 *)(param_1 + 8) = (undefined4)local_b0;
  *(undefined4 *)(param_1 + 0xc) = local_b0._4_4_;
  *(undefined4 *)(param_1 + 0x10) = uStack_a8;
  *(undefined4 *)(param_1 + 0x14) = uStack_a4;
  *param_1 = 5;
  if (*param_4 == 1) {
    uVar1 = param_4[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 003a2426 to 003a2428 has its CatchHandler @ 003a2475 */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  else if ((*param_4 == 0) && (param_4[2] != 0)) {
    (*(code *)PTR_free_00713af8)(param_4[1]);
  }
  (*(code *)PTR_free_00713af8)(param_4);
  return;
}

