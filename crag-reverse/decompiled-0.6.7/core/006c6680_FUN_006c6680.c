// FUN_006c6680

void FUN_006c6680(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 == *(long *)(param_1 + 0x18)) {
                    /* try { // try from 006c669e to 006c66a6 has its CatchHandler @ 006c66cb */
    FUN_006c2510(param_1 + 0x18);
  }
  lVar2 = *(long *)(param_1 + 0x20);
  *(undefined8 *)(lVar2 + lVar1 * 0x10) = param_2;
  *(undefined8 *)(lVar2 + 8 + lVar1 * 0x10) = param_3;
  *(long *)(param_1 + 0x28) = lVar1 + 1;
  return;
}

