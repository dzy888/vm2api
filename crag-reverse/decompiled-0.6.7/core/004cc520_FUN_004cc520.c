// FUN_004cc520

void FUN_004cc520(char *param_1,long *param_2)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  undefined4 uVar7;
  ulong uVar8;
  long *plVar9;
  long *in_FS_OFFSET;
  bool bVar10;
  undefined1 local_91;
  long *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_75;
  undefined4 uStack_71;
  undefined4 uStack_6d;
  char local_60;
  undefined4 local_5f;
  undefined4 uStack_5b;
  undefined4 uStack_57;
  undefined4 uStack_53;
  undefined3 uStack_4f;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined **local_40;
  long *local_38;
  
  lVar4 = *param_2;
  lVar5 = *(long *)(lVar4 + 0x88);
  FUN_004b1a80(&local_60,lVar4 + 0x1a0,lVar4 + 0x80);
  if (local_60 != -1) {
    if (local_60 != -2) {
      uStack_75 = uStack_4c;
      uStack_71 = uStack_48;
      uStack_6d = uStack_44;
      uStack_88 = local_5f;
      uStack_84 = uStack_5b;
      uStack_80 = uStack_57;
      uStack_7c = uStack_53;
      LOCK();
      puVar2 = (ulong *)(lVar4 + 0x1c0);
      uVar8 = *puVar2;
      *puVar2 = *puVar2 - 2;
      UNLOCK();
      if (1 < uVar8) {
        *param_1 = local_60;
        *(ulong *)(param_1 + 1) = CONCAT44(uStack_5b,local_5f);
        *(ulong *)(param_1 + 9) = CONCAT44(uStack_53,uStack_57);
        uStack_7c._3_1_ = (undefined1)((uint)uStack_53 >> 0x18);
        *(ulong *)(param_1 + 0x10) = CONCAT44(uStack_4c,CONCAT31(uStack_4f,uStack_7c._3_1_));
        *(ulong *)(param_1 + 0x18) = CONCAT44(uStack_44,uStack_48);
        return;
      }
LAB_004cc798:
                    /* WARNING: Subroutine does not return */
      FUN_006949b0();
    }
    if (lVar5 != *(long *)(lVar4 + 0x1b0)) {
      uVar8 = *(ulong *)(lVar4 + 0x110);
      do {
        LOCK();
        uVar3 = *(ulong *)(lVar4 + 0x110);
        bVar10 = uVar8 == uVar3;
        if (bVar10) {
          *(ulong *)(lVar4 + 0x110) = uVar8 | 2;
        }
        else {
          uVar8 = uVar3;
        }
        UNLOCK();
      } while (!bVar10);
      if (uVar8 == 0) {
        lVar5 = *(long *)(lVar4 + 0x100);
        *(undefined8 *)(lVar4 + 0x100) = 0;
        LOCK();
        *(undefined8 *)(lVar4 + 0x110) = 0;
        UNLOCK();
        if (lVar5 != 0) {
          (**(code **)(lVar5 + 8))(*(undefined8 *)(lVar4 + 0x108));
        }
      }
      plVar1 = (long *)(*in_FS_OFFSET + -0x38);
      local_90 = plVar1;
      if (((char)in_FS_OFFSET[-6] != '\x01') &&
         (local_90 = (long *)FUN_006e1ca0(*in_FS_OFFSET + -0x38), local_90 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_91,&DAT_007120d0,
                     &PTR_s__work_vendor_tokio_1_54_1_src_sy_007086f0);
      }
      local_90 = (long *)*local_90;
      LOCK();
      lVar5 = *local_90;
      *local_90 = *local_90 + 1;
      UNLOCK();
      if (*local_90 == 0 || SCARRY8(lVar5,1) != *local_90 < 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      local_90 = local_90 + 2;
      local_40 = &PTR_FUN_00712a58;
      local_38 = local_90;
      while( true ) {
                    /* try { // try from 004cc680 to 004cc6e8 has its CatchHandler @ 004cc7e1 */
        FUN_006f4310(lVar4 + 0x100,&local_40);
        lVar5 = *(long *)(lVar4 + 0x88);
        FUN_004b1a80(&local_60,lVar4 + 0x1a0,lVar4 + 0x80);
        if (local_60 != -2) break;
        if (lVar5 == *(long *)(lVar4 + 0x1b0)) {
          if ((*(char *)(lVar4 + 0x1b8) != '\0') && (*(ulong *)(lVar4 + 0x1c0) < 2))
          goto LAB_004cc722;
          param_1[0] = -1;
          param_1[1] = '\0';
          goto LAB_004cc784;
        }
        plVar9 = plVar1;
        if (((char)in_FS_OFFSET[-6] != '\x01') &&
           (plVar9 = (long *)FUN_006e1ca0(plVar1), plVar9 == (long *)0x0)) {
                    /* try { // try from 004cc6ee to 004cc711 has its CatchHandler @ 004cc7df */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_91,&DAT_007120d0,
                       &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712a40);
        }
        FUN_006e2490(*plVar9 + 0x10);
      }
      if (local_60 == -1) {
LAB_004cc722:
        param_1[0] = -1;
        param_1[1] = '\x01';
      }
      else {
        uStack_75 = uStack_4c;
        uStack_71 = uStack_48;
        uStack_6d = uStack_44;
        uStack_88 = local_5f;
        uStack_84 = uStack_5b;
        uStack_80 = uStack_57;
        uStack_7c = uStack_53;
        uVar7 = uStack_7c;
        LOCK();
        puVar2 = (ulong *)(lVar4 + 0x1c0);
        uVar8 = *puVar2;
        *puVar2 = *puVar2 - 2;
        UNLOCK();
        if (uVar8 < 2) goto LAB_004cc798;
        *param_1 = local_60;
        *(ulong *)(param_1 + 1) = CONCAT44(uStack_5b,local_5f);
        *(ulong *)(param_1 + 9) = CONCAT44(uStack_53,uStack_57);
        uStack_7c._3_1_ = (undefined1)((uint)uStack_53 >> 0x18);
        *(uint *)(param_1 + 0x10) = CONCAT31(uStack_4f,uStack_7c._3_1_);
        *(undefined4 *)(param_1 + 0x14) = uStack_4c;
        *(undefined4 *)(param_1 + 0x18) = uStack_48;
        *(undefined4 *)(param_1 + 0x1c) = uStack_44;
        uStack_7c = uVar7;
      }
LAB_004cc784:
      FUN_006e2820(local_90);
      return;
    }
    if ((*(char *)(lVar4 + 0x1b8) == '\0') || (1 < *(ulong *)(lVar4 + 0x1c0))) {
      param_1[0] = -1;
      param_1[1] = '\0';
      return;
    }
  }
  param_1[0] = -1;
  param_1[1] = '\x01';
  return;
}

