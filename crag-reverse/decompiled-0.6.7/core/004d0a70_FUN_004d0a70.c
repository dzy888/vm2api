// FUN_004d0a70

void FUN_004d0a70(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 in_R8;
  long in_R9;
  undefined1 uVar7;
  uint local_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined1 local_34 [12];
  
  lVar1 = FUN_004dbc20();
  if (lVar1 != 0) {
    *(undefined1 *)(lVar1 + 0x27a) = 1;
    uVar7 = in_R9 == 0;
    if (in_R9 < 0) {
      FUN_006517d0();
    }
    if ((bool)uVar7) {
      lVar2 = 1;
      lVar3 = *(long *)(lVar1 + 0x1c0);
    }
    else {
      lVar2 = (*(code *)PTR_malloc_00713ae0)(in_R9);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,in_R9);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar2,in_R8,in_R9);
      lVar3 = *(long *)(lVar1 + 0x1c0);
    }
    if (0 < lVar3) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar1 + 0x1c8));
    }
    *(long *)(lVar1 + 0x1c0) = in_R9;
    *(long *)(lVar1 + 0x1c8) = lVar2;
    *(long *)(lVar1 + 0x1d0) = in_R9;
    *(undefined2 *)(lVar1 + 0x278) = 0;
    FUN_00657e90(local_34);
    FUN_004956f0(&local_50,local_34);
    if (*(long *)(lVar1 + 0x60) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar1 + 0x68));
    }
    *(undefined8 *)(lVar1 + 0x70) = local_40;
    *(uint *)(lVar1 + 0x60) = local_50;
    *(uint *)(lVar1 + 100) = uStack_4c;
    *(uint *)(lVar1 + 0x68) = uStack_48;
    *(undefined4 *)(lVar1 + 0x6c) = uStack_44;
    FUN_00657e90(&local_50);
    iVar6 = (int)local_50 >> 0xd;
    iVar5 = iVar6 + -1;
    iVar4 = 0;
    if (iVar6 < 1) {
      iVar4 = (1U - iVar6) / 400 + 1;
      iVar5 = iVar5 + iVar4 * 400;
      iVar4 = iVar4 * -0x23ab1;
    }
    lVar2 = (ulong)uStack_48 / 1000000 +
            ((long)(int)((((local_50 >> 4 & 0x1ff) + iVar4) - iVar5 / 100) + (iVar5 * 0x5b5 >> 2) +
                         (iVar5 / 100 >> 2) + -0xaf93b) * 0x15180 + (ulong)uStack_4c) * 1000;
    lVar3 = 0;
    if (0 < lVar2) {
      lVar3 = lVar2;
    }
    *(long *)(lVar1 + 0x260) = lVar3;
  }
  return;
}

