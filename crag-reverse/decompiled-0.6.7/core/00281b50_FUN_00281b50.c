// FUN_00281b50

void FUN_00281b50(byte *param_1)

{
  long *plVar1;
  
  if (1 < *param_1) {
    plVar1 = *(long **)(param_1 + 8);
                    /* try { // try from 00281b70 to 00281b72 has its CatchHandler @ 00281baa */
    (**(code **)(*plVar1 + 0x20))(plVar1[3],plVar1[1],plVar1[2]);
    (*(code *)PTR_free_00713af8)(plVar1);
  }
                    /* try { // try from 00281b8c to 00281b8e has its CatchHandler @ 00281bcb */
  (**(code **)(*(long *)(param_1 + 0x10) + 0x20))
            (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),
             *(undefined8 *)(param_1 + 0x20));
                    /* WARNING: Could not recover jumptable at 0x00281ba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x30) + 0x20))
            (*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x38),
             *(undefined8 *)(param_1 + 0x40));
  return;
}

