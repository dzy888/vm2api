// FUN_00285720

void FUN_00285720(long param_1)

{
                    /* try { // try from 00285727 to 0028572b has its CatchHandler @ 0028574e */
  FUN_00281130();
  if (*(long *)(param_1 + 0x28) == -1) {
    return;
  }
  FUN_00252ac0(*(long *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
  return;
}

