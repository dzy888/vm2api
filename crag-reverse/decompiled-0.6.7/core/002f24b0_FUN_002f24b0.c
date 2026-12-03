// FUN_002f24b0

void FUN_002f24b0(undefined2 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 local_51;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar4 = param_2[3];
                    /* try { // try from 002f24d7 to 002f24e3 has its CatchHandler @ 002f25f5 */
  FUN_002e8600(&local_50,lVar2,param_2[2]);
  if (lVar1 != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  if ((char)local_50 == '\x01') {
    if ((char)lVar4 != -1) {
      FUN_00281130(param_2 + 3);
    }
    *(ulong *)(param_1 + 4) = CONCAT44(uStack_44,local_48);
    *(undefined1 *)param_1 = 1;
    return;
  }
  uVar3 = param_2[3];
  local_50 = uVar3;
  if (local_50._1_1_ == '\0') {
    local_48 = (undefined4)param_2[4];
    uStack_44 = *(undefined4 *)((long)param_2 + 0x24);
    uStack_40 = (undefined4)param_2[5];
    uStack_3c = *(undefined4 *)((long)param_2 + 0x2c);
    local_38 = param_2[6];
    if ((char)uVar3 != -1) {
      if ((uVar3 & 0xff) != 0) {
                    /* try { // try from 002f25a8 to 002f25b6 has its CatchHandler @ 002f25cd */
        uVar5 = FUN_006882e0(&local_50,&local_51);
        goto LAB_002f25b7;
      }
      FUN_006868f0(&local_50);
    }
    *param_1 = 0;
  }
  else {
    local_48 = (undefined4)param_2[4];
    uStack_44 = *(undefined4 *)((long)param_2 + 0x24);
    uStack_40 = (undefined4)param_2[5];
    uStack_3c = *(undefined4 *)((long)param_2 + 0x2c);
    local_38 = param_2[6];
    if ((char)uVar3 != -1) {
      if ((uVar3 & 0xff) != 0) {
                    /* try { // try from 002f2597 to 002f25a5 has its CatchHandler @ 002f25e1 */
        uVar5 = FUN_006882e0(&local_50,&local_51);
LAB_002f25b7:
        FUN_006868f0(&local_50);
        *(undefined8 *)(param_1 + 4) = uVar5;
        *(undefined1 *)param_1 = 1;
        return;
      }
      FUN_006868f0(&local_50);
    }
    *param_1 = 0x100;
  }
  return;
}

