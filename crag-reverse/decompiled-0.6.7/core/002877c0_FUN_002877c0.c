// FUN_002877c0

undefined1  [16] FUN_002877c0(void)

{
  long lVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  undefined8 local_8a0;
  undefined8 local_898;
  undefined8 local_890;
  undefined8 local_10;
  
  local_8a0 = 1;
  local_898 = 1;
  local_890 = 0xfffffffffffffffe;
  local_10 = 0;
  auVar3._0_8_ = (long *)(*(code *)PTR_malloc_00713ae0)(0x898);
  if (auVar3._0_8_ == (long *)0x0) {
                    /* try { // try from 0028782a to 00287838 has its CatchHandler @ 0028783b */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x898);
  }
  (*(code *)PTR_memcpy_00713ae8)(auVar3._0_8_,&local_8a0,0x898);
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

