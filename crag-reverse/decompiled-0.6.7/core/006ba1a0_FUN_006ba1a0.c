// FUN_006ba1a0

undefined1  [16] FUN_006ba1a0(undefined4 *param_1,long *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  char cVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long *local_38;
  
  puVar3 = PTR___errno_location_00713b48;
  puVar2 = PTR_read_00713b40;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_38 = param_2;
  do {
    uVar6 = (*(code *)puVar2)(*param_1,&local_58,0x20);
    plVar4 = local_38;
    if (uVar6 != 0xffffffffffffffff) {
      if (0x20 < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,uVar6,0x20,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a48);
      }
      lVar9 = local_38[2];
      if ((ulong)(*local_38 - lVar9) < uVar6) {
        FUN_00694c10(local_38,lVar9,uVar6,1,1);
        lVar9 = plVar4[2];
LAB_006ba243:
        (*(code *)PTR_memcpy_00713ae8)(plVar4[1] + lVar9,&local_58,uVar6);
      }
      else if (uVar6 != 0) goto LAB_006ba243;
      plVar4[2] = lVar9 + uVar6;
      uVar8 = 0;
      goto LAB_006ba26f;
    }
    piVar7 = (int *)(*(code *)puVar3)();
    iVar1 = *piVar7;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    cVar5 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar1);
  } while (cVar5 != '\0');
  uVar6 = (long)iVar1 << 0x20 | 2;
  uVar8 = 1;
LAB_006ba26f:
  auVar10._8_8_ = uVar6;
  auVar10._0_8_ = uVar8;
  return auVar10;
}

