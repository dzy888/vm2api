// FUN_00325560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00325560(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined *puVar7;
  long lVar8;
  long *plVar9;
  long in_FS_OFFSET;
  undefined1 auVar10 [16];
  long local_a8;
  undefined8 local_a0;
  undefined *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [16];
  undefined8 *local_50;
  long local_48;
  long local_40;
  long local_38;
  
  local_50 = param_1;
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_68 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
                    /* try { // try from 003256f8 to 003256fc has its CatchHandler @ 0032572d */
    local_68 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_68._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = local_68._0_8_ + 1;
  puVar7 = PTR_free_00713af8;
  local_78 = _DAT_00711c68;
  uStack_70 = DAT_00711c70;
  local_88 = PTR_DAT_00711c58;
  uStack_80 = _DAT_00711c60;
  uVar1 = *param_2;
  lVar2 = param_2[2];
  plVar3 = (long *)param_2[3];
  if ((long *)param_2[1] != plVar3) {
    local_a0 = 0;
    plVar6 = (long *)param_2[1];
    do {
      lVar4 = *plVar6;
      lVar5 = plVar6[1];
      auVar10 = FUN_00212ad0(lVar5,plVar6[2]);
      lVar8 = auVar10._8_8_;
      if (lVar8 < 0) {
LAB_0032571e:
                    /* try { // try from 0032571e to 0032572a has its CatchHandler @ 00325745 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(local_a0,lVar8);
      }
      if (lVar8 == 0) {
        local_a8 = 1;
      }
      else {
        local_a8 = (*(code *)PTR_malloc_00713ae0)(lVar8);
        if (local_a8 == 0) {
          local_a0 = 1;
          goto LAB_0032571e;
        }
        (*(code *)PTR_memcpy_00713ae8)(local_a8,auVar10._0_8_,lVar8);
      }
      if (lVar4 != 0) {
        (*(code *)puVar7)(lVar5);
      }
      local_48 = lVar8;
      local_40 = local_a8;
      local_38 = lVar8;
      if (lVar8 != 0) {
                    /* try { // try from 0032567b to 00325689 has its CatchHandler @ 00325740 */
        FUN_004cb250(&local_88,&local_48);
      }
      plVar9 = plVar6 + 3;
      plVar6 = plVar6 + 3;
    } while (plVar9 != plVar3);
  }
  if (lVar2 != 0) {
    (*(code *)PTR_free_00713af8)(uVar1);
  }
  *(undefined1 (*) [16])(local_50 + 4) = local_68;
  local_50[2] = local_78;
  local_50[3] = uStack_70;
  *local_50 = local_88;
  local_50[1] = uStack_80;
  return;
}

