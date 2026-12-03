// FUN_0053afd0

void FUN_0053afd0(long param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  char cVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auVar13 [12];
  long local_f0 [4];
  long local_d0;
  undefined8 local_c8;
  long local_b8;
  undefined8 local_b0;
  long local_a0;
  long local_90 [4];
  long local_70;
  undefined8 local_68;
  long local_58;
  undefined8 local_50;
  long local_40;
  
  uVar2 = *(ulong *)(param_1 + 0x48);
  auVar13 = FUN_006bd480(1);
  do {
    if (*(char *)(param_2 + 0x220) != '\0') {
      return;
    }
    if (uVar2 <= *(ulong *)(param_2 + 0x168)) {
      return;
    }
    if (*(long *)(param_2 + 0x48) == 0) {
      return;
    }
    lVar12 = *(long *)(param_2 + 0x40);
    uVar11 = *(ulong *)(param_2 + 0x30);
    if (lVar12 + 1U < uVar11) {
      uVar11 = 0;
    }
    *(ulong *)(param_2 + 0x40) = (lVar12 - uVar11) + 1;
    *(long *)(param_2 + 0x48) = *(long *)(param_2 + 0x48) + -1;
    lVar3 = *(long *)(*(long *)(param_2 + 0x38) + lVar12 * 0x38);
    if (lVar3 == -1) {
      return;
    }
    lVar9 = *(long *)(param_2 + 0x38) + lVar12 * 0x38;
    uVar4 = *(undefined8 *)(lVar9 + 8);
    uVar5 = *(undefined8 *)(lVar9 + 0x10);
    lVar12 = *(long *)(lVar9 + 0x18);
    uVar1 = *(uint *)(lVar9 + 0x20);
    plVar6 = *(long **)(lVar9 + 0x28);
    uVar7 = *(undefined8 *)(lVar9 + 0x30);
                    /* try { // try from 0053b0a1 to 0053b0c2 has its CatchHandler @ 0053b3a6 */
    cVar8 = FUN_006fbff0(plVar6[2]);
    if (cVar8 == '\0') {
                    /* try { // try from 0053b124 to 0053b145 has its CatchHandler @ 0053b3a6 */
      cVar8 = FUN_006fbff0(plVar6[3]);
      if (cVar8 != '\0') {
        FUN_00536c10(local_f0,uVar7,&DAT_00706ab0);
        if ((local_f0[0] != -1) && ((int)local_f0[0] != 2)) {
          if (0 < local_d0) {
            (*(code *)PTR_free_00713af8)(local_c8);
          }
          if (0 < local_b8) {
            (*(code *)PTR_free_00713af8)(local_b0);
          }
          lVar12 = local_a0;
          if (local_a0 != 0) {
                    /* try { // try from 0053b195 to 0053b19c has its CatchHandler @ 0053b393 */
            FUN_00280a50(local_a0);
            goto LAB_0053b21a;
          }
        }
        goto LAB_0053b230;
      }
      if (auVar13._0_8_ == lVar12) {
        if (uVar1 <= auVar13._8_4_) {
LAB_0053b1b6:
                    /* try { // try from 0053b1b9 to 0053b1ce has its CatchHandler @ 0053b3a6 */
          FUN_00536c10(local_f0,uVar7,&DAT_00708408);
          if ((local_f0[0] != -1) && ((int)local_f0[0] != 2)) {
            if (0 < local_d0) {
              (*(code *)PTR_free_00713af8)(local_c8);
            }
            if (0 < local_b8) {
              (*(code *)PTR_free_00713af8)(local_b0);
            }
            lVar12 = local_a0;
            if (local_a0 != 0) {
                    /* try { // try from 0053b212 to 0053b219 has its CatchHandler @ 0053b38f */
              FUN_00280a50(local_a0);
              goto LAB_0053b21a;
            }
          }
          goto LAB_0053b230;
        }
      }
      else if (lVar12 <= auVar13._0_8_) goto LAB_0053b1b6;
      local_f0[0] = 2;
                    /* try { // try from 0053b296 to 0053b2ac has its CatchHandler @ 0053b3a6 */
      FUN_00536c10(local_90,uVar7,local_f0);
      if (local_90[0] == -1) {
        if (lVar3 != 0) {
          (*(code *)PTR_free_00713af8)(uVar4);
        }
        LOCK();
        *plVar6 = *plVar6 + -1;
        UNLOCK();
        if (*plVar6 == 0) {
          FUN_00554eb0(plVar6);
          return;
        }
        return;
      }
      if ((int)local_90[0] != 2) {
        if (0 < local_70) {
          (*(code *)PTR_free_00713af8)(local_68);
        }
        if (0 < local_58) {
          (*(code *)PTR_free_00713af8)(local_50);
        }
        lVar12 = local_40;
        if (local_40 != 0) {
                    /* try { // try from 0053b303 to 0053b30a has its CatchHandler @ 0053b391 */
          FUN_00280a50(local_40);
          (*(code *)PTR_free_00713af8)(lVar12);
        }
      }
      plVar10 = (long *)FUN_0021cbb0(param_2 + 0x1b0,uVar4,uVar5);
      if (plVar10 != (long *)0x0) {
        LOCK();
        *plVar10 = *plVar10 + -1;
        UNLOCK();
        if (*plVar10 == 0) {
                    /* try { // try from 0053b33e to 0053b345 has its CatchHandler @ 0053b3a6 */
          FUN_00554eb0(plVar10);
        }
      }
    }
    else {
      FUN_00536c10(local_f0,uVar7,&DAT_00708000);
      if ((local_f0[0] != -1) && ((int)local_f0[0] != 2)) {
        if (0 < local_d0) {
          (*(code *)PTR_free_00713af8)(local_c8);
        }
        if (0 < local_b8) {
          (*(code *)PTR_free_00713af8)(local_b0);
        }
        lVar12 = local_a0;
        if (local_a0 != 0) {
                    /* try { // try from 0053b112 to 0053b119 has its CatchHandler @ 0053b395 */
          FUN_00280a50(local_a0);
LAB_0053b21a:
          (*(code *)PTR_free_00713af8)(lVar12);
        }
      }
LAB_0053b230:
      plVar10 = (long *)FUN_0021cbb0(param_2 + 0x1b0,uVar4,uVar5);
      if (plVar10 != (long *)0x0) {
        LOCK();
        *plVar10 = *plVar10 + -1;
        UNLOCK();
        if (*plVar10 == 0) {
                    /* try { // try from 0053b252 to 0053b259 has its CatchHandler @ 0053b3a6 */
          FUN_00554eb0(plVar10);
        }
      }
    }
    if (lVar3 != 0) {
      (*(code *)PTR_free_00713af8)(uVar4);
    }
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_00554eb0(plVar6);
    }
  } while( true );
}

