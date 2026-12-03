// FUN_006cc030

/* WARNING: Type propagation algorithm not settling */

ulong FUN_006cc030(long param_1,uint *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  
  puVar7 = PTR_dup2_00713d28;
  puVar6 = PTR___errno_location_00713b48;
  uVar1 = *param_2;
  if (uVar1 == 0) {
LAB_006cc0be:
    puVar7 = PTR_dup2_00713d28;
    puVar6 = PTR___errno_location_00713b48;
    uVar2 = param_2[2];
    if (uVar2 == 0) {
LAB_006cc131:
      puVar7 = PTR_dup2_00713d28;
      puVar6 = PTR___errno_location_00713b48;
      uVar5 = param_2[4];
      if (uVar5 == 0) {
LAB_006cc1a1:
        lVar12 = *(long *)(param_1 + 0xb0);
        if (((lVar12 == 0) ||
            (iVar9 = (*(code *)PTR_setgroups_00713fb0)(*(undefined8 *)(param_1 + 0xb8),lVar12),
            iVar9 != -1)) &&
           ((*(char *)(param_1 + 0x38) == '\0' ||
            (iVar9 = (*(code *)PTR_setgid_00713fb8)(*(undefined4 *)(param_1 + 0x3c)), iVar9 != -1)))
           ) {
          if (*(char *)(param_1 + 0x30) != '\0') {
            uVar4 = *(undefined4 *)(param_1 + 0x34);
            if ((lVar12 == 0) && (iVar9 = (*(code *)PTR_setgroups_00713fb0)(0,0), iVar9 == -1)) {
              piVar10 = (int *)(*(code *)PTR___errno_location_00713b48)();
              lVar12 = (long)*piVar10;
              if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
              }
              if (*piVar10 != 1) goto LAB_006cc305;
            }
            iVar9 = (*(code *)PTR_setuid_00713fc0)(uVar4);
            if (iVar9 == -1) goto LAB_006cc2e5;
          }
          if ((((((*(long *)(param_1 + 0xa0) == 0) ||
                 (iVar9 = (*(code *)PTR_chroot_00713fc8)(), iVar9 != -1)) &&
                ((*(long *)(param_1 + 0x90) == 0 ||
                 (iVar9 = (*(code *)PTR_chdir_00713fd0)(), iVar9 != -1)))) &&
               ((*(char *)(param_1 + 0x40) == '\0' ||
                (iVar9 = (*(code *)PTR_setpgid_00713fd8)(0,*(undefined4 *)(param_1 + 0x44)),
                iVar9 != -1)))) &&
              ((*(char *)(param_1 + 0xc2) != '\x01' ||
               (iVar9 = (*(code *)PTR_setsid_00713c18)(), iVar9 != -1)))) &&
             (lVar12 = (*(code *)PTR_signal_00713d90)(0xd,0), lVar12 != -1)) {
            puVar11 = *(undefined8 **)(param_1 + 0x20);
            lVar12 = *(long *)(param_1 + 0x28) << 4;
            do {
              if (lVar12 == 0) {
                if (param_3 != 0) {
                  puVar11 = *(undefined8 **)PTR_environ_00713f08;
                  *(undefined8 *)PTR_environ_00713f08 = *(undefined8 *)(param_3 + 8);
                }
                (*(code *)PTR_execvp_00713fe0)
                          (*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 8));
                piVar10 = (int *)(*(code *)PTR___errno_location_00713b48)();
                iVar9 = *piVar10;
                if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                  PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
                }
                if (param_3 != 0) {
                  *(undefined8 **)PTR_environ_00713f08 = puVar11;
                }
                if (1 < uVar1) {
                  (*(code *)PTR_close_00713b10)(param_2[1]);
                }
                if (uVar2 < 2) {
                  uVar13 = (long)iVar9 << 0x20 | 2;
                }
                else {
                  (*(code *)PTR_close_00713b10)(param_2[3]);
                  uVar13 = (long)iVar9 << 0x20 | 2;
                }
                goto joined_r0x006cc401;
              }
                    /* try { // try from 006cc2d0 to 006cc2d2 has its CatchHandler @ 006cc43c */
              uVar13 = (**(code **)(puVar11[1] + 0x20))(*puVar11);
              puVar11 = puVar11 + 2;
              lVar12 = lVar12 + -0x10;
            } while (uVar13 == 0);
            goto LAB_006cc30d;
          }
        }
LAB_006cc2e5:
        piVar10 = (int *)(*(code *)PTR___errno_location_00713b48)();
        lVar12 = (long)*piVar10;
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
      }
      else {
        uVar3 = param_2[5];
        do {
          iVar9 = (*(code *)puVar7)(uVar3,2);
          if (iVar9 != -1) goto LAB_006cc1a1;
          piVar10 = (int *)(*(code *)puVar6)();
          lVar12 = (long)*piVar10;
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
          }
                    /* try { // try from 006cc189 to 006cc18e has its CatchHandler @ 006cc43e */
          cVar8 = (**(code **)(PTR_PTR_00715df0 + 0x10))(*piVar10);
        } while (cVar8 != '\0');
      }
    }
    else {
      uVar5 = param_2[3];
      do {
        iVar9 = (*(code *)puVar7)(uVar5,1);
        if (iVar9 != -1) goto LAB_006cc131;
        piVar10 = (int *)(*(code *)puVar6)();
        lVar12 = (long)*piVar10;
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
                    /* try { // try from 006cc119 to 006cc11e has its CatchHandler @ 006cc440 */
        cVar8 = (**(code **)(PTR_PTR_00715df0 + 0x10))(*piVar10);
      } while (cVar8 != '\0');
    }
  }
  else {
    uVar2 = param_2[1];
    do {
      iVar9 = (*(code *)puVar7)(uVar2,0);
      if (iVar9 != -1) goto LAB_006cc0be;
      piVar10 = (int *)(*(code *)puVar6)();
      lVar12 = (long)*piVar10;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
                    /* try { // try from 006cc0a6 to 006cc0ab has its CatchHandler @ 006cc442 */
      cVar8 = (**(code **)(PTR_PTR_00715df0 + 0x10))(*piVar10);
    } while (cVar8 != '\0');
  }
LAB_006cc305:
  uVar13 = lVar12 << 0x20 | 2;
LAB_006cc30d:
  if (uVar1 < 2) {
    uVar1 = param_2[2];
  }
  else {
    (*(code *)PTR_close_00713b10)(param_2[1]);
    uVar1 = param_2[2];
  }
  if (uVar1 < 2) {
    uVar5 = param_2[4];
  }
  else {
    (*(code *)PTR_close_00713b10)(param_2[3]);
    uVar5 = param_2[4];
  }
joined_r0x006cc401:
  if (1 < uVar5) {
    (*(code *)PTR_close_00713b10)(param_2[5]);
  }
  return uVar13;
}

