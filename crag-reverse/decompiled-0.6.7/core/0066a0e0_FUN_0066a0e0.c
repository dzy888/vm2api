// FUN_0066a0e0

void FUN_0066a0e0(byte param_1,long *param_2)

{
  if (param_1 < 2) {
    return;
  }
                    /* try { // try from 0066a104 to 0066a106 has its CatchHandler @ 0066a117 */
  (**(code **)(*param_2 + 0x20))(param_2[3],param_2[1],param_2[2]);
  (*(code *)PTR_free_00713af8)(param_2);
  return;
}

