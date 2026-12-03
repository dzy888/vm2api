// FUN_00270cd0

void FUN_00270cd0(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (*(char *)((long)param_1 + 0x464) == '\0') {
    lVar2 = 8;
    lVar1 = *param_1;
  }
  else {
    if (*(char *)((long)param_1 + 0x464) != '\x03') {
      return;
    }
                    /* try { // try from 00270ceb to 00270cef has its CatchHandler @ 00270d23 */
    FUN_00270d40(param_1 + 6);
    lVar2 = 0x20;
    lVar1 = param_1[3];
  }
  if (lVar1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)param_1 + lVar2));
  return;
}

