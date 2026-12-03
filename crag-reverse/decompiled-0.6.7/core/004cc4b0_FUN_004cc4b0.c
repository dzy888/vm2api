// FUN_004cc4b0

undefined8 FUN_004cc4b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auStack_38 [24];
  
  FUN_00624f40(auStack_38,param_1);
                    /* try { // try from 004cc4d2 to 004cc4df has its CatchHandler @ 004cc4fa */
  uVar1 = FUN_00683b80(auStack_38,param_2,param_3);
  FUN_00283980(param_1);
  return uVar1;
}

