// FUN_002ca830

undefined1  [16] FUN_002ca830(long param_1,long *param_2)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  puVar5 = PTR_recv_00713b50;
  puVar4 = PTR___errno_location_00713b48;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  uVar3 = *(ulong *)(param_1 + 8);
  if (uVar3 == 0) {
    lVar11 = param_2[2];
LAB_002ca94e:
    uVar7 = 0;
LAB_002ca950:
    param_2[2] = uVar7 + lVar11;
    uVar9 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    uVar10 = 0x20;
    if (uVar3 < 0x20) {
      uVar10 = uVar3;
    }
    do {
      uVar7 = (*(code *)puVar5)(uVar1,&local_58,uVar10,0);
      if (uVar7 != 0xffffffffffffffff) {
        if (uVar3 < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_00658950("number of read bytes exceeds limit",0x45,
                       &PTR_s__rustc_48a229ceaefd4985c50990b14_0070dd30);
        }
        *(ulong *)(param_1 + 8) = uVar3 - uVar7;
        if (0x20 < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar7,0x20,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a48);
        }
        lVar11 = param_2[2];
        if ((ulong)(*param_2 - lVar11) < uVar7) {
          FUN_002ca600(param_2,lVar11,uVar7,1,1);
          lVar11 = param_2[2];
        }
        else if (uVar7 == 0) goto LAB_002ca94e;
        (*(code *)PTR_memcpy_00713ae8)(param_2[1] + lVar11,&local_58,uVar7);
        goto LAB_002ca950;
      }
      piVar8 = (int *)(*(code *)puVar4)();
      iVar2 = *piVar8;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      cVar6 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar2);
    } while (cVar6 != '\0');
    uVar7 = (long)iVar2 << 0x20 | 2;
    uVar9 = 1;
  }
  auVar12._8_8_ = uVar7;
  auVar12._0_8_ = uVar9;
  return auVar12;
}

