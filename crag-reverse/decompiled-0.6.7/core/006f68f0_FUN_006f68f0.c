// FUN_006f68f0

undefined1  [16] FUN_006f68f0(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ushort uVar6;
  char cVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong unaff_R13;
  bool bVar12;
  undefined1 auVar13 [16];
  ulong local_50;
  ushort local_48;
  char local_46;
  ulong local_40;
  undefined8 local_38;
  
  iVar3 = *(int *)(param_1 + 0x18);
  lVar5 = *(long *)(param_1 + 0x10);
  local_40 = param_4;
  local_38 = param_3;
  if (iVar3 == -1) {
    FUN_006e1360(&local_50,lVar5,param_2,1);
    uVar8 = unaff_R13;
    if (local_46 == -1) goto LAB_006f6ab1;
    if (local_46 != '\x02') {
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00712ac0);
    }
    uVar11 = 1;
  }
  else {
LAB_006f6920:
    FUN_006e1360(&local_50,lVar5,param_2,1);
    uVar6 = local_48;
    uVar1 = local_50;
    uVar8 = unaff_R13;
    if (local_46 != -1) {
      if (local_46 == '\x02') {
        uVar11 = 1;
        goto LAB_006f6ab6;
      }
      uVar8 = (*(code *)PTR_send_00713d78)(iVar3,local_38,local_40,0x4000);
      if (uVar8 != 0xffffffffffffffff) {
        if (local_40 <= uVar8 || uVar8 == 0) {
          uVar11 = 0;
          goto LAB_006f6ab9;
        }
        uVar10 = *(ulong *)(lVar5 + 0x90);
        uVar11 = 0;
        goto LAB_006f6a40;
      }
      piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
      iVar4 = *piVar9;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      cVar7 = (**(code **)(PTR_PTR_00715df0 + 8))(iVar4);
      if (cVar7 != '\r') {
        uVar11 = 1;
        uVar8 = (long)iVar4 << 0x20 | 2;
        goto LAB_006f6ab9;
      }
      uVar8 = *(ulong *)(lVar5 + 0x90);
      unaff_R13 = (ulong)((uint)uVar1 & 0x33) ^ 0x3f;
      do {
        if (((uint)(uVar8 >> 0x10) & 0x7fff) != (uint)uVar6) break;
        LOCK();
        uVar1 = *(ulong *)(lVar5 + 0x90);
        bVar12 = uVar8 == uVar1;
        if (bVar12) {
          *(ulong *)(lVar5 + 0x90) =
               (ulong)((uint)uVar8 & 0x80000000) + (ulong)uVar6 * 0x10000 |
               (ulong)((uint)uVar8 & (uint)unaff_R13);
        }
        else {
          uVar8 = uVar1;
        }
        UNLOCK();
      } while (!bVar12);
      goto LAB_006f6920;
    }
LAB_006f6ab1:
    local_50 = uVar8;
    uVar11 = 2;
  }
LAB_006f6ab6:
  uVar8 = local_50;
LAB_006f6ab9:
  auVar13._8_8_ = uVar8;
  auVar13._0_8_ = uVar11;
  return auVar13;
  while( true ) {
    LOCK();
    uVar2 = *(ulong *)(lVar5 + 0x90);
    bVar12 = uVar10 == uVar2;
    if (bVar12) {
      *(ulong *)(lVar5 + 0x90) =
           (ulong)((uint)uVar10 & 0x80000000) + (ulong)uVar6 * 0x10000 |
           (ulong)((uint)uVar10 & ((uint)uVar1 & 0x33 ^ 0x3f));
    }
    else {
      uVar10 = uVar2;
    }
    UNLOCK();
    if (bVar12) break;
LAB_006f6a40:
    if (((uint)(uVar10 >> 0x10) & 0x7fff) != (uint)uVar6) break;
  }
  goto LAB_006f6ab9;
}

