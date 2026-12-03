// FUN_002491c0

void FUN_002491c0(int *param_1)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  code *pcVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  bool bVar12;
  long lStack_40;
  long *plStack_38;
  
  if (*param_1 == 2) {
    uVar3 = *(ulong *)(param_1 + 2);
    if ((((uint)uVar3 & 3) - 2 < 2) || ((uVar3 & 3) == 0)) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x002491e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar3 + 0x17))(uVar3 - 1);
    return;
  }
  iVar2 = param_1[6];
  param_1[6] = -1;
  if (iVar2 != -1) {
    lVar4 = *(long *)(param_1 + 2);
    lVar10 = 0x240;
    if ((char)*param_1 != '\0') {
      lVar10 = 0x338;
    }
    if (*(int *)(lVar4 + 0x44 + lVar10) == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e4ca,0x68,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007126f8);
    }
    plVar1 = (long *)(lVar4 + lVar10);
    iVar8 = (*(code *)PTR_epoll_ctl_00713b60)((int)plVar1[8],2,iVar2,0);
    if (iVar8 < 0) {
      (*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
      }
    }
    else {
      plVar11 = plVar1 + 1;
      LOCK();
      bVar12 = (int)plVar1[1] == 0;
      if (bVar12) {
        *(int *)(plVar1 + 1) = 1;
      }
      UNLOCK();
      if (!bVar12) {
        FUN_00694de0(plVar11);
      }
      plStack_38 = plVar11;
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
        bVar6 = 0;
        plVar11 = *(long **)(param_1 + 4);
        LOCK();
        lVar9 = *plVar11;
        *plVar11 = *plVar11 + 1;
        UNLOCK();
        if (*plVar11 == 0 || SCARRY8(lVar9,1) != *plVar11 < 0) {
LAB_00282563:
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
      }
      else {
        bVar6 = FUN_00694c00();
        bVar6 = bVar6 ^ 1;
        plVar11 = *(long **)(param_1 + 4);
        LOCK();
        lVar9 = *plVar11;
        *plVar11 = *plVar11 + 1;
        UNLOCK();
        if (*plVar11 == 0 || SCARRY8(lVar9,1) != *plVar11 < 0) goto LAB_00282563;
      }
      lVar9 = plVar1[4];
      if (lVar9 == plVar1[2]) {
        FUN_006df3d0(plVar1 + 2);
      }
      *(long **)(plVar1[3] + lVar9 * 8) = plVar11;
      lVar9 = lVar9 + 1;
      plVar1[4] = lVar9;
      *plVar1 = lVar9;
      if (lVar9 == 0x10) {
        plVar11 = plVar1 + 1;
        if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
          *(undefined1 *)((long)plVar1 + 0xc) = 1;
        }
        LOCK();
        lVar9 = *plVar11;
        *(int *)plVar11 = 0;
        UNLOCK();
        if ((int)lVar9 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar11,0x81,1);
        }
        lStack_40 = FUN_0067d2d0(lVar4 + lVar10 + 0x44);
        if (lStack_40 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0(&DAT_0018e393,0x19,&lStack_40,&PTR_LAB_00712150,
                       &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712710);
        }
      }
      else {
        plVar11 = plVar1 + 1;
        if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
          *(undefined1 *)((long)plVar1 + 0xc) = 1;
        }
        LOCK();
        lVar4 = *plVar11;
        *(int *)plVar11 = 0;
        UNLOCK();
        if ((int)lVar4 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar11,0x81,1);
        }
      }
    }
    (*(code *)PTR_close_00713b10)(iVar2);
    if (param_1[6] != -1) {
      (*(code *)PTR_close_00713b10)();
    }
  }
  FUN_006df220(param_1);
  return;
}

