// FUN_0025c880

void FUN_0025c880(long *param_1)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  ulong *puVar4;
  code *pcVar5;
  char cVar6;
  undefined8 in_RAX;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 local_18;
  
  local_18 = in_RAX;
  if (((DAT_00715f68 & 0x7fffffffffffffff) == 0) || (cVar6 = FUN_00694c00(), cVar6 != '\0')) {
    lVar2 = *param_1;
    uVar7 = *(ulong *)(lVar2 + 0x18);
    local_18 = CONCAT44(local_18._4_4_,(int)(uVar7 >> 0x20));
    if (*(int *)(lVar2 + 0x20) != (int)uVar7) {
      do {
        uVar10 = (uint)uVar7 + 1;
        local_18 = CONCAT44(uVar10,(undefined4)local_18);
        uVar8 = (uint)(uVar7 >> 0x20);
        if (uVar8 == (uint)uVar7) {
          uVar9 = (ulong)uVar10 << 0x20;
        }
        else {
          if (uVar10 == uVar8) {
                    /* try { // try from 0025c92e to 0025c9b8 has its CatchHandler @ 0025c9bb */
            FUN_006bca72(1,&local_18,(long)&local_18 + 4,0,
                         &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712848);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          uVar9 = uVar7 & 0xffffffff00000000;
        }
        LOCK();
        uVar1 = *(ulong *)(lVar2 + 0x18);
        if (uVar7 == uVar1) {
          *(ulong *)(lVar2 + 0x18) = uVar9 | uVar10;
          uVar9 = uVar7;
        }
        else {
          uVar9 = uVar1;
        }
        UNLOCK();
        if (uVar7 == uVar1) {
          puVar4 = *(ulong **)(*(long *)(lVar2 + 0x10) + (uVar7 & 0xff) * 8);
          LOCK();
          uVar7 = *puVar4;
          *puVar4 = *puVar4 - 0x40;
          UNLOCK();
          if (uVar7 >> 6 == 1) {
            (**(code **)(puVar4[2] + 0x10))();
          }
          else if (uVar7 >> 6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00658950("queue not empty",0x1f,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00713010);
        }
        local_18 = CONCAT44(uVar10,(int)(uVar9 >> 0x20));
        uVar7 = uVar9;
      } while (*(int *)(lVar2 + 0x20) != (int)uVar9);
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

