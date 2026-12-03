// FUN_0062b740

void FUN_0062b740(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  
  puVar4 = PTR_poll_00713c40;
  puVar3 = PTR___errno_location_00713b48;
  uVar1 = *(ulong *)(param_2 + 0x28);
  uVar7 = *(ulong *)(param_2 + 0x30);
  if (uVar7 < uVar1 || uVar7 - uVar1 == 0) {
    if (*(char *)(*(long *)(param_2 + 0x20) + 0x10) == '\0') {
      do {
        local_40 = *(undefined4 *)(param_2 + 0x38);
        local_38 = *(undefined4 *)(*(long *)(param_2 + 0x18) + 0x10);
        local_3c = 1;
        local_34 = 1;
        iVar6 = (*(code *)puVar4)(&local_40,2,0xffffffff);
        if (iVar6 < 0) {
          piVar8 = (int *)(*(code *)puVar3)();
          iVar6 = *piVar8;
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
          }
          cVar5 = (**(code **)(PTR_PTR_00715df0 + 8))(iVar6);
joined_r0x0062b8b8:
          if (cVar5 != '#') {
            param_1[1] = (long)iVar6 << 0x20 | 2;
            *param_1 = 0;
            return;
          }
        }
        else {
          if ((*(char *)(*(long *)(param_2 + 0x20) + 0x10) != '\0') || ((local_34 & 0x10000) != 0))
          break;
          if ((local_3c & 0x390000) != 0) {
            lVar2 = *(long *)(param_2 + 8);
            uVar1 = *(ulong *)(param_2 + 0x10);
            uVar7 = (*(code *)PTR_read_00713b40)(*(undefined4 *)(param_2 + 0x38),lVar2,uVar1);
            if ((long)uVar7 < 0) {
              piVar8 = (int *)(*(code *)puVar3)();
              iVar6 = *piVar8;
              if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
                PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
              }
              cVar5 = (**(code **)(PTR_PTR_00715df0 + 8))(iVar6);
              goto joined_r0x0062b8b8;
            }
            if (uVar7 != 0) {
              *(undefined8 *)(param_2 + 0x28) = 0;
              *(ulong *)(param_2 + 0x30) = uVar7;
              if (uVar1 < uVar7) {
                    /* WARNING: Subroutine does not return */
                FUN_0065a8a0(0,uVar7,uVar1,&PTR_s_src_mcp_stdio_rs_0070dd48);
              }
              *param_1 = lVar2;
              param_1[1] = uVar7;
              return;
            }
            break;
          }
        }
      } while (*(char *)(*(long *)(param_2 + 0x20) + 0x10) == '\0');
    }
    *param_1 = 1;
    param_1[1] = 0;
  }
  else {
    if (*(ulong *)(param_2 + 0x10) < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0();
    }
    *param_1 = uVar1 + *(long *)(param_2 + 8);
    param_1[1] = uVar7 - uVar1;
  }
  return;
}

