// FUN_00286d50

void FUN_00286d50(char *param_1)

{
  long *plVar1;
  undefined8 local_30;
  char *local_28;
  char *local_20;
  char *local_18;
  
  local_30 = *(undefined8 *)(param_1 + 0x78);
  local_28 = param_1 + 0xb0;
  local_20 = param_1 + 0x80;
  local_18 = param_1 + 0x88;
                    /* try { // try from 00286d87 to 00286d90 has its CatchHandler @ 00286ecd */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x98) != 0) {
                    /* try { // try from 00286da4 to 00286da6 has its CatchHandler @ 00286ea3 */
    (**(code **)(*(long *)(param_1 + 0x98) + 0x18))(*(undefined8 *)(param_1 + 0xa0));
  }
  if (*param_1 == '\0') {
    plVar1 = *(long **)(param_1 + 8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d78f0(*(undefined8 *)(param_1 + 8));
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00286dba to 00286dd3 has its CatchHandler @ 00286e90 */
      FUN_006d7950(*(undefined8 *)(param_1 + 8));
    }
  }
                    /* try { // try from 00286dd8 to 00286ddc has its CatchHandler @ 00286ec8 */
  FUN_00245620(param_1 + 0x10);
  if ((((param_1[0xd0] == '\x03') && (param_1[0x188] == '\x03')) && (param_1[0x180] == '\x03')) &&
     ((param_1[0x178] == '\x03' && (param_1[0x170] == '\x03')))) {
    FUN_006f74b0(param_1 + 0x130);
    if (*(long *)(param_1 + 0x148) != 0) {
                    /* try { // try from 00286e29 to 00286e2b has its CatchHandler @ 00286e8b */
      (**(code **)(*(long *)(param_1 + 0x148) + 0x18))(*(undefined8 *)(param_1 + 0x150));
    }
  }
  local_30 = *(undefined8 *)(param_1 + 0x1d0);
  local_28 = param_1 + 0x208;
  local_20 = param_1 + 0x1d8;
  local_18 = param_1 + 0x1e0;
                    /* try { // try from 00286e5c to 00286e65 has its CatchHandler @ 00286ea8 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x1f0) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00286e80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x1f0) + 0x18))(*(undefined8 *)(param_1 + 0x1f8));
  return;
}

