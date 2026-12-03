// FUN_00287860

undefined1  [16] FUN_00287860(void)

{
  long lVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_10;
  
  local_a0 = 1;
  local_98 = 1;
  local_90 = 0xffffffffffffffff;
  local_10 = 0;
  auVar3._0_8_ = (long *)(*(code *)PTR_malloc_00713ae0)(0x98);
  if (auVar3._0_8_ == (long *)0x0) {
                    /* try { // try from 002878ca to 002878d8 has its CatchHandler @ 002878db */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x98);
  }
  (*(code *)PTR_memcpy_00713ae8)(auVar3._0_8_,&local_a0,0x98);
  LOCK();
  lVar1 = *auVar3._0_8_;
  *auVar3._0_8_ = *auVar3._0_8_ + 1;
  UNLOCK();
  if (*auVar3._0_8_ == 0 || SCARRY8(lVar1,1) != *auVar3._0_8_ < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  auVar3._8_8_ = auVar3._0_8_;
  return auVar3;
}

