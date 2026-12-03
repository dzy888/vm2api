// FUN_006bb900

ulong FUN_006bb900(void)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  bool bVar6;
  uint local_1c;
  uint local_18;
  undefined1 local_11;
  
  local_18 = 0;
  iVar1 = (*(code *)PTR_pthread_key_create_00713e80)(&local_18,PTR_FUN_00715de8);
  if (iVar1 != 0) {
LAB_006bb97c:
    uVar3 = FUN_006948c0(&local_11,&DAT_0018d85a,0x5f);
    FUN_00694980(uVar3);
                    /* WARNING: Subroutine does not return */
    FUN_006949b0();
  }
  uVar4 = local_18;
  if (local_18 == 0) {
    local_1c = 0;
    iVar1 = (*(code *)PTR_pthread_key_create_00713e80)(&local_1c,PTR_FUN_00715de8);
    uVar4 = local_1c;
    if (iVar1 != 0) goto LAB_006bb97c;
    (*(code *)PTR_pthread_key_delete_00713e88)(0);
    if (uVar4 == 0) {
      uVar3 = FUN_006948c0(&local_11,&DAT_0018ce48,0x9b);
      FUN_00694980(uVar3);
                    /* WARNING: Subroutine does not return */
      FUN_006949b0();
    }
  }
  uVar2 = 0;
  LOCK();
  bVar6 = DAT_00715de0 == 0;
  if (bVar6) {
    DAT_00715de0 = (ulong)uVar4;
  }
  else {
    uVar2 = DAT_00715de0;
  }
  UNLOCK();
  uVar5 = (ulong)uVar4;
  if (!bVar6) {
    (*(code *)PTR_pthread_key_delete_00713e88)();
    uVar5 = uVar2;
  }
  return uVar5;
}

