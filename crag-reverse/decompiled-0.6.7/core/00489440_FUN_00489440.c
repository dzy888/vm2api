// FUN_00489440

undefined8 FUN_00489440(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  long *local_40;
  long **local_38;
  undefined1 *local_30;
  undefined1 local_28 [24];
  
  local_38 = &local_40;
  local_30 = &LAB_006832e0;
                    /* try { // try from 00489462 to 00489486 has its CatchHandler @ 004894f5 */
  local_40 = param_1;
  FUN_00651c70(local_28,&DAT_001660c6,&local_38);
  uVar3 = FUN_006d4f60(0x15,local_28);
  plVar2 = local_40;
  if (*local_40 == 1) {
    uVar1 = local_40[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 004894ca to 004894cc has its CatchHandler @ 004894e1 */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  else if ((*local_40 == 0) && (local_40[2] != 0)) {
    (*(code *)PTR_free_00713af8)(local_40[1]);
  }
  (*(code *)PTR_free_00713af8)(plVar2);
  return uVar3;
}

