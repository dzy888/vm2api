// FUN_006bb7e0

void FUN_006bb7e0(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long *in_FS_OFFSET;
  undefined1 local_29;
  
  if (PTR___cxa_thread_atexit_impl_00713e70 != (undefined *)0x0) {
    (*(code *)PTR___cxa_thread_atexit_impl_00713e70)(param_2,param_1,&PTR_LOOP_00715440);
    return;
  }
  if (in_FS_OFFSET[-0x23] != 0) {
    uVar2 = FUN_006948c0(&local_29,&DAT_0018d805,0xab);
    FUN_00694980(uVar2);
                    /* WARNING: Subroutine does not return */
    FUN_006949b0();
  }
  lVar1 = *in_FS_OFFSET;
  in_FS_OFFSET[-0x23] = -1;
  lVar3 = DAT_00715de0;
  if (DAT_00715de0 == 0) {
                    /* try { // try from 006bb8e0 to 006bb8e4 has its CatchHandler @ 006bb8ed */
    lVar3 = FUN_006bb900();
  }
  (*(code *)PTR_pthread_setspecific_00713e78)(lVar3,1);
  lVar3 = in_FS_OFFSET[-0x20];
  if (lVar3 == in_FS_OFFSET[-0x22]) {
                    /* try { // try from 006bb873 to 006bb882 has its CatchHandler @ 006bb8ed */
    FUN_006bb9c0(lVar1 + -0x110);
  }
  lVar1 = in_FS_OFFSET[-0x21];
  *(undefined8 *)(lVar1 + lVar3 * 0x10) = param_1;
  *(undefined8 *)(lVar1 + 8 + lVar3 * 0x10) = param_2;
  in_FS_OFFSET[-0x20] = lVar3 + 1;
  in_FS_OFFSET[-0x23] = in_FS_OFFSET[-0x23] + 1;
  return;
}

