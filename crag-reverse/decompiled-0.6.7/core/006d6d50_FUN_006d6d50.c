// FUN_006d6d50

undefined1  [16] FUN_006d6d50(long param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  long lVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  bool bVar14;
  undefined1 auVar15 [16];
  
  lVar13 = *(long *)(param_1 + 0x370);
  uVar9 = CONCAT71((int7)((ulong)param_3 >> 8),2);
  if (lVar13 != 0) {
    lVar12 = 0;
    pcVar11 = (code *)PTR_syscall_00713b00;
    do {
      uVar7 = (int)param_2 + (int)lVar12 & 0xf;
      if (((uint)lVar13 >> uVar7 & 1) != 0) {
        piVar1 = (int *)(param_1 + (ulong)(uVar7 * 0x30));
        piVar2 = (int *)(param_1 + (ulong)(uVar7 * 0x30));
        LOCK();
        bVar14 = *piVar2 == 0;
        if (bVar14) {
          *piVar2 = 1;
        }
        UNLOCK();
        if (bVar14) {
          if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006d6e72;
LAB_006d6de4:
          lVar8 = *(long *)(piVar1 + 8);
          if (lVar8 == 0) goto LAB_006d6df9;
          bVar6 = 0;
        }
        else {
          FUN_00694de0(piVar1,param_2,uVar9);
          uVar9 = CONCAT71((int7)((ulong)extraout_RDX_00 >> 8),2);
          pcVar11 = (code *)PTR_syscall_00713b00;
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006d6de4;
LAB_006d6e72:
          bVar6 = FUN_00694c00();
          lVar8 = *(long *)(piVar1 + 8);
          if (lVar8 == 0) {
            uVar9 = CONCAT71((int7)((ulong)extraout_RDX_01 >> 8),2);
            pcVar11 = (code *)PTR_syscall_00713b00;
            if (bVar6 != 0) {
LAB_006d6df9:
              if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
                cVar5 = FUN_00694c00();
                pcVar11 = (code *)PTR_syscall_00713b00;
                uVar9 = CONCAT71((int7)((ulong)extraout_RDX >> 8),2);
                if (cVar5 == '\0') {
                  *(undefined1 *)(piVar1 + 1) = 1;
                }
              }
            }
            LOCK();
            iVar3 = *piVar1;
            *piVar1 = 0;
            UNLOCK();
            if (iVar3 == 2) {
              (*pcVar11)(0xca,piVar1,0x81,1);
              uVar9 = CONCAT71((int7)((ulong)extraout_RDX_02 >> 8),2);
            }
            goto LAB_006d6d9d;
          }
          bVar6 = bVar6 ^ 1;
        }
        lVar12 = *(long *)(piVar1 + 6);
        uVar9 = 0;
        if (*(ulong *)(piVar1 + 2) <= lVar12 + 1U) {
          uVar9 = *(ulong *)(piVar1 + 2);
        }
        lVar10 = (lVar12 - uVar9) + 1;
        *(long *)(piVar1 + 6) = lVar10;
        *(long *)(piVar1 + 8) = lVar8 + -1;
        lVar13 = *(long *)(*(long *)(piVar1 + 4) + lVar12 * 0x10);
        bVar4 = *(byte *)(*(long *)(piVar1 + 4) + 8 + lVar12 * 0x10);
        if (lVar8 + -1 == 0) {
          LOCK();
          *(ulong *)(param_1 + 0x370) = *(ulong *)(param_1 + 0x370) & ~(1L << (sbyte)uVar7);
          UNLOCK();
        }
        if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar5 = FUN_00694c00(param_1,lVar10,bVar4), cVar5 == '\0')) {
          *(undefined1 *)(piVar1 + 1) = 1;
        }
        uVar9 = (ulong)bVar4;
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = 0;
        UNLOCK();
        if (iVar3 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
        }
        break;
      }
LAB_006d6d9d:
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x10);
  }
  auVar15._8_8_ = uVar9;
  auVar15._0_8_ = lVar13;
  return auVar15;
}

