// FUN_00285fe0

void FUN_00285fe0(char *param_1)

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
                    /* try { // try from 00286017 to 00286020 has its CatchHandler @ 002861d8 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x98) != 0) {
                    /* try { // try from 00286034 to 00286036 has its CatchHandler @ 0028618e */
    (**(code **)(*(long *)(param_1 + 0x98) + 0x18))(*(undefined8 *)(param_1 + 0xa0));
  }
  local_30 = *(undefined8 *)(param_1 + 0xc0);
  local_28 = param_1 + 0xf8;
  local_20 = param_1 + 200;
  local_18 = param_1 + 0xd0;
                    /* try { // try from 00286067 to 00286070 has its CatchHandler @ 002861b8 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0xe0) != 0) {
                    /* try { // try from 00286084 to 00286086 has its CatchHandler @ 00286189 */
    (**(code **)(*(long *)(param_1 + 0xe0) + 0x18))(*(undefined8 *)(param_1 + 0xe8));
  }
  local_30 = *(undefined8 *)(param_1 + 0x108);
  local_28 = param_1 + 0x140;
  local_20 = param_1 + 0x110;
  local_18 = param_1 + 0x118;
                    /* try { // try from 002860b7 to 002860c0 has its CatchHandler @ 00286198 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x128) != 0) {
                    /* try { // try from 002860d4 to 002860d6 has its CatchHandler @ 00286181 */
    (**(code **)(*(long *)(param_1 + 0x128) + 0x18))(*(undefined8 *)(param_1 + 0x130));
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
                    /* try { // try from 002860ea to 00286103 has its CatchHandler @ 0028616b */
      FUN_006d7950(*(undefined8 *)(param_1 + 8));
    }
  }
                    /* try { // try from 00286108 to 0028610c has its CatchHandler @ 00286193 */
  FUN_00245620(param_1 + 0x10);
  if ((((param_1[0x188] == '\x03') && (param_1[0x240] == '\x03')) && (param_1[0x238] == '\x03')) &&
     ((param_1[0x230] == '\x03' && (param_1[0x228] == '\x03')))) {
    FUN_006f74b0(param_1 + 0x1e8);
    if (*(long *)(param_1 + 0x200) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00286160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x200) + 0x18))(*(undefined8 *)(param_1 + 0x208));
      return;
    }
  }
  return;
}

