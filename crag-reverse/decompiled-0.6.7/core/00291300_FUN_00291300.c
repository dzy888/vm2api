// FUN_00291300

undefined1  [16] FUN_00291300(void)

{
  long lVar1;
  code *pcVar2;
  long *plVar3;
  int iVar4;
  undefined1 auVar5 [16];
  long *local_320;
  uint uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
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
  undefined4 local_140;
  undefined1 local_13c;
  uint local_13b;
  undefined4 uStack_137;
  undefined4 uStack_133;
  undefined4 uStack_12f;
  undefined4 local_12b;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  
  uStack_314 = (uint)(uint3)uStack_314;
  uStack_310 = 0;
  uStack_30c = 0;
  uStack_308 = 0;
  uStack_304 = 0;
  local_280 = (*(code *)PTR_malloc_00713ae0)(800);
  if (local_280 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,800);
  }
  *(undefined8 *)(local_280 + 0x310) = 0;
  *(undefined8 *)(local_280 + 0x318) = 0;
  *(undefined8 *)(local_280 + 0x300) = 0;
  *(undefined8 *)(local_280 + 0x308) = 0;
  local_278 = 0;
  local_140 = 0;
  local_13c = 0;
  local_13b = uStack_314;
  uStack_137 = uStack_310;
  uStack_133 = uStack_30c;
  uStack_12f = uStack_308;
  local_12b = uStack_304;
  local_120 = 0x200;
  local_118 = 0x100;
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
  local_110 = 1;
  local_108 = 0;
  local_320 = (long *)0x0;
  local_160 = local_280;
  local_158 = local_280;
  iVar4 = (*(code *)PTR_posix_memalign_00713b28)(&local_320,0x80,0x200);
  plVar3 = local_320;
  if ((iVar4 != 0) || (local_320 == (long *)0x0)) {
                    /* try { // try from 0029146e to 00291484 has its CatchHandler @ 00291496 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(0x80,0x200);
  }
  (*(code *)PTR_memcpy_00713ae8)(local_320,&local_300,0x200);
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

