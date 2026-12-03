// FUN_006df440

undefined1  [16] FUN_006df440(long param_1)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  long *local_208;
  long *local_200;
  undefined8 local_1f8;
  undefined8 local_180;
  undefined5 uStack_178;
  undefined3 uStack_173;
  undefined5 uStack_170;
  undefined8 uStack_16b;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_140;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    plVar6 = (long *)FUN_006ba2c0(0x29,&DAT_0018e0f7,0x38);
    uVar7 = 1;
LAB_006df556:
    auVar8._8_8_ = plVar6;
    auVar8._0_8_ = uVar7;
    return auVar8;
  }
  local_200 = (long *)0x1;
  local_1f8 = 1;
  local_140 = 0;
  local_180 = 0;
  uStack_178 = 0;
  uStack_173 = 0;
  uStack_170 = 0;
  uStack_16b = 0;
  local_160 = 0;
  uStack_158 = 0;
  local_150 = 0;
  local_208 = (long *)0x0;
  iVar5 = (*(code *)PTR_posix_memalign_00713b28)(&local_208,0x80,0x100);
  plVar4 = local_208;
  plVar6 = (long *)0x0;
  if (iVar5 == 0) {
    plVar6 = local_208;
  }
  if (plVar6 == (long *)0x0) {
                    /* try { // try from 006df564 to 006df572 has its CatchHandler @ 006df5a3 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(0x80,0x100);
  }
  (*(code *)PTR_memcpy_00713ae8)(local_208,&local_200,0x100);
  LOCK();
  lVar1 = *plVar6;
  *plVar6 = *plVar6 + 1;
  UNLOCK();
  if (*plVar6 != 0 && SCARRY8(lVar1,1) == *plVar6 < 0) {
    local_200 = plVar6 + 0x10;
    plVar2 = *(long **)(param_1 + 0x18);
    if (plVar2 != local_200) {
      plVar4[0x11] = (long)plVar2;
      *local_200 = 0;
      if (plVar2 != (long *)0x0) {
        *plVar2 = (long)local_200;
      }
      *(long **)(param_1 + 0x18) = local_200;
      if (*(long *)(param_1 + 0x20) == 0) {
        *(long **)(param_1 + 0x20) = local_200;
      }
      uVar7 = 0;
      goto LAB_006df556;
    }
                    /* try { // try from 006df575 to 006df588 has its CatchHandler @ 006df58b */
    FUN_006d5ac3(param_1 + 0x18,&local_200);
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}

