// FUN_004b1a80

void FUN_004b1a80(byte *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  
  lVar10 = *param_2;
  uVar11 = *(ulong *)(lVar10 + 0x400);
  pcVar7 = (code *)PTR_free_00713af8;
  while (PTR_free_00713af8 = pcVar7, uVar11 != (param_2[2] & 0xffffffffffffffe0U)) {
    lVar10 = *(long *)(lVar10 + 0x408);
    if (lVar10 == 0) goto LAB_004b1bff;
    *param_2 = lVar10;
    pcVar7 = (code *)PTR_free_00713af8;
    uVar11 = *(ulong *)(lVar10 + 0x400);
  }
  lVar12 = param_2[1];
  if (lVar12 != lVar10) {
    do {
      if (((*(ulong *)(lVar12 + 0x410) >> 0x20 & 1) == 0) ||
         (0 < *(long *)(lVar12 + 0x418) - param_2[2])) break;
      if (*(long *)(lVar12 + 0x408) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070a7c8);
      }
      param_2[1] = *(long *)(lVar12 + 0x408);
      *(undefined8 *)(lVar12 + 0x400) = 0;
      *(undefined8 *)(lVar12 + 0x408) = 0;
      *(undefined8 *)(lVar12 + 0x410) = 0;
      lVar10 = *param_3;
      *(long *)(lVar12 + 0x400) = *(long *)(lVar10 + 0x400) + 0x20;
      lVar8 = 0;
      plVar1 = (long *)(lVar10 + 0x408);
      LOCK();
      lVar10 = *plVar1;
      if (lVar10 == 0) {
        *plVar1 = lVar12;
      }
      else {
        lVar8 = lVar10;
      }
      UNLOCK();
      if (lVar10 != 0) {
        *(long *)(lVar12 + 0x400) = *(long *)(lVar8 + 0x400) + 0x20;
        lVar9 = 0;
        LOCK();
        lVar10 = *(long *)(lVar8 + 0x408);
        if (lVar10 == 0) {
          *(long *)(lVar8 + 0x408) = lVar12;
        }
        else {
          lVar9 = lVar10;
        }
        UNLOCK();
        if (lVar10 != 0) {
          *(long *)(lVar12 + 0x400) = *(long *)(lVar9 + 0x400) + 0x20;
          LOCK();
          bVar13 = *(long *)(lVar9 + 0x408) == 0;
          if (bVar13) {
            *(long *)(lVar9 + 0x408) = lVar12;
          }
          UNLOCK();
          if (!bVar13) {
            (*pcVar7)();
          }
        }
      }
      lVar12 = param_2[1];
    } while (lVar12 != *param_2);
    lVar10 = *param_2;
  }
  if (((uint)*(ulong *)(lVar10 + 0x410) >> ((uint)param_2[2] & 0x1f) & 1) == 0) {
    if ((*(ulong *)(lVar10 + 0x410) >> 0x21 & 1) == 0) {
LAB_004b1bff:
      *param_1 = 0xfe;
    }
    else {
      *param_1 = 0xff;
    }
  }
  else {
    uVar11 = (ulong)(((uint)param_2[2] & 0x1f) << 5);
    puVar2 = (undefined8 *)(lVar10 + uVar11);
    uVar4 = puVar2[1];
    puVar3 = (undefined8 *)(lVar10 + 0x10 + uVar11);
    uVar5 = *puVar3;
    uVar6 = puVar3[1];
    *(undefined8 *)param_1 = *puVar2;
    *(undefined8 *)(param_1 + 8) = uVar4;
    *(undefined8 *)(param_1 + 0x10) = uVar5;
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    if (*param_1 < 0xfe) {
      param_2[2] = param_2[2] + 1;
    }
  }
  return;
}

