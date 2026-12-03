// FUN_00243b70

void FUN_00243b70(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  bool bVar6;
  
  lVar3 = *param_1;
  if (((*(ulong *)(lVar3 + 0x1e0) & 1) != 0) &&
     (*(ulong *)(lVar3 + 0x1e0) >> 1 == *(ulong *)(lVar3 + 0x1e8))) {
    lVar3 = *param_1;
    uVar5 = *(ulong *)(lVar3 + 0x110);
    do {
      LOCK();
      uVar1 = *(ulong *)(lVar3 + 0x110);
      bVar6 = uVar5 == uVar1;
      if (bVar6) {
        *(ulong *)(lVar3 + 0x110) = uVar5 | 2;
      }
      else {
        uVar5 = uVar1;
      }
      UNLOCK();
    } while (!bVar6);
    if (uVar5 == 0) {
      lVar4 = *(long *)(lVar3 + 0x100);
      *(undefined8 *)(lVar3 + 0x100) = 0;
      LOCK();
      uVar2 = *(undefined8 *)(lVar3 + 0x110);
      *(undefined8 *)(lVar3 + 0x110) = 0;
      UNLOCK();
      if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00243bdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar4 + 8))(*(undefined8 *)(lVar3 + 0x108),param_2,uVar2);
        return;
      }
    }
  }
  return;
}

