// FUN_004707a0

void FUN_004707a0(undefined8 param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 *local_a0;
  undefined1 *local_98;
  long *local_90;
  undefined1 *local_88;
  undefined2 local_46;
  undefined1 local_44;
  undefined1 local_40 [24];
  
  local_98 = &LAB_0062ad60;
  local_88 = &LAB_0064aec0;
                    /* try { // try from 004707db to 00470810 has its CatchHandler @ 004708a7 */
  local_a0 = param_2;
  local_90 = param_3;
  FUN_00651c70(local_40,&DAT_001611c6,&local_a0);
  FUN_0021b680(&local_a0,400,&DAT_0016f6e2,0x15,local_40);
  local_44 = 7;
  local_46 = 0;
  lVar1 = param_2[1];
  if (lVar1 < 0) {
    uVar2 = 0;
LAB_00470828:
                    /* try { // try from 00470828 to 0047082f has its CatchHandler @ 004708b2 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar2,lVar1);
  }
  if (lVar1 == 0) {
    local_b0 = 1;
  }
  else {
    uVar2 = *param_2;
    local_b0 = (*(code *)PTR_malloc_00713ae0)(lVar1);
    if (local_b0 == 0) {
      uVar2 = 1;
      goto LAB_00470828;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_b0,uVar2,lVar1);
  }
                    /* try { // try from 0047086d to 0047087c has its CatchHandler @ 004708a5 */
  local_b8 = lVar1;
  local_a8 = lVar1;
  FUN_004ac570(param_1,&local_a0,&local_b8);
  if (*param_3 != 0) {
    (*(code *)PTR_free_00713af8)(param_3[1]);
  }
  return;
}

