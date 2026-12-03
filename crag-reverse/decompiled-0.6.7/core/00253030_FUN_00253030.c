// FUN_00253030

void FUN_00253030(long param_1,ulong *param_2)

{
  ulong *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  bool bVar13;
  ulong *local_38;
  
  if (param_1 == 0) {
    LOCK();
    puVar1 = param_2 + 0x41;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if (*puVar1 == 0) {
      uVar5 = param_2[0x10];
      do {
        LOCK();
        uVar6 = param_2[0x10];
        bVar13 = uVar5 == uVar6;
        if (bVar13) {
          param_2[0x10] = uVar5 | param_2[0x32];
        }
        else {
          uVar5 = uVar6;
        }
        UNLOCK();
      } while (!bVar13);
      uVar6 = param_2[0x32];
      if ((uVar6 & uVar5) == 0) {
        FUN_004b94b0(param_2 + 0x20);
        uVar6 = param_2[0x32];
      }
      uVar11 = *param_2;
      uVar12 = ~uVar6;
      uVar10 = 0;
      while( true ) {
        while( true ) {
          uVar7 = uVar6 - 1 & uVar11;
          lVar9 = uVar7 * 0x40;
          uVar6 = *(ulong *)(param_2[0x33] + lVar9);
          if (uVar11 + 1 != uVar6) break;
          if (param_2[0x30] <= uVar7 + 1) {
            uVar6 = (uVar11 & -param_2[0x31]) + param_2[0x31];
          }
          uVar11 = uVar6;
          lVar9 = param_2[0x33] + lVar9;
                    /* try { // try from 002531df to 002531e3 has its CatchHandler @ 0025355b */
          FUN_00281130(lVar9 + 8);
          if (*(long *)(lVar9 + 0x30) == -1) {
            uVar6 = param_2[0x32];
          }
          else {
            FUN_00252ac0(*(long *)(lVar9 + 0x30),*(undefined8 *)(lVar9 + 0x38));
            uVar6 = param_2[0x32];
          }
        }
        if ((uVar5 & uVar12) == uVar11) break;
        if (uVar10 < 7) {
          if (uVar10 != 0) {
            uVar8 = uVar10 * uVar10;
            uVar4 = uVar8 & 7;
            if (6 < uVar8 - 1) {
              uVar8 = uVar8 & 0xfffffff8;
              do {
                uVar8 = uVar8 - 8;
              } while (uVar8 != 0);
              if (uVar4 == 0) goto LAB_00253186;
            }
            do {
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        else {
          (*(code *)PTR_sched_yield_00713b68)();
        }
LAB_00253186:
        uVar10 = uVar10 + 1;
        uVar6 = param_2[0x32];
      }
      LOCK();
      uVar5 = param_2[0x42];
      *(char *)(param_2 + 0x42) = '\x01';
      UNLOCK();
      if ((char)uVar5 != '\0') {
                    /* try { // try from 002532c7 to 002532ce has its CatchHandler @ 00253528 */
        FUN_0025b2b0(param_2);
LAB_002532cf:
        (*(code *)PTR_free_00713af8)(param_2);
        return;
      }
    }
  }
  else if (param_1 == 1) {
    LOCK();
    puVar1 = param_2 + 0x31;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if (*puVar1 == 0) {
      LOCK();
      puVar1 = param_2 + 0x10;
      uVar5 = *puVar1;
      *puVar1 = *puVar1 | 1;
      puVar2 = PTR_sched_yield_00713b68;
      UNLOCK();
      if ((uVar5 & 1) == 0) {
        uVar5 = param_2[0x10];
        uVar10 = 0;
        if ((~(uint)uVar5 & 0x3e) == 0) {
          uVar10 = 0;
          do {
            if (uVar10 < 7) {
              if (uVar10 != 0) {
                uVar8 = uVar10 * uVar10;
                uVar4 = uVar8 & 7;
                if (6 < uVar8 - 1) {
                  uVar8 = uVar8 & 0xfffffff8;
                  do {
                    uVar8 = uVar8 - 8;
                  } while (uVar8 != 0);
                  if (uVar4 == 0) goto LAB_002530a3;
                }
                do {
                  uVar4 = uVar4 - 1;
                } while (uVar4 != 0);
              }
            }
            else {
              (*(code *)puVar2)();
            }
LAB_002530a3:
            uVar10 = uVar10 + 1;
            uVar5 = param_2[0x10];
          } while ((~(uint)uVar5 & 0x3e) == 0);
        }
        uVar11 = *param_2;
        LOCK();
        uVar6 = param_2[1];
        param_2[1] = 0;
        puVar3 = PTR_sched_yield_00713b68;
        UNLOCK();
        uVar12 = uVar11 >> 1;
        puVar2 = PTR_sched_yield_00713b68;
        if (uVar6 == 0 && uVar12 != uVar5 >> 1) {
          do {
            if (uVar10 < 7) {
              if (uVar10 != 0) {
                uVar8 = uVar10 * uVar10;
                uVar4 = uVar8 & 7;
                if (6 < uVar8 - 1) {
                  uVar8 = uVar8 & 0xfffffff8;
                  do {
                    uVar8 = uVar8 - 8;
                  } while (uVar8 != 0);
                  if (uVar4 == 0) goto LAB_00253323;
                }
                do {
                  uVar4 = uVar4 - 1;
                } while (uVar4 != 0);
              }
            }
            else {
              (*(code *)puVar3)();
            }
LAB_00253323:
            uVar10 = uVar10 + 1;
            LOCK();
            uVar6 = param_2[1];
            param_2[1] = 0;
            UNLOCK();
            puVar2 = PTR_sched_yield_00713b68;
          } while (uVar6 == 0);
        }
        while (puVar3 = PTR_sched_yield_00713b68, PTR_sched_yield_00713b68 = puVar2,
              uVar12 != uVar5 >> 1) {
          uVar10 = (uint)uVar12 & 0x1f;
          if (uVar10 == 0x1f) {
            if (*(long *)(uVar6 + 0x7c0) == 0) {
              uVar10 = 0;
              do {
                if (uVar10 < 7) {
                  if (uVar10 != 0) {
                    uVar8 = uVar10 * uVar10;
                    uVar4 = uVar8 & 7;
                    if (6 < uVar8 - 1) {
                      uVar8 = uVar8 & 0xfffffff8;
                      do {
                        uVar8 = uVar8 - 8;
                      } while (uVar8 != 0);
                      if (uVar4 == 0) goto LAB_002534c2;
                    }
                    do {
                      uVar4 = uVar4 - 1;
                    } while (uVar4 != 0);
                  }
                }
                else {
                  (*(code *)puVar3)();
                }
LAB_002534c2:
                uVar10 = uVar10 + 1;
              } while (*(long *)(uVar6 + 0x7c0) == 0);
            }
            uVar7 = *(ulong *)(uVar6 + 0x7c0);
            (*(code *)PTR_free_00713af8)(uVar6);
          }
          else {
            uVar12 = (ulong)(uVar10 << 6);
            lVar9 = uVar6 + uVar12;
            if ((*(ulong *)(uVar6 + 0x38 + uVar12) & 1) == 0) {
              uVar10 = 0;
              do {
                if (uVar10 < 7) {
                  if (uVar10 != 0) {
                    uVar8 = uVar10 * uVar10;
                    uVar4 = uVar8 & 7;
                    if (6 < uVar8 - 1) {
                      uVar8 = uVar8 & 0xfffffff8;
                      do {
                        uVar8 = uVar8 - 8;
                      } while (uVar8 != 0);
                      if (uVar4 == 0) goto LAB_00253432;
                    }
                    do {
                      uVar4 = uVar4 - 1;
                    } while (uVar4 != 0);
                  }
                }
                else {
                  (*(code *)puVar3)();
                }
LAB_00253432:
                uVar10 = uVar10 + 1;
              } while ((*(ulong *)(lVar9 + 0x38) & 1) == 0);
            }
                    /* try { // try from 00253490 to 00253497 has its CatchHandler @ 0025353e */
            FUN_00281130(lVar9);
            uVar7 = uVar6;
            if (*(long *)(lVar9 + 0x28) != -1) {
              FUN_00252ac0(*(long *)(lVar9 + 0x28),*(undefined8 *)(lVar9 + 0x30));
            }
          }
          uVar11 = uVar11 + 2;
          uVar6 = uVar7;
          puVar2 = PTR_sched_yield_00713b68;
          PTR_sched_yield_00713b68 = puVar3;
          uVar12 = uVar11 >> 1;
        }
        if (uVar6 != 0) {
          (*(code *)PTR_free_00713af8)(uVar6);
        }
        *param_2 = uVar11 & 0xfffffffffffffffe;
      }
      LOCK();
      uVar5 = param_2[0x32];
      *(char *)(param_2 + 0x32) = '\x01';
      UNLOCK();
      if ((char)uVar5 != '\0') {
        local_38 = param_2;
        FUN_0024bf30(&local_38);
      }
    }
  }
  else {
    LOCK();
    puVar1 = param_2 + 0xf;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if (*puVar1 == 0) {
      FUN_004cc900(param_2);
      LOCK();
      uVar5 = param_2[0x10];
      *(char *)(param_2 + 0x10) = '\x01';
      UNLOCK();
      if ((char)uVar5 != '\0') {
                    /* try { // try from 002532ad to 002532b4 has its CatchHandler @ 0025352a */
        FUN_0025c4e0(param_2);
        goto LAB_002532cf;
      }
    }
  }
  return;
}

