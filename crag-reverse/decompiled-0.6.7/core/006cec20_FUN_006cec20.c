// FUN_006cec20

undefined1 * FUN_006cec20(uint param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  char local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  undefined4 local_4c;
  long *local_48;
  undefined1 local_40;
  undefined1 *local_38;
  
  puVar1 = PTR_openat64_00714000;
  local_38 = (undefined1 *)CONCAT44(local_38._4_4_,param_1);
  local_4c = param_2;
  uVar10 = 0xffffff9c;
  if ((param_1 & 1) != 0) {
    uVar10 = param_2;
  }
  while (iVar5 = (*(code *)puVar1)(uVar10,param_3,0xb0000), iVar5 == -1) {
    piVar8 = (int *)(*(code *)PTR___errno_location_00713b48)();
    iVar5 = *piVar8;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    cVar4 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar5);
    if (cVar4 == '\0') {
      puVar9 = (undefined1 *)((long)iVar5 << 0x20 | 2);
      if ((iVar5 != 0x28) && (iVar5 != 0x14)) {
        return puVar9;
      }
      if (((ulong)local_38 & 1) == 0) {
        return puVar9;
      }
      iVar5 = (*(code *)PTR_unlinkat_00714010)(local_4c,param_3,0);
      if (iVar5 != -1) {
        return (undefined1 *)0x0;
      }
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      return (undefined1 *)((long)*piVar8 << 0x20 | 2);
    }
  }
  lStack_58 = (*(code *)PTR_fdopendir_00714008)(iVar5);
  if (lStack_58 == 0) {
    piVar8 = (int *)(*(code *)PTR___errno_location_00713b48)();
    iVar7 = *piVar8;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    (*(code *)PTR_close_00713b10)(iVar5);
    return (undefined1 *)((long)iVar7 << 0x20 | 2);
  }
  local_80 = 1;
  uStack_78 = (long *)0x1;
  local_70 = (undefined1 *)0x0;
  lStack_68 = 1;
  local_60 = 0;
  local_48 = (long *)(*(code *)PTR_malloc_00713ae0)(0x30);
  if (local_48 == (long *)0x0) {
                    /* try { // try from 006cefb1 to 006cefbf has its CatchHandler @ 006cf033 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x30);
  }
  local_48[4] = local_60;
  local_48[5] = lStack_58;
  local_48[2] = (long)local_70;
  local_48[3] = lStack_68;
  *(int *)local_48 = (int)local_80;
  *(undefined4 *)((long)local_48 + 4) = local_80._4_4_;
  *(undefined4 *)(local_48 + 1) = (undefined4)uStack_78;
  *(undefined4 *)((long)local_48 + 0xc) = uStack_78._4_4_;
  local_40 = 0;
  do {
                    /* try { // try from 006ced1e to 006ced22 has its CatchHandler @ 006cf016 */
    FUN_006cf0a0(&local_80,&local_48);
    lVar3 = lStack_68;
    plVar2 = uStack_78;
    if ((int)local_80 != 1) {
      LOCK();
      *local_48 = *local_48 + -1;
      UNLOCK();
      if (*local_48 == 0) {
        FUN_006cd300(local_48);
      }
      iVar5 = (*(code *)PTR_unlinkat_00714010)(uVar10,param_3,0x200);
      if (iVar5 == -1) {
        piVar8 = (int *)(*(code *)PTR___errno_location_00713b48)();
        iVar5 = *piVar8;
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
        cVar4 = (**(code **)(PTR_PTR_00715df0 + 8))(iVar5);
        puVar9 = (undefined1 *)0x0;
        if (cVar4 != '\0') {
          puVar9 = (undefined1 *)((long)iVar5 << 0x20 | 2);
        }
      }
      else {
        puVar9 = (undefined1 *)0x0;
      }
      return puVar9;
    }
    puVar9 = local_70;
    if (uStack_78 == (long *)0x0) goto LAB_006ceef0;
    local_88 = (char)lStack_58;
    local_38 = local_70;
    if (local_88 == '\0') {
      puVar9 = (undefined1 *)FUN_006cec20(1,iVar5,local_70);
LAB_006ceda0:
      if (puVar9 != (undefined1 *)0x0) {
        uVar6 = (uint)puVar9 & 3;
        if (1 < uVar6) goto LAB_006cedb8;
LAB_006ceeca:
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 006ceed1 to 006ceed8 has its CatchHandler @ 006cefe3 */
          FUN_006cd300(plVar2);
        }
        *local_38 = 0;
        if (lVar3 != 0) {
          (*(code *)PTR_free_00713af8)();
        }
LAB_006ceef0:
        LOCK();
        *local_48 = *local_48 + -1;
        UNLOCK();
        if (*local_48 == 0) {
          FUN_006cd300(local_48);
          return puVar9;
        }
        return puVar9;
      }
    }
    else {
      if (local_88 == '\x04') {
                    /* try { // try from 006ced76 to 006ced9f has its CatchHandler @ 006cf005 */
        puVar9 = (undefined1 *)FUN_006cec20(1,iVar5,local_70);
        goto LAB_006ceda0;
      }
      iVar7 = (*(code *)PTR_unlinkat_00714010)(iVar5,local_70,0);
      if (iVar7 == -1) {
        piVar8 = (int *)(*(code *)PTR___errno_location_00713b48)();
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
        puVar9 = (undefined1 *)((long)*piVar8 << 0x20 | 2);
        uVar6 = 2;
LAB_006cedb8:
        if ((uVar6 != 2) || ((int)((ulong)puVar9 >> 0x20) != 2)) goto LAB_006ceeca;
      }
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 006cedfa to 006cee01 has its CatchHandler @ 006cefe5 */
      FUN_006cd300(plVar2);
    }
    *local_38 = 0;
    if (lVar3 != 0) {
      (*(code *)PTR_free_00713af8)();
    }
  } while( true );
}

