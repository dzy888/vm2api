// FUN_006cf0a0

void FUN_006cf0a0(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined1 uVar2;
  int iVar3;
  long *plVar4;
  code *pcVar5;
  undefined *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  short *psVar12;
  
  if (*(char *)(param_2 + 1) == '\0') {
    piVar7 = (int *)(*(code *)PTR___errno_location_00713b48)();
    puVar6 = PTR_readdir64_00714018;
    plVar4 = (long *)*param_2;
    do {
      while( true ) {
        *piVar7 = 0;
        puVar8 = (undefined8 *)(*(code *)puVar6)(plVar4[5]);
        if (puVar8 == (undefined8 *)0x0) {
          *(undefined1 *)(param_2 + 1) = 1;
          iVar3 = *piVar7;
          if ((long)iVar3 == 0) {
            uVar11 = 0;
            goto LAB_006cf1e7;
          }
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
          }
          param_1[1] = 0;
          param_1[2] = (long)iVar3 << 0x20 | 2;
          goto LAB_006cf1e2;
        }
        psVar12 = (short *)((long)puVar8 + 0x13);
        lVar9 = (*(code *)PTR_strlen_00713b98)(psVar12);
        if (lVar9 == 1) break;
        if (lVar9 != 2) {
          uVar11 = *puVar8;
          uVar2 = *(undefined1 *)((long)puVar8 + 0x12);
          if (lVar9 != -1) goto LAB_006cf197;
          lVar9 = 0;
          lVar10 = 1;
          goto LAB_006cf1b1;
        }
        if (*psVar12 != 0x2e2e) goto LAB_006cf120;
      }
    } while (*(char *)psVar12 == '.');
LAB_006cf120:
    uVar11 = *puVar8;
    uVar2 = *(undefined1 *)((long)puVar8 + 0x12);
LAB_006cf197:
    lVar9 = lVar9 + 1;
    lVar10 = (*(code *)PTR_malloc_00713ae0)(lVar9);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(1,lVar9);
    }
LAB_006cf1b1:
    (*(code *)PTR_memcpy_00713ae8)(lVar10,psVar12);
    LOCK();
    lVar1 = *plVar4;
    *plVar4 = *plVar4 + 1;
    UNLOCK();
    if (*plVar4 == 0 || SCARRY8(lVar1,1) != *plVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    param_1[1] = plVar4;
    param_1[2] = lVar10;
    param_1[3] = lVar9;
    param_1[4] = uVar11;
    *(undefined1 *)(param_1 + 5) = uVar2;
LAB_006cf1e2:
    uVar11 = 1;
  }
  else {
    uVar11 = 0;
  }
LAB_006cf1e7:
  *param_1 = uVar11;
  return;
}

