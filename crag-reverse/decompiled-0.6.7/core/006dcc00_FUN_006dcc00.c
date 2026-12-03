// FUN_006dcc00

void FUN_006dcc00(char *param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  code *pcVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  bool bVar12;
  long local_38;
  
  iVar3 = *(int *)(param_1 + 0x18);
  param_1[0x18] = -1;
  param_1[0x19] = -1;
  param_1[0x1a] = -1;
  param_1[0x1b] = -1;
  if (iVar3 == -1) goto LAB_006dcdb5;
  lVar4 = *(long *)(param_1 + 8);
  lVar11 = 0x240;
  if (*param_1 != '\0') {
    lVar11 = 0x338;
  }
  if (*(int *)(lVar4 + 0x44 + lVar11) == -1) {
                    /* try { // try from 006dcdcb to 006dcde2 has its CatchHandler @ 006dcee6 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e4ca,0x68,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007126f8);
  }
  plVar1 = (long *)(lVar4 + lVar11);
  plVar5 = *(long **)(param_1 + 0x10);
  iVar9 = (*(code *)PTR_epoll_ctl_00713b60)((int)plVar1[8],2,iVar3,0);
  if (iVar9 < 0) {
    (*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
    }
  }
  else {
    plVar2 = plVar1 + 1;
    LOCK();
    bVar12 = (int)plVar1[1] == 0;
    if (bVar12) {
      *(int *)(plVar1 + 1) = 1;
    }
    UNLOCK();
    if (bVar12) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006dce02;
LAB_006dcc9b:
      bVar7 = 0;
      LOCK();
      lVar10 = *plVar5;
      *plVar5 = *plVar5 + 1;
      UNLOCK();
      if (*plVar5 == 0 || SCARRY8(lVar10,1) != *plVar5 < 0) goto LAB_006dce1c;
    }
    else {
      FUN_00694de0(plVar1 + 1);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006dcc9b;
LAB_006dce02:
      bVar7 = FUN_00694c00();
      bVar7 = bVar7 ^ 1;
      LOCK();
      lVar10 = *plVar5;
      *plVar5 = *plVar5 + 1;
      UNLOCK();
      if (*plVar5 == 0 || SCARRY8(lVar10,1) != *plVar5 < 0) {
LAB_006dce1c:
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
    }
    lVar10 = plVar1[4];
    if (lVar10 == plVar1[2]) {
                    /* try { // try from 006dccc0 to 006dccc9 has its CatchHandler @ 006dce8c */
      FUN_006df3d0(plVar1 + 2);
    }
    *(long **)(plVar1[3] + lVar10 * 8) = plVar5;
    lVar10 = lVar10 + 1;
    plVar1[4] = lVar10;
    *plVar1 = lVar10;
    if (lVar10 == 0x10) {
      if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
        *(undefined1 *)((long)plVar1 + 0xc) = 1;
      }
      LOCK();
      lVar10 = *plVar2;
      *(int *)plVar2 = 0;
      UNLOCK();
      if ((int)lVar10 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,plVar2,0x81,1);
      }
                    /* try { // try from 006dcd27 to 006dcd2b has its CatchHandler @ 006dcee6 */
      local_38 = FUN_0067d2d0(lVar4 + lVar11 + 0x44);
      if (local_38 != 0) {
                    /* try { // try from 006dcd36 to 006dcd59 has its CatchHandler @ 006dceb6 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0(&DAT_0018e393,0x19,&local_38,&PTR_LAB_00712150,
                     &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712710);
      }
    }
    else {
      if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
        *(undefined1 *)((long)plVar1 + 0xc) = 1;
      }
      LOCK();
      lVar4 = *plVar2;
      *(int *)plVar2 = 0;
      UNLOCK();
      if ((int)lVar4 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,plVar2,0x81,1);
      }
    }
  }
  (*(code *)PTR_close_00713b10)(iVar3);
LAB_006dcdb5:
  FUN_006df220(param_1);
  return;
}

