// FUN_004b9740

void FUN_004b9740(long *param_1,int *param_2,long param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  bool bVar13;
  int *local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  LOCK();
  iVar3 = *param_2;
  if (iVar3 == 0) {
    *param_2 = 1;
  }
  UNLOCK();
  if (iVar3 != 0) {
    FUN_00694de0(param_2);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar6 = 0;
    cVar7 = (char)param_2[1];
  }
  else {
    bVar6 = FUN_00694c00();
    bVar6 = bVar6 ^ 1;
    cVar7 = (char)param_2[1];
  }
  if (cVar7 != '\0') {
    uVar5 = (uint)uStack_50 >> 8;
    uStack_50 = CONCAT31((int3)uVar5,bVar6);
    local_58 = param_2;
                    /* try { // try from 004b98cb to 004b98ec has its CatchHandler @ 004b9958 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&PTR_FUN_0070a408,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_0070b5b8);
  }
  lVar4 = *(long *)(param_2 + 4);
  uVar12 = *(ulong *)(param_2 + 6);
  lVar8 = uVar12 * 0x18;
  uVar10 = 0xffffffffffffffff;
  lVar11 = 0;
  lVar9 = lVar4;
  do {
    if (lVar8 == 0) goto LAB_004b9836;
    uVar10 = uVar10 + 1;
    lVar8 = lVar8 + -0x18;
    plVar1 = (long *)(lVar9 + 8);
    lVar9 = lVar9 + 0x18;
  } while (*plVar1 != param_3);
  if (uVar10 < uVar12) {
    lVar11 = *(long *)(lVar4 + uVar10 * 0x18);
    puVar2 = (undefined8 *)(lVar4 + 8 + uVar10 * 0x18);
    local_58 = (int *)*puVar2;
    uStack_50 = *(undefined4 *)(puVar2 + 1);
    uStack_4c = *(undefined4 *)((long)puVar2 + 0xc);
    (*(code *)PTR_memmove_00713b20)
              (lVar4 + uVar10 * 0x18,lVar4 + uVar10 * 0x18 + 0x18,(~uVar10 + uVar12) * 0x18);
    uVar12 = uVar12 - 1;
    *(ulong *)(param_2 + 6) = uVar12;
    if (lVar11 != 0) {
      uStack_40 = CONCAT44(uStack_4c,uStack_50);
      local_48 = local_58;
LAB_004b9836:
      if (uVar12 == 0) {
        bVar13 = *(long *)(param_2 + 0xc) == 0;
      }
      else {
        bVar13 = false;
      }
      LOCK();
      *(bool *)(param_2 + 0xe) = bVar13;
      UNLOCK();
      *param_1 = lVar11;
      *(undefined4 *)(param_1 + 1) = (undefined4)local_48;
      *(undefined4 *)((long)param_1 + 0xc) = local_48._4_4_;
      *(undefined4 *)(param_1 + 2) = (undefined4)uStack_40;
      *(undefined4 *)((long)param_1 + 0x14) = uStack_40._4_4_;
      if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
        *(undefined1 *)(param_2 + 1) = 1;
      }
      LOCK();
      iVar3 = *param_2;
      *param_2 = 0;
      UNLOCK();
      if (iVar3 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,param_2,0x81,1);
        return;
      }
      return;
    }
  }
                    /* try { // try from 004b992d to 004b993e has its CatchHandler @ 004b9941 */
                    /* WARNING: Subroutine does not return */
  FUN_00651c28(uVar10,uVar12,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070a588);
}

