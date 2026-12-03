// FUN_0052a910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0052a910(long param_1,undefined8 param_2,long param_3,byte *param_4)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined *puVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  int *piVar19;
  long lVar20;
  bool bVar21;
  undefined4 local_ab8;
  undefined4 uStack_ab4;
  undefined4 uStack_ab0;
  undefined4 uStack_aac;
  undefined8 local_aa8;
  undefined8 uStack_aa0;
  undefined8 local_a98;
  undefined8 uStack_a90;
  undefined8 local_a88;
  undefined8 uStack_a80;
  undefined *local_a78;
  undefined8 uStack_a70;
  undefined8 local_a68;
  undefined8 uStack_a60;
  long local_a58;
  byte local_a50 [1296];
  undefined1 local_540 [1296];
  
  LOCK();
  bVar21 = *(int *)(param_1 + 800) == 0;
  if (bVar21) {
    *(int *)(param_1 + 800) = 1;
  }
  UNLOCK();
  if (bVar21) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0052a95b;
LAB_0052af01:
    bVar8 = FUN_00694c00();
    bVar8 = bVar8 ^ 1;
    cVar9 = *(char *)(param_1 + 0x324);
  }
  else {
    FUN_00694de0(param_1 + 800);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0052af01;
LAB_0052a95b:
    bVar8 = 0;
    cVar9 = *(char *)(param_1 + 0x324);
  }
  if (cVar9 != '\0') {
                    /* try { // try from 0052af31 to 0052af57 has its CatchHandler @ 0052afc8 */
    local_a58 = param_1 + 800;
    local_a50[0] = bVar8;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("runtime registry poisoned",0x19,&local_a58,&PTR_FUN_0070a3a8,
                 &PTR_s_src_server_rs_0070bfc8);
  }
  uVar2 = *(ulong *)(param_1 + 0x358);
  if (uVar2 == 0) {
    bVar7 = *param_4;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x340);
    uVar15 = *(ulong *)(param_1 + 0x350);
    uVar16 = 0;
    uVar12 = uVar3;
    if (uVar15 < uVar3) {
      uVar12 = 0;
    }
    uVar14 = uVar15 - uVar12;
    uVar11 = uVar3 - uVar14;
    lVar17 = (uVar2 - uVar11) * 0x518;
    if (uVar2 <= uVar11) {
      lVar17 = 0;
    }
    uVar18 = uVar14 + uVar2;
    if (uVar11 < uVar2) {
      uVar18 = uVar3;
    }
    lVar4 = *(long *)(param_1 + 0x348);
    bVar7 = *param_4;
    if (uVar14 != uVar18) {
      if ((bVar7 & 1) == 0) {
        bVar1 = param_4[1];
        lVar13 = uVar15 * 0x518 + uVar12 * -0x518 + lVar4;
        if (uVar2 < uVar11) {
          uVar11 = uVar2;
        }
        uVar16 = 0;
        lVar20 = 0;
        do {
          if (((*(long *)(lVar13 + 0x70 + lVar20) == param_3) &&
              (iVar10 = (*(code *)PTR_bcmp_00713b08)
                                  (*(undefined8 *)(lVar13 + 0x68 + lVar20),param_2,param_3),
              iVar10 == 0)) && (*(byte *)(*(long *)(lVar13 + 0x4f8 + lVar20) + 0x20) == bVar1))
          goto LAB_0052ac02;
          uVar16 = uVar16 + 1;
          lVar20 = lVar20 + 0x518;
        } while (uVar11 * 0x518 != lVar20);
      }
      else {
        plVar5 = *(long **)(param_4 + 8);
        lVar13 = uVar15 * 0x518 + uVar12 * -0x518 + lVar4;
        if (uVar2 < uVar11) {
          uVar11 = uVar2;
        }
        uVar16 = 0;
        lVar20 = 0;
        do {
          if (((*(long *)(lVar13 + 0x70 + lVar20) == param_3) &&
              (iVar10 = (*(code *)PTR_bcmp_00713b08)
                                  (*(undefined8 *)(lVar13 + 0x68 + lVar20),param_2,param_3),
              iVar10 == 0)) && (*plVar5 == *(long *)(lVar13 + 0x4f8 + lVar20))) goto LAB_0052ac02;
          uVar16 = uVar16 + 1;
          lVar20 = lVar20 + 0x518;
        } while (uVar11 * 0x518 != lVar20);
      }
    }
    puVar6 = PTR_bcmp_00713b08;
    if (lVar17 != 0) {
      if ((bVar7 & 1) == 0) {
        bVar1 = param_4[1];
        lVar13 = 0;
        do {
          if (((*(long *)(lVar4 + 0x70 + lVar13) == param_3) &&
              (iVar10 = (*(code *)puVar6)(*(undefined8 *)(lVar4 + 0x68 + lVar13),param_2,param_3),
              iVar10 == 0)) && (*(byte *)(*(long *)(lVar4 + 0x4f8 + lVar13) + 0x20) == bVar1))
          goto LAB_0052ac02;
          uVar16 = uVar16 + 1;
          lVar13 = lVar13 + 0x518;
        } while (lVar17 != lVar13);
      }
      else {
        plVar5 = *(long **)(param_4 + 8);
        lVar13 = 0;
        do {
          if (((*(long *)(lVar4 + 0x70 + lVar13) == param_3) &&
              (iVar10 = (*(code *)puVar6)(*(undefined8 *)(lVar4 + 0x68 + lVar13),param_2,param_3),
              iVar10 == 0)) && (*plVar5 == *(long *)(lVar4 + 0x4f8 + lVar13))) goto LAB_0052ac02;
          uVar16 = uVar16 + 1;
          lVar13 = lVar13 + 0x518;
        } while (lVar17 != lVar13);
      }
    }
  }
