// FUN_004d0990

void FUN_004d0990(void)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint local_14;
  uint local_10;
  uint local_c;
  
  lVar1 = FUN_004dbc20();
  if (lVar1 != 0) {
    *(undefined1 *)(lVar1 + 0x278) = 1;
    FUN_00657e90(&local_14);
    iVar6 = (int)local_14 >> 0xd;
    iVar5 = iVar6 + -1;
    iVar3 = 0;
    if (iVar6 < 1) {
      iVar3 = (1U - iVar6) / 400 + 1;
      iVar5 = iVar5 + iVar3 * 400;
      iVar3 = iVar3 * -0x23ab1;
    }
    lVar4 = (ulong)local_c / 1000000 +
            ((long)(int)((((local_14 >> 4 & 0x1ff) + iVar3) - iVar5 / 100) + (iVar5 * 0x5b5 >> 2) +
                         (iVar5 / 100 >> 2) + -0xaf93b) * 0x15180 + (ulong)local_10) * 1000;
    lVar2 = 0;
    if (0 < lVar4) {
      lVar2 = lVar4;
    }
    *(long *)(lVar1 + 0x260) = lVar2;
  }
  return;
}

