// FUN_004b1de0

void FUN_004b1de0(ulong *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  bool bVar10;
  
  lVar7 = *param_2;
  uVar3 = *(ulong *)(lVar7 + 0x300);
  pcVar4 = (code *)PTR_free_00713af8;
  while (PTR_free_00713af8 = pcVar4, uVar3 != (param_2[2] & 0xffffffffffffffe0U)) {
    lVar7 = *(long *)(lVar7 + 0x308);
    if (lVar7 == 0) goto LAB_004b1f61;
    *param_2 = lVar7;
    pcVar4 = (code *)PTR_free_00713af8;
    uVar3 = *(ulong *)(lVar7 + 0x300);
  }
  lVar9 = param_2[1];
  if (lVar9 != lVar7) {
    do {
      if (((*(ulong *)(lVar9 + 0x310) >> 0x20 & 1) == 0) ||
         (0 < *(long *)(lVar9 + 0x318) - param_2[2])) break;
      if (*(long *)(lVar9 + 0x308) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070a7c8);
      }
      param_2[1] = *(long *)(lVar9 + 0x308);
      *(undefined8 *)(lVar9 + 0x300) = 0;
      *(undefined8 *)(lVar9 + 0x308) = 0;
      *(undefined8 *)(lVar9 + 0x310) = 0;
      lVar7 = *param_3;
      *(long *)(lVar9 + 0x300) = *(long *)(lVar7 + 0x300) + 0x20;
      lVar5 = 0;
      plVar1 = (long *)(lVar7 + 0x308);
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
        *(long *)(lVar9 + 0x300) = *(long *)(lVar5 + 0x300) + 0x20;
        lVar6 = 0;
        LOCK();
        lVar7 = *(long *)(lVar5 + 0x308);
        if (lVar7 == 0) {
          *(long *)(lVar5 + 0x308) = lVar9;
        }
        else {
          lVar6 = lVar7;
        }
        UNLOCK();
        if (lVar7 != 0) {
          *(long *)(lVar9 + 0x300) = *(long *)(lVar6 + 0x300) + 0x20;
          LOCK();
          bVar10 = *(long *)(lVar6 + 0x308) == 0;
          if (bVar10) {
            *(long *)(lVar6 + 0x308) = lVar9;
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
  if (((uint)*(ulong *)(lVar7 + 0x310) >> ((uint)param_2[2] & 0x1f) & 1) == 0) {
    if ((*(ulong *)(lVar7 + 0x310) >> 0x21 & 1) == 0) {
LAB_004b1f61:
      *param_1 = 0xfffffffffffffffe;
    }
    else {
      *param_1 = 0xffffffffffffffff;
    }
  }
  else {
    uVar8 = (ulong)((uint)param_2[2] & 0x1f);
    puVar2 = (ulong *)(lVar7 + uVar8 * 0x18);
    uVar3 = puVar2[1];
    *param_1 = *puVar2;
    param_1[1] = uVar3;
    param_1[2] = *(ulong *)(lVar7 + 0x10 + uVar8 * 0x18);
    if (*param_1 < 0xfffffffffffffffe) {
      param_2[2] = param_2[2] + 1;
    }
  }
  return;
}

