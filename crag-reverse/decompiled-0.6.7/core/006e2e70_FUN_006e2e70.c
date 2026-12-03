// FUN_006e2e70

void FUN_006e2e70(int *param_1)

{
  long *plVar1;
  
  if (*param_1 != 2) {
                    /* try { // try from 006e2e79 to 006e2e80 has its CatchHandler @ 006e2ed2 */
    FUN_006e2f00();
    if ((char)*param_1 == '\0') {
      plVar1 = *(long **)(param_1 + 2);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_006d78f0(*(undefined8 *)(param_1 + 2));
      }
    }
    else {
      plVar1 = *(long **)(param_1 + 2);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 006e2e94 to 006e2ead has its CatchHandler @ 006e2ecd */
        FUN_006d7950(*(undefined8 *)(param_1 + 2));
      }
    }
    if (*(long *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x006e2ec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0xc) + 0x18))(*(undefined8 *)(param_1 + 0xe));
      return;
    }
  }
  return;
}

