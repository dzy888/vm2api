// FUN_006facb0

/* WARNING: Type propagation algorithm not settling */

void FUN_006facb0(long param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  long *plVar8;
  long *extraout_RDX;
  long *extraout_RDX_00;
  long *extraout_RDX_01;
  long *extraout_RDX_02;
  long *extraout_RDX_03;
  long *extraout_RDX_04;
  long *extraout_RDX_05;
  long *extraout_RDX_06;
  long lVar9;
  bool bVar10;
  long *local_48;
  byte local_40;
  long *local_38;
  
  plVar1 = (long *)(param_1 + 0x10);
  LOCK();
  bVar10 = *(int *)(param_1 + 0x10) == 0;
  if (bVar10) {
    *(int *)(param_1 + 0x10) = 1;
  }
  UNLOCK();
  if (!bVar10) {
    FUN_00694de0(plVar1);
    param_3 = extraout_RDX_01;
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_40 = 0;
    cVar7 = *(char *)(param_1 + 0x14);
  }
  else {
    local_40 = FUN_00694c00();
    local_40 = local_40 ^ 1;
    cVar7 = *(char *)(param_1 + 0x14);
    param_3 = extraout_RDX_02;
  }
  local_48 = plVar1;
  if (cVar7 != '\0') {
                    /* try { // try from 006fb0e6 to 006fb109 has its CatchHandler @ 006fb204 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,&PTR_FUN_007132b0,
                 &PTR_s__work_vendor_tokio_util_0_7_20_s_00713378);
  }
  lVar9 = *(long *)(param_1 + 0x40) + -1;
  *(long *)(param_1 + 0x40) = lVar9;
  if (((local_40 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar7 = FUN_00694c00(), param_3 = extraout_RDX_04, cVar7 == '\0')) {
    *(undefined1 *)(param_1 + 0x14) = 1;
  }
  LOCK();
  iVar2 = *(int *)plVar1;
  *(int *)plVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
    param_3 = extraout_RDX_03;
  }
  if (lVar9 != 0) {
    return;
  }
  LOCK();
  iVar2 = *(int *)plVar1;
  if (iVar2 == 0) {
    *(int *)plVar1 = 1;
  }
  UNLOCK();
  if (iVar2 != 0) {
    FUN_00694de0(plVar1);
    param_3 = extraout_RDX_05;
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_40 = 0;
    cVar7 = *(char *)(param_1 + 0x14);
  }
  else {
    local_40 = FUN_00694c00();
    local_40 = local_40 ^ 1;
    cVar7 = *(char *)(param_1 + 0x14);
    param_3 = extraout_RDX_06;
  }
  if (cVar7 != '\0') {
                    /* try { // try from 006fb188 to 006fb1ab has its CatchHandler @ 006fb202 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,&PTR_FUN_007132b0,
                 &PTR_s__work_vendor_tokio_util_0_7_20_s_00713250);
  }
  plVar3 = *(long **)(param_1 + 0x30);
  bVar5 = local_40;
  do {
    if (plVar3 == (long *)0x0) {
      FUN_006fb4c0(plVar1,bVar5,param_3,2);
      return;
    }
    LOCK();
    lVar9 = *plVar3;
    *plVar3 = *plVar3 + 1;
    UNLOCK();
    if (*plVar3 == 0 || SCARRY8(lVar9,1) != *plVar3 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    plVar3 = *(long **)(param_1 + 0x30);
    LOCK();
    bVar10 = (int)plVar3[2] == 0;
    if (bVar10) {
      *(int *)(plVar3 + 2) = 1;
    }
    UNLOCK();
    local_38 = plVar3;
    if (bVar10) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
        local_40 = 0;
        cVar7 = *(char *)((long)plVar3 + 0x14);
      }
      else {
        local_40 = FUN_00694c00();
        local_40 = local_40 ^ 1;
        cVar7 = *(char *)((long)plVar3 + 0x14);
      }
      if (cVar7 != '\0') {
        local_48 = plVar3 + 2;
                    /* try { // try from 006fb1bc to 006fb1df has its CatchHandler @ 006fb1f0 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,&PTR_FUN_007132b0,
                     &PTR_s__work_vendor_tokio_util_0_7_20_s_00713268);
      }
      plVar8 = *(long **)(param_1 + 0x30);
      bVar6 = local_40;
    }
    else {
      if ((((bVar5 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
        *(undefined1 *)(param_1 + 0x14) = 1;
      }
      plVar8 = plVar3 + 2;
      LOCK();
      iVar2 = *(int *)plVar1;
      *(int *)plVar1 = 0;
      UNLOCK();
      if (iVar2 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
        LOCK();
        bVar10 = (int)*plVar8 == 0;
        if (bVar10) {
          *(int *)plVar8 = 1;
        }
        UNLOCK();
        if (!bVar10) goto LAB_006faf24;
LAB_006fae0f:
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006fae1f;
LAB_006faf46:
        bVar6 = FUN_00694c00();
        bVar6 = bVar6 ^ 1;
        cVar7 = *(char *)((long)plVar3 + 0x14);
      }
      else {
        LOCK();
        bVar10 = (int)*plVar8 == 0;
        if (bVar10) {
          *(int *)plVar8 = 1;
        }
        UNLOCK();
        if (bVar10) goto LAB_006fae0f;
LAB_006faf24:
        FUN_00694de0(plVar8);
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006faf46;
LAB_006fae1f:
        bVar6 = 0;
        cVar7 = *(char *)((long)plVar3 + 0x14);
      }
      if (cVar7 != '\0') {
        local_48 = plVar3 + 2;
                    /* try { // try from 006fb04c to 006fb06f has its CatchHandler @ 006fb234 */
        local_40 = bVar6;
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,&PTR_FUN_007132b0,
                     &PTR_s__work_vendor_tokio_util_0_7_20_s_00713280);
      }
      LOCK();
      iVar2 = *(int *)plVar1;
      if (iVar2 == 0) {
        *(int *)plVar1 = 1;
      }
      UNLOCK();
      if (iVar2 == 0) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006fae4b;
