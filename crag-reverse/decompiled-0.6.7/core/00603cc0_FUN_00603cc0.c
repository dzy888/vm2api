// FUN_00603cc0

void FUN_00603cc0(long *param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  long local_48;
  long lStack_40;
  long local_38;
  
  lStack_40 = (*(code *)PTR_malloc_00713ae0)(0x40);
  if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x40);
  }
  local_48 = 0x40;
  local_38 = 0;
  do {
    lVar3 = local_38;
    bVar1 = *param_2;
    cVar2 = "01"[bVar1 >> 4];
    if (local_38 == local_48) {
                    /* try { // try from 00603d5e to 00603d9d has its CatchHandler @ 00603dce */
      FUN_002ca600(&local_48,local_38,1,1,1);
    }
    *(char *)(lStack_40 + lVar3) = cVar2;
    local_38 = lVar3 + 1;
    cVar2 = "01"[bVar1 & 0xf];
    if (local_38 == local_48) {
      FUN_002ca600(&local_48,local_38,1,1,1);
    }
    *(char *)(lStack_40 + 1 + lVar3) = cVar2;
    local_38 = lVar3 + 2;
    param_2 = param_2 + 1;
  } while (local_38 != 0x40);
  param_1[2] = 0x40;
  *param_1 = local_48;
  param_1[1] = lStack_40;
  return;
}

