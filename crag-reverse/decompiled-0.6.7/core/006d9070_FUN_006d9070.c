// FUN_006d9070

void FUN_006d9070(long *param_1)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  char cVar5;
  undefined8 in_RAX;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 local_18;
  
  local_18 = in_RAX;
  if (((DAT_00715f68 & 0x7fffffffffffffff) == 0) || (cVar5 = FUN_00694c00(), cVar5 != '\0')) {
    lVar2 = *param_1;
    uVar6 = *(ulong *)(lVar2 + 0x18);
    local_18 = CONCAT44(local_18._4_4_,(int)(uVar6 >> 0x20));
    if (*(int *)(lVar2 + 0x20) != (int)uVar6) {
      do {
        uVar9 = (uint)uVar6 + 1;
        local_18 = CONCAT44(uVar9,(undefined4)local_18);
        uVar7 = (uint)(uVar6 >> 0x20);
        if (uVar7 == (uint)uVar6) {
          uVar8 = (ulong)uVar9 << 0x20;
        }
        else {
          if (uVar9 == uVar7) {
                    /* try { // try from 006d911e to 006d9171 has its CatchHandler @ 006d9174 */
            FUN_006bca72(1,&local_18,(long)&local_18 + 4,0,
                         &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712848);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          uVar8 = uVar6 & 0xffffffff00000000;
        }
        LOCK();
        uVar1 = *(ulong *)(lVar2 + 0x18);
        if (uVar6 == uVar1) {
          *(ulong *)(lVar2 + 0x18) = uVar8 | uVar9;
          uVar8 = uVar6;
        }
        else {
          uVar8 = uVar1;
        }
        UNLOCK();
        if (uVar6 == uVar1) {
          FUN_006d9190(*(undefined8 *)(*(long *)(lVar2 + 0x10) + (uVar6 & 0xff) * 8));
                    /* WARNING: Subroutine does not return */
          FUN_00658950("queue not empty",0x1f,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00713010);
        }
        local_18 = CONCAT44(uVar9,(int)(uVar8 >> 0x20));
        uVar6 = uVar8;
      } while (*(int *)(lVar2 + 0x20) != (int)uVar8);
    }
  }
  plVar3 = (long *)*param_1;
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_006d8d50(*param_1);
    return;
  }
  return;
}

