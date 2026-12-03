// FUN_006fc3a0

uint FUN_006fc3a0(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  
  local_40 = param_1 + 3;
  local_38 = param_2;
  while( true ) {
    uVar4 = FUN_006fbff0(*(undefined8 *)*param_1);
    if ((char)uVar4 != '\0') break;
    local_60 = param_1[1];
    local_58 = param_1 + 8;
    local_50 = param_1 + 2;
    local_48 = param_1 + 3;
    cVar3 = FUN_006dacd0(&local_60,local_38);
    if (cVar3 != '\0') break;
    lVar1 = *(long *)*param_1;
    uVar2 = *(ulong *)(lVar1 + 0x50);
    local_60 = param_1[1];
    local_58 = param_1 + 8;
    local_50 = param_1 + 2;
    local_48 = param_1 + 3;
                    /* try { // try from 006fc461 to 006fc465 has its CatchHandler @ 006fc499 */
    FUN_006d99e0(&local_60);
    if (param_1[5] != 0) {
                    /* try { // try from 006fc477 to 006fc479 has its CatchHandler @ 006fc494 */
      (**(code **)(param_1[5] + 0x18))(param_1[6]);
    }
    param_1[1] = lVar1 + 0x50;
    param_1[2] = uVar2 >> 2;
    *(undefined8 *)((long)param_1 + 0x31) = 0;
    *(undefined8 *)((long)param_1 + 0x39) = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return uVar4 ^ 1;
}

