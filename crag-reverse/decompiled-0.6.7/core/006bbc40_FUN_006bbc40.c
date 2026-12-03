// FUN_006bbc40

/* WARNING: Removing unreachable block (ram,0x006bbc65) */

ulong FUN_006bbc40(long *param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if (DAT_00715eb0 < 0x3ffffffe) {
    DAT_00715eb0 = DAT_00715eb0 + 1;
    LOCK();
    UNLOCK();
  }
  else {
    FUN_006946b0(&DAT_00715eb0);
  }
  lVar2 = (*(code *)PTR_getenv_00713e90)(param_2);
  if (lVar2 == 0) {
    *param_1 = -1;
  }
  else {
    lVar3 = (*(code *)PTR_strlen_00713b98)(lVar2);
    if (lVar3 == 0) {
      lVar4 = 1;
    }
    else {
      lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar3);
      if (lVar4 == 0) {
                    /* try { // try from 006bbd20 to 006bbd2c has its CatchHandler @ 006bbd2f */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar3);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar4,lVar2,lVar3);
    }
    *param_1 = lVar3;
    param_1[1] = lVar4;
    param_1[2] = lVar3;
  }
  uVar1 = DAT_00715eb0;
  LOCK();
  DAT_00715eb0 = DAT_00715eb0 - 1;
  UNLOCK();
  uVar1 = uVar1 - 1 & 0xbfffffff;
  if (SBORROW4(0,uVar1)) {
    uVar5 = FUN_006bbd70(&DAT_00715eb0);
    return uVar5;
  }
  return (ulong)-uVar1;
}

