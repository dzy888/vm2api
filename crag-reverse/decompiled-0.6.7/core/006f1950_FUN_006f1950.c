// FUN_006f1950

void FUN_006f1950(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  char cVar5;
  long lVar6;
  int *piVar7;
  char *pcVar8;
  bool bVar9;
  ulong local_d0;
  ulong *local_c8;
  code *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  cVar5 = *(char *)(param_1 + 0x34);
  *(undefined1 *)(param_1 + 0x34) = 0;
  puVar4 = PTR_recv_00713b50;
  if (cVar5 == '\x01') {
    local_48 = 0;
    uStack_40 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    uVar1 = *(undefined4 *)(param_1 + 0x40);
    while (lVar6 = (*(code *)puVar4)(uVar1,&local_b8,0x80,0), lVar6 != -1) {
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00658950("EOF on self-pipe",0x21,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712350);
      }
    }
    piVar7 = (int *)(*(code *)PTR___errno_location_00713b48)();
    iVar2 = *piVar7;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    cVar5 = (**(code **)(PTR_PTR_00715df0 + 8))(iVar2);
    if (cVar5 != '\r') {
      local_d0 = (long)iVar2 << 0x20 | 2;
      local_c8 = &local_d0;
      local_c0 = FUN_0065fef0;
                    /* try { // try from 006f1bb5 to 006f1bcc has its CatchHandler @ 006f1bf6 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00161ed3,&local_c8,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712368);
    }
    lVar6 = DAT_00715e20;
    if (DAT_00715e28 != 0) {
      FUN_006dd83d();
      lVar6 = DAT_00715e20;
    }
    DAT_00715e20 = lVar6;
    if (lVar6 != 0) {
      pcVar8 = (char *)(DAT_00715e18 + 8);
      do {
        LOCK();
        cVar5 = *pcVar8;
        *pcVar8 = '\0';
        UNLOCK();
        if ((cVar5 != '\0') && (lVar3 = *(long *)(pcVar8 + -8), *(long *)(lVar3 + 0x138) != 0)) {
          LOCK();
          bVar9 = *(int *)(lVar3 + 0x148) == 0;
          if (bVar9) {
            *(int *)(lVar3 + 0x148) = 0x3fffffff;
          }
          UNLOCK();
          if (bVar9) {
            if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006f1aab;
LAB_006f1b30:
            cVar5 = FUN_00694c00();
            LOCK();
            *(long *)(lVar3 + 0x130) = *(long *)(lVar3 + 0x130) + 2;
            UNLOCK();
            if (cVar5 != '\0') goto joined_r0x006f1acc;
          }
          else {
            FUN_006be110(lVar3 + 0x148);
            if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006f1b30;
LAB_006f1aab:
            LOCK();
            *(long *)(lVar3 + 0x130) = *(long *)(lVar3 + 0x130) + 2;
            UNLOCK();
joined_r0x006f1acc:
            if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
              cVar5 = FUN_00694c00();
              if (cVar5 == '\0') {
                *(undefined1 *)(lVar3 + 0x150) = 1;
              }
            }
          }
          LOCK();
          piVar7 = (int *)(lVar3 + 0x148);
          iVar2 = *piVar7;
          *piVar7 = *piVar7 + -0x3fffffff;
          UNLOCK();
          if (0x3fffffff < iVar2 + 0xc0000001U) {
            FUN_006bbd70(lVar3 + 0x148);
          }
          FUN_006dedf0(lVar3 + 0x10);
        }
        pcVar8 = pcVar8 + 0x20;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
  }
  return;
}

