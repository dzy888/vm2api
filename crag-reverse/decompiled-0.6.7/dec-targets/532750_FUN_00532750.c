// FUN_00532750

long FUN_00532750(long param_1)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  long local_20;
  byte local_18;
  
  lVar1 = param_1 + 0x518;
  LOCK();
  bVar3 = *(int *)(param_1 + 0x518) == 0;
  if (bVar3) {
    *(int *)(param_1 + 0x518) = 1;
  }
  UNLOCK();
  if (!bVar3) {
    FUN_00694de0(lVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_18 = 0;
    cVar2 = *(char *)(param_1 + 0x51c);
  }
  else {
    local_18 = FUN_00694c00();
    local_18 = local_18 ^ 1;
    cVar2 = *(char *)(param_1 + 0x51c);
  }
  if (cVar2 != '\0') {
                    /* try { // try from 005327d7 to 005327fa has its CatchHandler @ 005327fd */
    local_20 = lVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("subagent registry poisoned",0x1a,&local_20,&PTR_FUN_0070a3c8,
                 &PTR_s_src_server_rs_0070bff8);
  }
  return lVar1;
}

