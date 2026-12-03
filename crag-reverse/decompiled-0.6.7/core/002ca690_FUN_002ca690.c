// FUN_002ca690

undefined1  [16] FUN_002ca690(long param_1,long *param_2)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined *puVar4;
  char cVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  puVar4 = PTR_read_00713b40;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  uVar3 = *(ulong *)(param_1 + 8);
  if (uVar3 == 0) {
    lVar10 = param_2[2];
LAB_002ca7ae:
    uVar6 = 0;
LAB_002ca7b0:
    param_2[2] = uVar6 + lVar10;
    uVar8 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    uVar9 = 0x20;
    if (uVar3 < 0x20) {
      uVar9 = uVar3;
    }
    do {
      uVar6 = (*(code *)puVar4)(uVar1,&local_58,uVar9);
      if (uVar6 != 0xffffffffffffffff) {
        if (uVar3 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_00658950("number of read bytes exceeds limit",0x45,
                       &PTR_s__rustc_48a229ceaefd4985c50990b14_0070dd30);
        }
        *(ulong *)(param_1 + 8) = uVar3 - uVar6;
        if (0x20 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar6,0x20,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a48);
        }
        lVar10 = param_2[2];
        if ((ulong)(*param_2 - lVar10) < uVar6) {
          FUN_002ca600(param_2,lVar10,uVar6,1,1);
          lVar10 = param_2[2];
        }
        else if (uVar6 == 0) goto LAB_002ca7ae;
        (*(code *)PTR_memcpy_00713ae8)(param_2[1] + lVar10,&local_58,uVar6);
        goto LAB_002ca7b0;
      }
      piVar7 = (int *)(*(code *)PTR___errno_location_00713b48)();
      iVar2 = *piVar7;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      cVar5 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar2);
    } while (cVar5 != '\0');
    uVar6 = (long)iVar2 << 0x20 | 2;
    uVar8 = 1;
  }
  auVar11._8_8_ = uVar6;
  auVar11._0_8_ = uVar8;
  return auVar11;
}

