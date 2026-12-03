// FUN_006733c0

void FUN_006733c0(byte *param_1)

{
  long *plVar1;
  
  if ((10 < param_1[0x58]) && (*(long *)(param_1 + 0x68) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x60));
    FUN_00281b50(param_1);
    return;
  }
  if (1 < *param_1) {
    plVar1 = *(long **)(param_1 + 8);
    (**(code **)(*plVar1 + 0x20))(plVar1[3],plVar1[1],plVar1[2]);
    (*(code *)PTR_free_00713af8)(plVar1);
  }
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

