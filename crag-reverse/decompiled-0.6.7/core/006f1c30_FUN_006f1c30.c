// FUN_006f1c30

ulong FUN_006f1c30(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  ulong uVar6;
  bool bVar7;
  long local_38;
  ulong local_30;
  
  uVar6 = 0;
  LOCK();
  bVar7 = DAT_00715e50 == 0;
  if (bVar7) {
    DAT_00715e50 = 1;
  }
  else {
    uVar6 = (ulong)DAT_00715e50;
  }
  UNLOCK();
  if (!bVar7) {
    return uVar6;
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar3 = 0;
  }
  else {
    bVar3 = FUN_00694c00();
    bVar3 = bVar3 ^ 1;
  }
  if (DAT_00715e58 != 0) {
    uVar6 = *(ulong *)(DAT_00715e58 + 0x130) & 0xfffffffffffffffe;
    if (DAT_00715e60 == uVar6) goto joined_r0x006f1ebc;
    LOCK();
    bVar7 = DAT_00715e30 == 0;
    if (bVar7) {
      DAT_00715e30 = 1;
    }
    UNLOCK();
    DAT_00715e60 = uVar6;
    if (bVar7) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006f1cc7;
LAB_006f1e90:
      bVar5 = FUN_00694c00();
      bVar5 = bVar5 ^ 1;
    }
    else {
      FUN_00694de0(&DAT_00715e30);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006f1e90;
LAB_006f1cc7:
      bVar5 = 0;
    }
                    /* try { // try from 006f1cd0 to 006f1cd7 has its CatchHandler @ 006f1f11 */
    FUN_006f1f90(bVar5);
    goto joined_r0x006f1ebc;
  }
  LOCK();
  bVar7 = DAT_00715e30 == 0;
  if (bVar7) {
    DAT_00715e30 = 1;
  }
  UNLOCK();
  if (bVar7) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006f1d02;
LAB_006f1e49:
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
  }
  else {
    FUN_00694de0(&DAT_00715e30);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006f1e49;
LAB_006f1d02:
    bVar5 = 0;
  }
  if (DAT_00715e48 != 0) {
                    /* try { // try from 006f1d15 to 006f1d27 has its CatchHandler @ 006f1ef5 */
    FUN_006dd620(&local_38,0x11,param_1);
    if (local_38 != 0) {
      if (DAT_00715e58 != 0) {
                    /* try { // try from 006f1d40 to 006f1d4b has its CatchHandler @ 006f1ee0 */
        FUN_006d9910(&DAT_00715e58);
      }
      DAT_00715e58 = local_38;
      DAT_00715e60 = local_30;
                    /* try { // try from 006f1d5a to 006f1d62 has its CatchHandler @ 006f1ef3 */
      FUN_006f1f90(bVar5);
      goto joined_r0x006f1ebc;
    }
    if ((1 < ((uint)local_30 & 3) - 2) && ((local_30 & 3) != 0)) {
                    /* try { // try from 006f1d80 to 006f1d82 has its CatchHandler @ 006f1ef5 */
      (**(code **)(local_30 + 0x17))(local_30 - 1);
    }
  }
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
    DAT_00715e34 = 1;
  }
  iVar1 = DAT_00715e30;
  LOCK();
  DAT_00715e30 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,&DAT_00715e30,0x81,1);
  }
joined_r0x006f1ebc:
  if (((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
    DAT_00715e54 = 1;
  }
  uVar2 = DAT_00715e50;
  LOCK();
  DAT_00715e50 = 0;
  UNLOCK();
  if (uVar2 == 2) {
    uVar6 = (*(code *)PTR_syscall_00713b00)(0xca,&DAT_00715e50,0x81,1);
    return uVar6;
  }
  DAT_00715e50 = 0;
  return (ulong)uVar2;
}