LAB_0052acb2:
  piVar19 = (int *)(param_1 + 800);
  if ((((bVar7 & 1) == 0) && (*(long *)(param_1 + 0x3d8) != -1)) &&
     (*(long *)(param_1 + 1000) == param_3)) {
    bVar7 = param_4[1];
    iVar10 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(param_1 + 0x3e0),param_2,param_3);
    if ((iVar10 == 0) && (*(byte *)(*(long *)(param_1 + 0x3f0) + 0x20) == bVar7)) {
                    /* try { // try from 0052ad01 to 0052ad05 has its CatchHandler @ 0052afb1 */
      FUN_006fa1e0(*(undefined8 *)(*(long *)(param_1 + 0x3f0) + 0x10));
LAB_0052ae8f:
      piVar19 = (int *)(param_1 + 800);
      if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
        *(undefined1 *)(param_1 + 0x324) = 1;
      }
      LOCK();
      iVar10 = *piVar19;
      *piVar19 = 0;
      UNLOCK();
      if (iVar10 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar19,0x81,1);
        return 1;
      }
      return 1;
    }
  }
  if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
    *(undefined1 *)(param_1 + 0x324) = 1;
  }
  LOCK();
  iVar10 = *piVar19;
  *piVar19 = 0;
  UNLOCK();
  if (iVar10 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar19,0x81,1);
  }
  return 0;
LAB_0052ac02:
  if (uVar16 < uVar2) {
    uVar12 = 0;
    if (uVar3 <= uVar15 + uVar16) {
      uVar12 = uVar3;
    }
    lVar13 = (uVar15 + uVar16) - uVar12;
    lVar17 = *(long *)(lVar4 + lVar13 * 0x518);
    (*(code *)PTR_memcpy_00713ae8)(local_540,lVar13 * 0x518 + lVar4 + 8,0x510);
    if (~uVar16 + uVar2 < uVar16) {
      uVar15 = 0;
      if (uVar3 <= lVar13 + 1U) {
        uVar15 = uVar3;
      }
      FUN_004cc1d0(uVar3,lVar4,(lVar13 - uVar15) + 1);
    }
    else {
      uVar12 = 0;
      if (uVar3 <= uVar15 + 1) {
        uVar12 = uVar3;
      }
      lVar13 = (uVar15 - uVar12) + 1;
      *(long *)(param_1 + 0x350) = lVar13;
      FUN_004cc1d0(uVar3,lVar4,uVar15,lVar13,uVar16);
    }
    *(ulong *)(param_1 + 0x358) = uVar2 - 1;
    if (lVar17 != 2) {
      local_a58 = lVar17;
      (*(code *)PTR_memcpy_00713ae8)(local_a50,local_540,0x510);
      if (bVar7 == 1) {
        local_a68 = _DAT_00708458;
        uStack_a60 = _UNK_00708460;
        local_a78 = PTR_s_native_queue_wait_timed_out_00708448;
        uStack_a70 = _UNK_00708450;
        local_a88 = _DAT_00708438;
        uStack_a80 = _UNK_00708440;
        local_a98 = _DAT_00708428;
        uStack_a90 = _UNK_00708430;
        local_aa8 = _DAT_00708418;
        uStack_aa0 = _UNK_00708420;
        local_ab8 = _DAT_00708408;
        uStack_ab4 = _UNK_0070840c;
        uStack_ab0 = _UNK_00708410;
        uStack_aac = _UNK_00708414;
      }
      else {
        local_a68 = _DAT_00708050;
        uStack_a60 = _UNK_00708058;
        local_a78 = PTR_s_native_turn_cancelled_00708040;
        uStack_a70 = _UNK_00708048;
        local_a88 = _DAT_00708030;
        uStack_a80 = _UNK_00708038;
        local_a98 = _DAT_00708020;
        uStack_a90 = _UNK_00708028;
        local_aa8 = _DAT_00708010;
        uStack_aa0 = _UNK_00708018;
        local_ab8 = _DAT_00708000;
        uStack_ab4 = _UNK_00708004;
        uStack_ab0 = _UNK_00708008;
        uStack_aac = _UNK_0070800c;
      }
                    /* try { // try from 0052ae7d to 0052ae8e has its CatchHandler @ 0052afb1 */
      FUN_004938e0(&local_a58,&local_ab8);
      goto LAB_0052ae8f;
    }
  }
  goto LAB_0052acb2;
}

