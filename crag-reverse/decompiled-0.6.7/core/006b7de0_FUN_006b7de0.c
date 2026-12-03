// FUN_006b7de0

void FUN_006b7de0(undefined1 *param_1,undefined8 *param_2)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  byte bVar6;
  char *pcVar7;
  undefined1 uVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  char *pcVar12;
  
  bVar1 = *(byte *)((long)param_2 + 0x39);
  bVar6 = *(byte *)(param_2 + 7);
  if (bVar6 <= bVar1 && (bVar6 != 3 && bVar1 != 3)) {
    pcVar7 = (char *)*param_2;
    uVar8 = *param_1;
    uVar9 = param_2[1];
    uVar10 = uVar9;
    if ((*(byte *)((long)param_2 + 0x3a) & 1) != 0) {
      uVar9 = *(ulong *)(param_1 + 0x10);
      pcVar3 = pcVar7;
      pcVar12 = *(char **)(param_1 + 8);
LAB_006b7e31:
      pcVar11 = pcVar3;
      if (bVar6 == 1) {
        *(char **)(param_1 + 8) = pcVar12;
        *(ulong *)(param_1 + 0x10) = uVar9;
        *(undefined1 *)(param_2 + 7) = 2;
        if (uVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(1,0,0,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711900);
        }
        *param_2 = pcVar11 + 1;
        param_2[1] = uVar10 - 1;
        uVar8 = 6;
      }
      else {
        if (bVar6 != 2) {
          *(char **)(param_1 + 8) = pcVar12;
          *(ulong *)(param_1 + 0x10) = uVar9;
LAB_006b80ae:
          *param_1 = uVar8;
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711930);
        }
        if (uVar10 == 0) {
          *(char **)(param_1 + 8) = pcVar12;
          *(ulong *)(param_1 + 0x10) = uVar9;
LAB_006b807b:
          *(undefined1 *)(param_2 + 7) = 3;
          goto LAB_006b7e09;
        }
        uVar9 = 0;
        do {
          if (pcVar11[uVar9] == '/') {
            lVar4 = 1;
            uVar8 = 0xff;
            bVar2 = true;
            if (uVar9 != 0) goto LAB_006b7e8f;
            goto LAB_006b7eba;
          }
          uVar9 = uVar9 + 1;
        } while (uVar10 != uVar9);
        lVar4 = 0;
        uVar8 = 0xff;
        bVar2 = true;
        uVar9 = uVar10;
        if (uVar10 != 0) {
LAB_006b7e8f:
          uVar8 = 0xff;
          bVar2 = true;
          if (uVar9 == 1) {
            if (*pcVar11 != '.') goto LAB_006b7eb5;
          }
          else if (((uVar9 == 2) && (*pcVar11 == '.')) && (pcVar11[1] == '.')) {
            bVar2 = false;
            uVar8 = 8;
          }
          else {
LAB_006b7eb5:
            uVar8 = 9;
            bVar2 = false;
          }
        }
LAB_006b7eba:
        uVar5 = lVar4 + uVar9;
        if (uVar10 < uVar5) {
          *(char **)(param_1 + 8) = pcVar11;
          *(ulong *)(param_1 + 0x10) = uVar9;
LAB_006b8091:
          *param_1 = uVar8;
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(uVar5,uVar10,uVar10,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711918);
        }
        *param_2 = pcVar11 + uVar5;
        param_2[1] = uVar10 - uVar5;
        if (bVar2) goto code_r0x006b7edb;
        *(char **)(param_1 + 8) = pcVar11;
        *(ulong *)(param_1 + 0x10) = uVar9;
      }
      goto LAB_006b804a;
    }
    do {
      if (bVar6 == 1) {
        *(undefined1 *)(param_2 + 7) = 2;
        if (uVar10 != 0) {
          if (uVar10 == 1) {
            uVar10 = 1;
            if (*pcVar7 == '.') goto LAB_006b8058;
          }
          else if ((*pcVar7 == '.') && (pcVar7[1] == '/')) {
LAB_006b8058:
            if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0065a8a0(1,0,0,&PTR_s__rustc_48a229ceaefd4985c50990b14_007118e8);
            }
            *param_2 = pcVar7 + 1;
            param_2[1] = uVar9 - 1;
            uVar8 = 7;
            goto LAB_006b804a;
          }
        }
      }
      else {
        if (bVar6 != 2) goto LAB_006b80ae;
        if (uVar10 == 0) goto LAB_006b807b;
        uVar9 = 0;
        do {
          if (pcVar7[uVar9] == '/') {
            lVar4 = 1;
            uVar8 = 0xff;
            bVar2 = true;
            if (uVar9 != 0) goto LAB_006b7fc0;
            goto LAB_006b7ff6;
          }
          uVar9 = uVar9 + 1;
        } while (uVar10 != uVar9);
        lVar4 = 0;
        uVar8 = 0xff;
        bVar2 = true;
        uVar9 = uVar10;
        if (uVar10 != 0) {
LAB_006b7fc0:
          bVar2 = true;
          uVar8 = 0xff;
          if (uVar9 == 2) {
            if ((*pcVar7 != '.') || (pcVar7[1] != '.')) goto LAB_006b7ff0;
            bVar2 = false;
            uVar8 = 8;
          }
          else if ((uVar9 != 1) || (*pcVar7 != '.')) {
LAB_006b7ff0:
            uVar8 = 9;
            bVar2 = false;
          }
        }
LAB_006b7ff6:
        uVar5 = lVar4 + uVar9;
        *(char **)(param_1 + 8) = pcVar7;
        *(ulong *)(param_1 + 0x10) = uVar9;
        uVar9 = uVar10 - uVar5;
        if (uVar10 < uVar5) goto LAB_006b8091;
        pcVar7 = pcVar7 + uVar5;
        *param_2 = pcVar7;
        param_2[1] = uVar9;
        uVar10 = uVar9;
        if (!bVar2) goto LAB_006b804a;
      }
      bVar6 = 2;
    } while (1 < bVar1);
  }
LAB_006b7e09:
  uVar8 = 0xff;
LAB_006b804a:
  *param_1 = uVar8;
  return;
code_r0x006b7edb:
  bVar6 = 2;
  uVar10 = uVar10 - uVar5;
  pcVar3 = pcVar11 + uVar5;
  pcVar12 = pcVar11;
  if (bVar1 < 2) goto code_r0x006b7eef;
  goto LAB_006b7e31;
code_r0x006b7eef:
  *(char **)(param_1 + 8) = pcVar7;
  *(ulong *)(param_1 + 0x10) = uVar9;
  goto LAB_006b7e09;
}

