// FUN_00261230

void FUN_00261230(long param_1)

{
  char cVar1;
  long *plVar2;
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  cVar1 = *(char *)(param_1 + 0x2c8);
  if (cVar1 == '\0') {
    plVar2 = *(long **)(param_1 + 0x20);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 002612f5 to 002612f9 has its CatchHandler @ 00261309 */
      FUN_00554f10(*(undefined8 *)(param_1 + 0x20));
    }
    FUN_00282350(param_1);
    return;
  }
  if (cVar1 == '\x03') {
    local_30 = *(undefined8 *)(param_1 + 0x2e0);
    local_28 = param_1 + 0x318;
    local_20 = param_1 + 0x2e8;
    local_18 = param_1 + 0x2f0;
                    /* try { // try from 00261288 to 00261291 has its CatchHandler @ 0026131b */
    FUN_006d99e0(&local_30);
    if (*(long *)(param_1 + 0x300) != 0) {
                    /* try { // try from 002612a5 to 002612a7 has its CatchHandler @ 00261316 */
      (**(code **)(*(long *)(param_1 + 0x300) + 0x18))(*(undefined8 *)(param_1 + 0x308));
    }
  }
  else if (cVar1 != '\x04') {
    return;
  }
                    /* try { // try from 002612ac to 002612b0 has its CatchHandler @ 0026135f */
  FUN_0025c7a0(param_1 + 0x30);
  *(undefined2 *)(param_1 + 0x2ca) = 0;
                    /* try { // try from 002612c2 to 002612c6 has its CatchHandler @ 00261344 */
  FUN_006facb0(*(undefined8 *)(param_1 + 0x28));
  plVar2 = *(long **)(param_1 + 0x28);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_006fb280((undefined8 *)(param_1 + 0x28));
    return;
  }
  return;
}

