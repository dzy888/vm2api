// FUN_006d1610

void FUN_006d1610(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined1 (*pauVar3) [16];
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *in_FS_OFFSET;
  undefined1 auVar8 [16];
  long *local_50;
  undefined1 (*local_48) [16];
  long *local_40;
  long *local_38;
  
  if ((char)in_FS_OFFSET[-0x24] != '\0') {
    if ((char)in_FS_OFFSET[-0x24] != '\x01') {
      *param_1 = 0;
      param_1[1] = 8;
      param_1[2] = 0;
      param_1[3] = 0;
      return;
    }
    FUN_006bb7e0(*in_FS_OFFSET + -0x128,&LAB_006c3b80);
    *(undefined1 *)(in_FS_OFFSET + -0x24) = 0;
  }
  local_38 = (long *)in_FS_OFFSET[-0x25];
  in_FS_OFFSET[-0x25] = 0;
  if (local_38 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else {
    LOCK();
    lVar6 = *local_38;
    *local_38 = *local_38 + 1;
    UNLOCK();
    if (*local_38 == 0 || SCARRY8(lVar6,1) != *local_38 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_50 = (long *)in_FS_OFFSET[-0x25];
  }
  in_FS_OFFSET[-0x25] = (long)local_38;
                    /* try { // try from 006d167c to 006d1684 has its CatchHandler @ 006d1857 */
  FUN_006c3c10(&local_50);
  if (local_50 != (long *)0x0) {
    LOCK();
    *local_50 = *local_50 + -1;
    UNLOCK();
    if (*local_50 == 0) {
                    /* try { // try from 006d1694 to 006d169c has its CatchHandler @ 006d183d */
      FUN_006c3ce0(&local_50);
    }
  }
  plVar5 = local_38;
  pauVar3 = (undefined1 (*) [16])&DAT_00000008;
  if (local_38 == (long *)0x0) {
    plVar5 = (long *)0x0;
    plVar4 = (long *)0x0;
    local_50 = (long *)0x0;
  }
  else {
    lVar6 = local_38[4];
                    /* try { // try from 006d16bf to 006d16c5 has its CatchHandler @ 006d1852 */
    auVar8 = (**(code **)(local_38[3] + 0x28))(local_38[2],param_2);
    if (auVar8._0_8_ == 0) {
      plVar4 = (long *)0x0;
      local_50 = (long *)0x0;
      pauVar3 = (undefined1 (*) [16])&DAT_00000008;
    }
    else {
      pauVar3 = (undefined1 (*) [16])(*(code *)PTR_malloc_00713ae0)(0x40);
      if (pauVar3 == (undefined1 (*) [16])0x0) {
                    /* try { // try from 006d182c to 006d183a has its CatchHandler @ 006d1842 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,0x40);
      }
      *pauVar3 = auVar8;
      local_50 = (long *)0x4;
      local_40 = (long *)0x1;
      if (lVar6 == 0) {
        local_50 = (long *)0x4;
        plVar4 = (long *)0x1;
      }
      else {
        lVar7 = 0x18;
        local_48 = pauVar3;
        do {
          plVar4 = local_40;
          puVar1 = (undefined8 *)(lVar6 + 0x10);
          plVar5 = (long *)(lVar6 + 0x18);
          lVar6 = *(long *)(lVar6 + 0x20);
                    /* try { // try from 006d1748 to 006d174e has its CatchHandler @ 006d189c */
          auVar8 = (**(code **)(*plVar5 + 0x28))(*puVar1,param_2);
          if (auVar8._0_8_ == 0) break;
          if (plVar4 == local_50) {
                    /* try { // try from 006d1773 to 006d1789 has its CatchHandler @ 006d1887 */
            FUN_00694c10(&local_50,plVar4,2 - (ulong)(lVar6 == 0),8,0x10);
            pauVar3 = local_48;
          }
          plVar4 = (long *)((long)plVar4 + 1);
          *(long *)(pauVar3[-1] + lVar7 + 8) = auVar8._0_8_;
          *(long *)(*pauVar3 + lVar7) = auVar8._8_8_;
          lVar7 = lVar7 + 0x10;
          local_40 = plVar4;
        } while (lVar6 != 0);
        pauVar3 = local_48;
        plVar5 = local_38;
      }
    }
  }
  param_1[3] = (long)plVar5;
  *param_1 = (long)local_50;
  param_1[1] = (long)pauVar3;
  param_1[2] = (long)plVar4;
  return;
}

