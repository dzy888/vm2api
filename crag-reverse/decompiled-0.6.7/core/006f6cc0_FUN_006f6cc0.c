// FUN_006f6cc0

undefined1  [16] FUN_006f6cc0(long param_1,undefined8 param_2,long *param_3)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ushort uVar6;
  char cVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong unaff_R14;
  bool bVar13;
  undefined1 auVar14 [16];
  ulong local_50;
  ushort local_48;
  char local_46;
  undefined8 local_40;
  long local_38;
  
  iVar2 = *(int *)(param_1 + 0x18);
  lVar4 = *(long *)(param_1 + 0x10);
  local_40 = param_2;
  if (iVar2 == -1) {
    FUN_006e1360(&local_50,lVar4,param_2,0);
    uVar10 = unaff_R14;
    if (local_46 != -1) {
      if (local_46 != '\x02') {
        uVar10 = param_3[1];
        uVar12 = param_3[2];
        if (uVar12 <= uVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00712ad8);
        }
LAB_006f6ef4:
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(uVar12,uVar10,uVar10,&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e50);
      }
      uVar11 = 0;
      goto LAB_006f6eb1;
    }
  }
  else {
    local_38 = param_1;
LAB_006f6cf0:
    FUN_006e1360(&local_50,lVar4,local_40,0);
    uVar6 = local_48;
    uVar5 = local_50;
    uVar10 = unaff_R14;
    if (local_46 != -1) {
      if (local_46 == '\x02') {
        uVar11 = 0;
        goto LAB_006f6eb1;
      }
      uVar10 = param_3[1];
      uVar12 = param_3[2];
      if (uVar10 < uVar12) goto LAB_006f6ef4;
      uVar8 = (*(code *)PTR_read_00713b40)(iVar2,*param_3 + uVar12,uVar10 - uVar12);
      if (uVar8 != 0xffffffffffffffff) {
        if (uVar8 == 0 || uVar10 - uVar12 <= uVar8) goto LAB_006f6e56;
        lVar4 = *(long *)(local_38 + 0x10);
        uVar10 = *(ulong *)(lVar4 + 0x90);
        goto LAB_006f6e20;
      }
      piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
      iVar3 = *piVar9;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      cVar7 = (**(code **)(PTR_PTR_00715df0 + 8))(iVar3);
      if (cVar7 != '\r') {
        local_50 = (long)iVar3 << 0x20 | 2;
        uVar11 = 0;
        goto LAB_006f6eb1;
      }
      uVar10 = *(ulong *)(lVar4 + 0x90);
      unaff_R14 = (ulong)((uint)uVar5 & 0x33) ^ 0x3f;
      do {
        if (((uint)(uVar10 >> 0x10) & 0x7fff) != (uint)uVar6) break;
        LOCK();
        uVar12 = *(ulong *)(lVar4 + 0x90);
        bVar13 = uVar10 == uVar12;
        if (bVar13) {
          *(ulong *)(lVar4 + 0x90) =
               (ulong)((uint)uVar10 & 0x80000000) + (ulong)uVar6 * 0x10000 |
               (ulong)((uint)uVar10 & (uint)unaff_R14);
        }
        else {
          uVar10 = uVar12;
        }
        UNLOCK();
      } while (!bVar13);
      goto LAB_006f6cf0;
    }
  }
  local_50 = uVar10;
  uVar11 = 1;
  goto LAB_006f6eb1;
  while( true ) {
    puVar1 = (ulong *)(lVar4 + 0x90);
    LOCK();
    uVar12 = *puVar1;
    bVar13 = uVar10 == uVar12;
    if (bVar13) {
      *puVar1 = (ulong)((uint)uVar10 & 0x80000000) + (ulong)uVar6 * 0x10000 |
                (ulong)((uint)uVar10 & ((uint)uVar5 & 0x33 ^ 0x3f));
    }
    else {
      uVar10 = uVar12;
    }
    UNLOCK();
    if (bVar13) break;
LAB_006f6e20:
    if (((uint)(uVar10 >> 0x10) & 0x7fff) != (uint)uVar6) break;
  }
  uVar12 = param_3[2];
LAB_006f6e56:
  uVar8 = uVar8 + uVar12;
  if ((ulong)param_3[3] < uVar8) {
    param_3[3] = uVar8;
  }
  if (uVar8 < uVar12) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018dff2,0xf,&PTR_s__work_vendor_tokio_1_54_1_src_io_00712af0);
  }
  param_3[2] = uVar8;
  local_50 = 0;
  uVar11 = 0;
LAB_006f6eb1:
  auVar14._8_8_ = local_50;
  auVar14._0_8_ = uVar11;
  return auVar14;
}

