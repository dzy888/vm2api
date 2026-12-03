// FUN_0062c4d0

void FUN_0062c4d0(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  ulong uVar6;
  char cVar7;
  char cVar8;
  long lVar9;
  long *in_FS_OFFSET;
  bool bVar10;
  undefined1 auVar11 [16];
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  
  lVar2 = *param_2;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("called after complete",0x2b,&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712ff8);
  }
  lVar3 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_0062c511:
    cVar7 = *(char *)((long)in_FS_OFFSET + -0xb4);
    cVar8 = *(char *)((long)in_FS_OFFSET + -0xb3);
    cVar5 = cVar8;
    if (cVar7 == '\x01') {
      if (cVar8 == '\0') {
        FUN_006daa10(*param_3,param_3[1]);
        goto LAB_0062c739;
      }
      cVar5 = cVar8 + -1;
    }
    *(char *)((long)in_FS_OFFSET + -0xb3) = cVar5;
    uVar6 = *(ulong *)(lVar2 + 0x30);
    if ((uVar6 & 2) != 0) goto LAB_0062c69b;
LAB_0062c54f:
    lVar9 = 2;
    if ((uVar6 & 4) != 0) goto LAB_0062c6d4;
    if ((uVar6 & 1) != 0) {
      if ((*(long *)(lVar2 + 0x28) != param_3[1]) || (*(long *)(lVar2 + 0x20) != *param_3)) {
        uVar6 = *(ulong *)(lVar2 + 0x30);
        do {
          LOCK();
          uVar1 = *(ulong *)(lVar2 + 0x30);
          bVar10 = uVar6 == uVar1;
          if (bVar10) {
            *(ulong *)(lVar2 + 0x30) = uVar6 & 0xfffffffffffffffe;
          }
          else {
            uVar6 = uVar1;
          }
          UNLOCK();
        } while (!bVar10);
        if ((uVar6 & 2) == 0) {
                    /* try { // try from 0062c5a2 to 0062c5b7 has its CatchHandler @ 0062c76e */
          (**(code **)(*(long *)(lVar2 + 0x20) + 0x18))(*(undefined8 *)(lVar2 + 0x28));
          goto LAB_0062c5af;
        }
        LOCK();
        *(ulong *)(lVar2 + 0x30) = *(ulong *)(lVar2 + 0x30) | 1;
        UNLOCK();
        goto LAB_0062c62d;
      }
LAB_0062c5e4:
      if (cVar7 != '\0') {
        if ((char)in_FS_OFFSET[-0x16] != '\0') {
          if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_0062c739;
          FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
          *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        }
        *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 1;
        *(char *)((long)in_FS_OFFSET + -0xb3) = cVar8;
      }
      goto LAB_0062c739;
    }
LAB_0062c5af:
    auVar11 = (**(code **)*param_3)(param_3[1]);
    *(undefined1 (*) [16])(lVar2 + 0x20) = auVar11;
    uVar6 = *(ulong *)(lVar2 + 0x30);
    do {
      LOCK();
      uVar1 = *(ulong *)(lVar2 + 0x30);
      bVar10 = uVar6 == uVar1;
      if (bVar10) {
        *(ulong *)(lVar2 + 0x30) = uVar6 | 1;
      }
      else {
        uVar6 = uVar1;
      }
      UNLOCK();
    } while (!bVar10);
    if ((uVar6 & 2) == 0) goto LAB_0062c5e4;
LAB_0062c62d:
    lVar3 = *(long *)(lVar2 + 0x38);
    *(undefined8 *)(lVar2 + 0x38) = 2;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
      FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_0062c511;
    }
    cVar8 = '\0';
    cVar7 = '\0';
    uVar6 = *(ulong *)(lVar2 + 0x30);
    if ((uVar6 & 2) == 0) goto LAB_0062c54f;
LAB_0062c69b:
    lVar3 = *(long *)(lVar2 + 0x38);
    *(undefined8 *)(lVar2 + 0x38) = 2;
  }
  lVar9 = 2;
  if (lVar3 != 2) {
    local_58 = *(long *)(lVar2 + 0x40);
    lStack_50 = *(long *)(lVar2 + 0x48);
    local_48 = *(long *)(lVar2 + 0x50);
    lStack_40 = *(long *)(lVar2 + 0x58);
    lVar9 = lVar3;
    if (lVar3 == -1) {
LAB_0062c739:
      *param_1 = -1;
      return;
    }
  }
LAB_0062c6d4:
  plVar4 = (long *)*param_2;
  if (plVar4 != (long *)0x0) {
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 0062c703 to 0062c707 has its CatchHandler @ 0062c785 */
      FUN_00554190(*param_2);
    }
  }
  *param_2 = 0;
  param_1[4] = lStack_40;
  param_1[2] = lStack_50;
  param_1[3] = local_48;
  *param_1 = lVar9;
  param_1[1] = local_58;
  return;
}

