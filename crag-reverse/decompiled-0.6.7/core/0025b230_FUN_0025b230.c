// FUN_0025b230

void FUN_0025b230(char *param_1)

{
  if (*param_1 == '\0') {
                    /* try { // try from 0025b247 to 0025b24b has its CatchHandler @ 0025b26e */
    FUN_00281130(param_1 + 8);
  }
  else {
                    /* try { // try from 0025b240 to 0025b244 has its CatchHandler @ 0025b28b */
    FUN_00281130(param_1 + 8);
  }
  if (*(long *)(param_1 + 0x30) == -1) {
    return;
  }
  FUN_00252ac0(*(long *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38));
  return;
}