LAB_006faf92:
        local_40 = FUN_00694c00();
        local_40 = local_40 ^ 1;
        cVar7 = *(char *)(param_1 + 0x14);
      }
      else {
        FUN_00694de0(plVar1);
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006faf92;
LAB_006fae4b:
        local_40 = 0;
        cVar7 = *(char *)(param_1 + 0x14);
      }
      if (cVar7 != '\0') {
                    /* try { // try from 006fb085 to 006fb0a8 has its CatchHandler @ 006fb219 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,&PTR_FUN_007132b0,
                     &PTR_s__work_vendor_tokio_util_0_7_20_s_00713298);
      }
      plVar8 = *(long **)(param_1 + 0x30);
      bVar5 = local_40;
    }
    if (plVar8 == plVar3) {
                    /* try { // try from 006fb019 to 006fb02a has its CatchHandler @ 006fb1e2 */
      FUN_006fb4c0(plVar1,bVar5,plVar3 + 2,bVar6);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_006fb280(&local_38);
        return;
      }
      return;
    }
    if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
      *(undefined1 *)((long)plVar3 + 0x14) = 1;
    }
    param_3 = plVar3 + 2;
    LOCK();
    lVar9 = *param_3;
    *(int *)param_3 = 0;
    UNLOCK();
    if ((int)lVar9 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,param_3,0x81,1);
      LOCK();
      *plVar3 = *plVar3 + -1;
      lVar9 = *plVar3;
      UNLOCK();
      param_3 = extraout_RDX_00;
    }
    else {
      LOCK();
      *plVar3 = *plVar3 + -1;
      lVar9 = *plVar3;
      UNLOCK();
    }
    if (lVar9 == 0) {
                    /* try { // try from 006fae92 to 006fae9b has its CatchHandler @ 006fb1eb */
      FUN_006fb280(&local_38);
      param_3 = extraout_RDX;
    }
    plVar3 = *(long **)(param_1 + 0x30);
  } while( true );
}

