// FUN_0062c110

void FUN_0062c110(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  char cVar7;
  char cVar8;
  long lVar9;
  long *in_FS_OFFSET;
  bool bVar10;
  undefined1 auVar11 [16];
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  lVar2 = *param_2;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("called after complete",0x2b,&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712ff8);
  }
  lVar6 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_0062c154:
    cVar7 = *(char *)((long)in_FS_OFFSET + -0xb4);
    cVar8 = *(char *)((long)in_FS_OFFSET + -0xb3);
    cVar4 = cVar8;
    if (cVar7 == '\x01') {
      if (cVar8 == '\0') {
        FUN_006daa10(*param_3,param_3[1]);
        goto LAB_0062c388;
      }
      cVar4 = cVar8 + -1;
    }
    *(char *)((long)in_FS_OFFSET + -0xb3) = cVar4;
    uVar5 = *(ulong *)(lVar2 + 0x90);
    if ((uVar5 & 2) != 0) goto LAB_0062c31b;
LAB_0062c195:
    lVar9 = -1;
    if ((uVar5 & 4) != 0) goto LAB_0062c39b;
    if ((uVar5 & 1) != 0) {
      if ((*(long *)(lVar2 + 0x88) != param_3[1]) || (*(long *)(lVar2 + 0x80) != *param_3)) {
        uVar5 = *(ulong *)(lVar2 + 0x90);
        do {
          LOCK();
          uVar1 = *(ulong *)(lVar2 + 0x90);
          bVar10 = uVar5 == uVar1;
          if (bVar10) {
            *(ulong *)(lVar2 + 0x90) = uVar5 & 0xfffffffffffffffe;
          }
          else {
            uVar5 = uVar1;
          }
          UNLOCK();
        } while (!bVar10);
        if ((uVar5 & 2) == 0) {
                    /* try { // try from 0062c20b to 0062c21e has its CatchHandler @ 0062c4ab */
          (**(code **)(*(long *)(lVar2 + 0x80) + 0x18))(*(undefined8 *)(lVar2 + 0x88));
          goto LAB_0062c216;
        }
        LOCK();
        *(ulong *)(lVar2 + 0x90) = *(ulong *)(lVar2 + 0x90) | 1;
        UNLOCK();
        goto LAB_0062c2aa;
      }
LAB_0062c257:
      if (cVar7 != '\0') {
        if ((char)in_FS_OFFSET[-0x16] != '\0') {
          if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_0062c388;
          FUN_006bb7e0(lVar6 + -0xf8,&LAB_006d6cd0);
          *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        }
        *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 1;
        *(char *)((long)in_FS_OFFSET + -0xb3) = cVar8;
        *param_1 = -2;
        return;
      }
      goto LAB_0062c388;
    }
LAB_0062c216:
    auVar11 = (**(code **)*param_3)(param_3[1]);
    *(undefined1 (*) [16])(lVar2 + 0x80) = auVar11;
    uVar5 = *(ulong *)(lVar2 + 0x90);
    do {
      LOCK();
      uVar1 = *(ulong *)(lVar2 + 0x90);
      bVar10 = uVar5 == uVar1;
      if (bVar10) {
        *(ulong *)(lVar2 + 0x90) = uVar5 | 1;
      }
      else {
        uVar5 = uVar1;
      }
      UNLOCK();
    } while (!bVar10);
    if ((uVar5 & 2) == 0) goto LAB_0062c257;
LAB_0062c2aa:
    lVar6 = *(long *)(lVar2 + 0x10);
    *(undefined8 *)(lVar2 + 0x10) = 0xffffffffffffffff;
    if (lVar6 == -1) goto LAB_0062c39b;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
      FUN_006bb7e0(lVar6 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_0062c154;
    }
    cVar8 = '\0';
    cVar7 = '\0';
    uVar5 = *(ulong *)(lVar2 + 0x90);
    if ((uVar5 & 2) == 0) goto LAB_0062c195;
LAB_0062c31b:
    lVar6 = *(long *)(lVar2 + 0x10);
    *(undefined8 *)(lVar2 + 0x10) = 0xffffffffffffffff;
    if (lVar6 == -1) {
      lVar9 = -1;
      goto LAB_0062c39b;
    }
  }
  local_38 = *(long *)(lVar2 + 0x68);
  local_48 = *(long *)(lVar2 + 0x58);
  lStack_40 = *(long *)(lVar2 + 0x60);
  local_88 = *(long *)(lVar2 + 0x18);
  lStack_80 = *(long *)(lVar2 + 0x20);
  local_78 = *(long *)(lVar2 + 0x28);
  lStack_70 = *(long *)(lVar2 + 0x30);
  local_68 = *(long *)(lVar2 + 0x38);
  lStack_60 = *(long *)(lVar2 + 0x40);
  local_58 = *(long *)(lVar2 + 0x48);
  lStack_50 = *(long *)(lVar2 + 0x50);
  lVar9 = lVar6;
  if (lVar6 == -2) {
LAB_0062c388:
    *param_1 = -2;
    return;
  }
LAB_0062c39b:
  plVar3 = (long *)*param_2;
  if (plVar3 != (long *)0x0) {
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0062c3fc to 0062c400 has its CatchHandler @ 0062c489 */
      FUN_005540e0(*param_2);
    }
  }
  *param_2 = 0;
  param_1[10] = lStack_40;
  param_1[0xb] = local_38;
  param_1[8] = lStack_50;
  param_1[9] = local_48;
  param_1[6] = lStack_60;
  param_1[7] = local_58;
  param_1[4] = lStack_70;
  param_1[5] = local_68;
  param_1[2] = lStack_80;
  param_1[3] = local_78;
  *param_1 = lVar9;
  param_1[1] = local_88;
  return;
}

