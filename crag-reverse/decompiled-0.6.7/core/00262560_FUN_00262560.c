// FUN_00262560

void FUN_00262560(long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  bool bVar6;
  
  if (*(char *)(param_1 + 0x21) == '\x04') {
                    /* try { // try from 00262575 to 00262579 has its CatchHandler @ 00262621 */
    FUN_006e1d10(param_1 + 0x30);
    if (*(long *)(param_1 + 0x38) != 0) {
                    /* try { // try from 00262587 to 00262589 has its CatchHandler @ 0026261c */
      (**(code **)(*(long *)(param_1 + 0x38) + 0x18))(*(undefined8 *)(param_1 + 0x40));
    }
    lVar3 = **(long **)(param_1 + 0x28);
    if (((*(ulong *)(lVar3 + 0x1e0) & 1) != 0) &&
       (*(ulong *)(lVar3 + 0x1e0) >> 1 == *(ulong *)(lVar3 + 0x1e8))) {
      lVar3 = **(long **)(param_1 + 0x28);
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
                    /* try { // try from 002625fe to 00262600 has its CatchHandler @ 0026260d */
          (**(code **)(lVar4 + 8))(*(undefined8 *)(lVar3 + 0x108),param_2,uVar2);
        }
      }
    }
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}

