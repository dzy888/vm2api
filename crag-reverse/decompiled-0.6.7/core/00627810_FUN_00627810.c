// FUN_00627810

long * FUN_00627810(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 in_R8;
  int local_90 [8];
  long local_70;
  undefined8 local_68;
  long local_58;
  undefined8 local_50;
  long local_40;
  
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  do {
    puVar3 = *(undefined8 **)(param_1 + 8);
    if (puVar3 == *(undefined8 **)(param_1 + 0x18)) {
      return (long *)0x0;
    }
    plVar4 = (long *)*puVar3;
    *(undefined8 **)(param_1 + 8) = puVar3 + 1;
    lVar8 = *(long *)(param_1 + 0x28);
    if (plVar4[0x77] == 0) {
switchD_00627879_default:
      FUN_004e9d20(local_90,plVar4 + 2,*(undefined1 *)(lVar8 + 0x17b),0,in_R8,0);
      if (local_90[0] == 2) {
                    /* try { // try from 006278e0 to 006278ea has its CatchHandler @ 00627abe */
        lVar8 = FUN_00551d80(uVar2,plVar4[0x1e],plVar4[0x1f]);
        if (lVar8 != 0) {
          return plVar4;
        }
      }
      else {
        if (0 < local_70) {
          (*(code *)PTR_free_00713af8)(local_68);
        }
        if (0 < local_58) {
          (*(code *)PTR_free_00713af8)(local_50);
        }
        lVar8 = local_40;
        if (local_40 != 0) {
                    /* try { // try from 00627934 to 0062793b has its CatchHandler @ 00627ab0 */
          FUN_00280a50(local_40);
          (*(code *)PTR_free_00713af8)(lVar8);
        }
      }
    }
    else {
      piVar5 = *(int **)(param_1 + 0x20);
                    /* try { // try from 00627861 to 00627865 has its CatchHandler @ 00627ad6 */
      uVar6 = FUN_004fe9e0(plVar4[0x77] + 0x10);
      uVar7 = 0xf;
      switch(uVar6) {
      case 0:
        uVar10 = 0x1d;
        uVar7 = 0x10;
        pcVar9 = "license_requiredresponse.createdenable_mcp_tools@Q\f";
        pcVar11 = "registration code is required";
        iVar1 = *piVar5;
        break;
      case 1:
        pcVar9 = "license_expired";
        pcVar11 = "license expired";
        uVar10 = 0xf;
        iVar1 = *piVar5;
        break;
      case 2:
        uVar7 = 0x15;
        pcVar9 = "license_not_yet_valid";
        pcVar11 = "license not val";
        uVar10 = 0x15;
        iVar1 = *piVar5;
        break;
      case 3:
        pcVar9 = "license_invalid";
        pcVar11 = "license invalid";
        uVar10 = 0xf;
        iVar1 = *piVar5;
        break;
      case 4:
        uVar10 = 0x10;
        uVar7 = 0x18;
        pcVar9 = "license_binding_mismatch";
        pcVar11 = &DAT_00154d80;
        iVar1 = *piVar5;
        break;
      case 5:
        uVar10 = 0x14;
        uVar7 = 0x1c;
        pcVar9 = "license_payload_key_mismatch";
        pcVar11 = "payload key mismatch";
        iVar1 = *piVar5;
        break;
      case 6:
        uVar7 = 0x14;
        pcVar9 = "license_unconfigured";
        pcVar11 = "license unconfigured";
        uVar10 = 0x14;
        iVar1 = *piVar5;
        break;
      case 7:
        uVar10 = 0x2c;
        uVar7 = 0x19;
        pcVar9 = "license_format_superseded";
        pcVar11 = "license format superseded, re-issue required";
        iVar1 = *piVar5;
        break;
      default:
        goto switchD_00627879_default;
      }
      if (iVar1 == 2) {
        piVar5[0] = 0;
        piVar5[1] = 0;
        piVar5[4] = 0;
        piVar5[5] = 0;
        piVar5[8] = -1;
        piVar5[9] = -1;
        *(char **)(piVar5 + 10) = pcVar9;
        *(undefined8 *)(piVar5 + 0xc) = uVar7;
        piVar5[0xe] = -1;
        piVar5[0xf] = -1;
        *(char **)(piVar5 + 0x10) = pcVar11;
        *(undefined8 *)(piVar5 + 0x12) = uVar10;
        piVar5[0x14] = 0;
        piVar5[0x15] = 0;
        piVar5[0x16] = 0x2020193;
        *(undefined1 *)(piVar5 + 0x17) = 6;
      }
    }
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_00554f70(plVar4);
    }
  } while( true );
}

