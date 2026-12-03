// FUN_002914b0

undefined1  [16] FUN_002914b0(void)

{
  long lVar1;
  code *pcVar2;
  long *plVar3;
  int iVar4;
  undefined1 auVar5 [16];
  long *local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  long local_280;
  undefined8 local_278;
  undefined8 local_200;
  undefined8 local_1f0;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  long local_160;
  long local_158;
  undefined8 local_150;
  undefined1 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  
  local_280 = (*(code *)PTR_malloc_00713ae0)(0x420);
  if (local_280 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x420);
  }
  *(undefined8 *)(local_280 + 0x410) = 0;
  *(undefined8 *)(local_280 + 0x418) = 0;
  *(undefined8 *)(local_280 + 0x400) = 0;
  *(undefined8 *)(local_280 + 0x408) = 0;
  local_278 = 0;
  local_150 = 0;
  local_300 = 1;
  local_2f8 = 1;
  local_200 = 0;
  local_1f0 = 0;
  local_180 = 0;
  uStack_178 = 0;
  local_170 = 0;
  uStack_168 = 0;
  local_148 = 0;
  local_140 = 0;
  local_138 = 1;
  local_130 = 0;
  local_308 = (long *)0x0;
  local_160 = local_280;
  local_158 = local_280;
  iVar4 = (*(code *)PTR_posix_memalign_00713b28)(&local_308,0x80,0x200);
  plVar3 = local_308;
  if ((iVar4 != 0) || (local_308 == (long *)0x0)) {
                    /* try { // try from 002915d6 to 002915e4 has its CatchHandler @ 002915f6 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(0x80,0x200);
  }
  (*(code *)PTR_memcpy_00713ae8)(local_308,&local_300,0x200);
  LOCK();
  lVar1 = *plVar3;
  *plVar3 = *plVar3 + 1;
  UNLOCK();
  if (*plVar3 == 0 || SCARRY8(lVar1,1) != *plVar3 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  auVar5._8_8_ = plVar3;
  auVar5._0_8_ = plVar3;
  return auVar5;
}

