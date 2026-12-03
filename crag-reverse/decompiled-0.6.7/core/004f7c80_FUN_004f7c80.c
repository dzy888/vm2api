// FUN_004f7c80

undefined8 FUN_004f7c80(char *param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_20;
  
  lVar2 = *(long *)(param_1 + 0x28);
  lVar3 = *(long *)(param_1 + 0x38);
                    /* try { // try from 004f7c98 to 004f7c9c has its CatchHandler @ 004f7cf0 */
  FUN_002526e0(param_1 + 0x20);
  if (lVar3 == lVar2) {
    uVar4 = 0;
    cVar1 = *param_1;
  }
  else {
    local_20 = *(long *)(param_1 + 0x40);
                    /* try { // try from 004f7cd2 to 004f7ce5 has its CatchHandler @ 004f7cf0 */
    uVar4 = FUN_0064ece0(((ulong)(lVar3 - lVar2) >> 6) + local_20,&local_20,&DAT_0070ba20);
    cVar1 = *param_1;
  }
  if (cVar1 != -1) {
    FUN_00283980(param_1);
  }
  return uVar4;
}

