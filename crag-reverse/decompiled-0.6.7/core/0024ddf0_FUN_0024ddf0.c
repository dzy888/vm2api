// FUN_0024ddf0

void FUN_0024ddf0(char *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  bool bVar11;
  long local_40;
  long *local_38;
  
  iVar2 = *(int *)(param_1 + 0x18);
  param_1[0x18] = -1;
  param_1[0x19] = -1;
  param_1[0x1a] = -1;
  param_1[0x1b] = -1;
  if (iVar2 != -1) {
    lVar3 = *(long *)(param_1 + 8);
    lVar9 = 0x240;
    if (*param_1 != '\0') {
      lVar9 = 0x338;
    }
    if (*(int *)(lVar3 + 0x44 + lVar9) == -1) {
                    /* try { // try from 0024dfcc to 0024dfe3 has its CatchHandler @ 0024e0da */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e4ca,0x68,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007126f8);
    }
    plVar1 = (long *)(lVar3 + lVar9);
    iVar7 = (*(code *)PTR_epoll_ctl_00713b60)((int)plVar1[8],2,iVar2,0);
    if (iVar7 < 0) {
      (*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
      }
    }
    else {
      plVar10 = plVar1 + 1;
      LOCK();
      bVar11 = (int)plVar1[1] == 0;
      if (bVar11) {
        *(int *)(plVar1 + 1) = 1;
      }
      UNLOCK();
      if (!bVar11) {
        FUN_00694de0(plVar10);
      }
      local_38 = plVar10;
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
        bVar5 = 0;
        plVar10 = *(long **)(param_1 + 0x10);
        LOCK();
        lVar8 = *plVar10;
        *plVar10 = *plVar10 + 1;
        UNLOCK();
        if (*plVar10 == 0 || SCARRY8(lVar8,1) != *plVar10 < 0) {
LAB_0024e00e:
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
      }
      else {
        bVar5 = FUN_00694c00();
        bVar5 = bVar5 ^ 1;
        plVar10 = *(long **)(param_1 + 0x10);
        LOCK();
        lVar8 = *plVar10;
        *plVar10 = *plVar10 + 1;
        UNLOCK();
        if (*plVar10 == 0 || SCARRY8(lVar8,1) != *plVar10 < 0) goto LAB_0024e00e;
      }
      lVar8 = plVar1[4];
      if (lVar8 == plVar1[2]) {
                    /* try { // try from 0024deab to 0024deb3 has its CatchHandler @ 0024e082 */
        FUN_006df3d0(plVar1 + 2);
      }
      *(long **)(plVar1[3] + lVar8 * 8) = plVar10;
      lVar8 = lVar8 + 1;
      plVar1[4] = lVar8;
      *plVar1 = lVar8;
      if (lVar8 == 0x10) {
        plVar10 = plVar1 + 1;
        if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
          *(undefined1 *)((long)plVar1 + 0xc) = 1;
        }
        LOCK();
        lVar8 = *plVar10;
        *(int *)plVar10 = 0;
        UNLOCK();
        if ((int)lVar8 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar10,0x81,1);
        }
                    /* try { // try from 0024df0f to 0024df13 has its CatchHandler @ 0024e0da */
        local_40 = FUN_0067d2d0(lVar3 + lVar9 + 0x44);
        if (local_40 != 0) {
                    /* try { // try from 0024df1e to 0024df41 has its CatchHandler @ 0024e0b2 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0(&DAT_0018e393,0x19,&local_40,&PTR_LAB_00712150,
                       &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712710);
        }
      }
      else {
        plVar10 = plVar1 + 1;
        if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
          *(undefined1 *)((long)plVar1 + 0xc) = 1;
        }
        LOCK();
        lVar3 = *plVar10;
        *(int *)plVar10 = 0;
        UNLOCK();
        if ((int)lVar3 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar10,0x81,1);
        }
      }
    }
    (*(code *)PTR_close_00713b10)(iVar2);
  }
                    /* try { // try from 0024df9d to 0024dfa4 has its CatchHandler @ 0024e0ad */
  FUN_006df220(param_1);
  if (*(int *)(param_1 + 0x18) == -1) {
    return;
  }
  (*(code *)PTR_close_00713b10)();
  return;
}

