// FUN_004b18a0

void FUN_004b18a0(ulong *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  bool bVar15;
  
  lVar13 = *param_2;
  uVar3 = *(ulong *)(lVar13 + 0xd00);
  pcVar10 = (code *)PTR_free_00713af8;
  while (PTR_free_00713af8 = pcVar10, uVar3 != (param_2[2] & 0xffffffffffffffe0U)) {
    lVar13 = *(long *)(lVar13 + 0xd08);
    if (lVar13 == 0) goto LAB_004b1a4e;
    *param_2 = lVar13;
    pcVar10 = (code *)PTR_free_00713af8;
    uVar3 = *(ulong *)(lVar13 + 0xd00);
  }
  lVar14 = param_2[1];
  if (lVar14 != lVar13) {
    do {
      if (((*(ulong *)(lVar14 + 0xd10) >> 0x20 & 1) == 0) ||
         (0 < *(long *)(lVar14 + 0xd18) - param_2[2])) break;
      if (*(long *)(lVar14 + 0xd08) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070a7c8);
      }
      param_2[1] = *(long *)(lVar14 + 0xd08);
      *(undefined8 *)(lVar14 + 0xd00) = 0;
      *(undefined8 *)(lVar14 + 0xd08) = 0;
      *(undefined8 *)(lVar14 + 0xd10) = 0;
      lVar13 = *param_3;
      *(long *)(lVar14 + 0xd00) = *(long *)(lVar13 + 0xd00) + 0x20;
      lVar11 = 0;
      plVar1 = (long *)(lVar13 + 0xd08);
      LOCK();
      lVar13 = *plVar1;
      if (lVar13 == 0) {
        *plVar1 = lVar14;
      }
      else {
        lVar11 = lVar13;
      }
      UNLOCK();
      if (lVar13 != 0) {
        *(long *)(lVar14 + 0xd00) = *(long *)(lVar11 + 0xd00) + 0x20;
        lVar12 = 0;
        LOCK();
        lVar13 = *(long *)(lVar11 + 0xd08);
        if (lVar13 == 0) {
          *(long *)(lVar11 + 0xd08) = lVar14;
        }
        else {
          lVar12 = lVar13;
        }
        UNLOCK();
        if (lVar13 != 0) {
          *(long *)(lVar14 + 0xd00) = *(long *)(lVar12 + 0xd00) + 0x20;
          LOCK();
          bVar15 = *(long *)(lVar12 + 0xd08) == 0;
          if (bVar15) {
            *(long *)(lVar12 + 0xd08) = lVar14;
          }
          UNLOCK();
          if (!bVar15) {
            (*pcVar10)();
          }
        }
      }
      lVar14 = param_2[1];
    } while (lVar14 != *param_2);
    lVar13 = *param_2;
  }
  if (((uint)*(ulong *)(lVar13 + 0xd10) >> ((uint)param_2[2] & 0x1f) & 1) == 0) {
    if ((*(ulong *)(lVar13 + 0xd10) >> 0x21 & 1) == 0) {
LAB_004b1a4e:
      *param_1 = 0xfffffffffffffffe;
    }
    else {
      *param_1 = 0xffffffffffffffff;
    }
  }
  else {
    lVar14 = (ulong)((uint)param_2[2] & 0x1f) * 0x68;
    uVar3 = ((ulong *)(lVar13 + lVar14))[1];
    puVar2 = (ulong *)(lVar13 + 0x10 + lVar14);
    uVar4 = *puVar2;
    uVar5 = puVar2[1];
    puVar2 = (ulong *)(lVar13 + 0x20 + lVar14);
    uVar6 = *puVar2;
    uVar7 = puVar2[1];
    puVar2 = (ulong *)(lVar13 + 0x30 + lVar14);
    uVar8 = *puVar2;
    uVar9 = puVar2[1];
    *param_1 = *(ulong *)(lVar13 + lVar14);
    param_1[1] = uVar3;
    param_1[0xc] = *(ulong *)(lVar13 + 0x60 + lVar14);
    puVar2 = (ulong *)(lVar13 + 0x50 + lVar14);
    uVar3 = puVar2[1];
    param_1[10] = *puVar2;
    param_1[0xb] = uVar3;
    puVar2 = (ulong *)(lVar13 + 0x40 + lVar14);
    uVar3 = puVar2[1];
    param_1[8] = *puVar2;
    param_1[9] = uVar3;
    param_1[6] = uVar8;
    param_1[7] = uVar9;
    param_1[4] = uVar6;
    param_1[5] = uVar7;
    param_1[2] = uVar4;
    param_1[3] = uVar5;
    if (*param_1 < 0xfffffffffffffffe) {
      param_2[2] = param_2[2] + 1;
    }
  }
  return;
}

