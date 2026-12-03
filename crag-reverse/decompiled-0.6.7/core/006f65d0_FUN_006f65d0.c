// FUN_006f65d0

undefined1  [16] FUN_006f65d0(long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ushort uVar5;
  char cVar6;
  ulong uVar7;
  int *piVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong unaff_R14;
  bool bVar12;
  undefined1 auVar13 [16];
  ulong local_48;
  ushort local_40;
  char local_3e;
  undefined8 local_38;
  
  iVar1 = *(int *)(param_1 + 0x18);
  lVar3 = *(long *)(param_1 + 0x10);
  local_38 = param_2;
  if (iVar1 == -1) {
    FUN_006e1360(&local_48,lVar3,param_2,0);
    uVar9 = unaff_R14;
    if (local_3e != -1) {
      if (local_3e != '\x02') {
        uVar9 = param_3[1];
        uVar11 = param_3[2];
        if (uVar11 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00712ad8);
        }
LAB_006f6802:
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(uVar11,uVar9,uVar9,&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e50);
      }
      uVar10 = 0;
      goto LAB_006f67bf;
    }
  }
  else {
LAB_006f6600:
    FUN_006e1360(&local_48,lVar3,local_38,0);
    uVar5 = local_40;
    uVar4 = local_48;
    uVar9 = unaff_R14;
    if (local_3e != -1) {
      if (local_3e == '\x02') {
        uVar10 = 0;
        goto LAB_006f67bf;
      }
      uVar9 = param_3[1];
      uVar11 = param_3[2];
      if (uVar9 < uVar11) goto LAB_006f6802;
      uVar7 = (*(code *)PTR_recv_00713b50)(iVar1,*param_3 + uVar11,uVar9 - uVar11,0);
      if (uVar7 != 0xffffffffffffffff) {
        if (uVar7 == 0 || uVar9 - uVar11 <= uVar7) goto LAB_006f6764;
        uVar9 = *(ulong *)(lVar3 + 0x90);
        goto LAB_006f6730;
      }
      piVar8 = (int *)(*(code *)PTR___errno_location_00713b48)();
      iVar2 = *piVar8;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      cVar6 = (**(code **)(PTR_PTR_00715df0 + 8))(iVar2);
      if (cVar6 != '\r') {
        local_48 = (long)iVar2 << 0x20 | 2;
        uVar10 = 0;
        goto LAB_006f67bf;
      }
      uVar9 = *(ulong *)(lVar3 + 0x90);
      unaff_R14 = (ulong)((uint)uVar4 & 0x33) ^ 0x3f;
      do {
        if (((uint)(uVar9 >> 0x10) & 0x7fff) != (uint)uVar5) break;
        LOCK();
        uVar11 = *(ulong *)(lVar3 + 0x90);
        bVar12 = uVar9 == uVar11;
        if (bVar12) {
          *(ulong *)(lVar3 + 0x90) =
               (ulong)((uint)uVar9 & 0x80000000) + (ulong)uVar5 * 0x10000 |
               (ulong)((uint)uVar9 & (uint)unaff_R14);
        }
        else {
          uVar9 = uVar11;
        }
        UNLOCK();
      } while (!bVar12);
      goto LAB_006f6600;
    }
  }
  local_48 = uVar9;
  uVar10 = 1;
  goto LAB_006f67bf;
  while( true ) {
    LOCK();
    uVar11 = *(ulong *)(lVar3 + 0x90);
    bVar12 = uVar9 == uVar11;
    if (bVar12) {
      *(ulong *)(lVar3 + 0x90) =
           (ulong)((uint)uVar9 & 0x80000000) + (ulong)uVar5 * 0x10000 |
           (ulong)((uint)uVar9 & ((uint)uVar4 & 0x33 ^ 0x3f));
    }
    else {
      uVar9 = uVar11;
    }
    UNLOCK();
    if (bVar12) break;
LAB_006f6730:
    if (((uint)(uVar9 >> 0x10) & 0x7fff) != (uint)uVar5) break;
  }
  uVar11 = param_3[2];
LAB_006f6764:
  uVar7 = uVar7 + uVar11;
  if ((ulong)param_3[3] < uVar7) {
    param_3[3] = uVar7;
  }
  if (uVar7 < uVar11) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018dff2,0xf,&PTR_s__work_vendor_tokio_1_54_1_src_io_00712af0);
  }
  param_3[2] = uVar7;
  local_48 = 0;
  uVar10 = 0;
LAB_006f67bf:
  auVar13._8_8_ = local_48;
  auVar13._0_8_ = uVar10;
  return auVar13;
}

