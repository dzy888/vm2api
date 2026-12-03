// FUN_004b1f90

void FUN_004b1f90(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  bool bVar10;
  
  lVar7 = *param_2;
  uVar8 = *(ulong *)(lVar7 + 0x600);
  pcVar4 = (code *)PTR_free_00713af8;
  while (PTR_free_00713af8 = pcVar4, uVar8 != (param_2[2] & 0xffffffffffffffe0U)) {
    lVar7 = *(long *)(lVar7 + 0x608);
    if (lVar7 == 0) goto LAB_004b2129;
    *param_2 = lVar7;
    pcVar4 = (code *)PTR_free_00713af8;
    uVar8 = *(ulong *)(lVar7 + 0x600);
  }
  lVar9 = param_2[1];
  if (lVar9 != lVar7) {
    do {
      if (((*(ulong *)(lVar9 + 0x610) >> 0x20 & 1) == 0) ||
         (0 < *(long *)(lVar9 + 0x618) - param_2[2])) break;
      if (*(long *)(lVar9 + 0x608) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070a7c8);
      }
      param_2[1] = *(long *)(lVar9 + 0x608);
      *(undefined8 *)(lVar9 + 0x600) = 0;
      *(undefined8 *)(lVar9 + 0x608) = 0;
      *(undefined8 *)(lVar9 + 0x610) = 0;
      lVar7 = *param_3;
      *(long *)(lVar9 + 0x600) = *(long *)(lVar7 + 0x600) + 0x20;
      lVar5 = 0;
      plVar1 = (long *)(lVar7 + 0x608);
      LOCK();
      lVar7 = *plVar1;
      if (lVar7 == 0) {
        *plVar1 = lVar9;
      }
      else {
        lVar5 = lVar7;
      }
      UNLOCK();
      if (lVar7 != 0) {
        *(long *)(lVar9 + 0x600) = *(long *)(lVar5 + 0x600) + 0x20;
        lVar6 = 0;
        LOCK();
        lVar7 = *(long *)(lVar5 + 0x608);
        if (lVar7 == 0) {
          *(long *)(lVar5 + 0x608) = lVar9;
        }
        else {
          lVar6 = lVar7;
        }
        UNLOCK();
        if (lVar7 != 0) {
          *(long *)(lVar9 + 0x600) = *(long *)(lVar6 + 0x600) + 0x20;
          LOCK();
          bVar10 = *(long *)(lVar6 + 0x608) == 0;
          if (bVar10) {
            *(long *)(lVar6 + 0x608) = lVar9;
          }
          UNLOCK();
          if (!bVar10) {
            (*pcVar4)();
          }
        }
      }
      lVar9 = param_2[1];
    } while (lVar9 != *param_2);
    lVar7 = *param_2;
  }
  if (((uint)*(ulong *)(lVar7 + 0x610) >> ((uint)param_2[2] & 0x1f) & 1) == 0) {
    if ((*(ulong *)(lVar7 + 0x610) >> 0x21 & 1) == 0) {
LAB_004b2129:
      *param_1 = -1;
    }
    else {
      *param_1 = 2;
    }
  }
  else {
    uVar8 = (ulong)(((uint)param_2[2] & 0x1f) * 0x30);
    lVar9 = ((long *)(lVar7 + uVar8))[1];
    plVar1 = (long *)(lVar7 + 0x10 + uVar8);
    lVar5 = *plVar1;
    lVar6 = plVar1[1];
    plVar1 = (long *)(lVar7 + 0x20 + uVar8);
    lVar2 = *plVar1;
    lVar3 = plVar1[1];
    *param_1 = *(long *)(lVar7 + uVar8);
    param_1[1] = lVar9;
    param_1[4] = lVar2;
    param_1[5] = lVar3;
    param_1[2] = lVar5;
    param_1[3] = lVar6;
    if ((*param_1 != 2) && (*param_1 != -1)) {
      param_2[2] = param_2[2] + 1;
    }
  }
  return;
}

