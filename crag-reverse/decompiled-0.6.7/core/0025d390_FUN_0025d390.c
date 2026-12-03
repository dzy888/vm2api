// FUN_0025d390

void FUN_0025d390(ulong *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (param_2 != 0) {
    do {
      if (*param_1 < 3) {
        lVar1 = 0x18;
        lVar2 = 0x10;
        lVar3 = 0x20;
        lVar4 = 8;
LAB_0025d3c4:
                    /* try { // try from 0025d3d8 to 0025d3db has its CatchHandler @ 0025d416 */
        (**(code **)(*(long *)((long)param_1 + lVar4) + 0x20))
                  (*(undefined8 *)((long)param_1 + lVar3),*(undefined8 *)((long)param_1 + lVar2),
                   *(undefined8 *)((long)param_1 + lVar1));
      }
      else if ((int)*param_1 != 3) {
        lVar1 = 0x28;
        lVar2 = 0x20;
        lVar3 = 0x30;
        lVar4 = 0x18;
        goto LAB_0025d3c4;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 10;
    } while (param_2 != 0);
  }
  return;
}

