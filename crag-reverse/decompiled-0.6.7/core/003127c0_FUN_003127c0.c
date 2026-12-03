// FUN_003127c0

void FUN_003127c0(undefined1 *param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 local_39;
  undefined8 local_38;
  ulong local_30;
  long local_20;
  ulong local_18;
  
  uVar3 = *(ulong *)(param_2 + 0x28);
  if (uVar3 < *(ulong *)(param_2 + 0x20)) {
    do {
      bVar1 = *(byte *)(*(long *)(param_2 + 0x18) + uVar3);
      uVar5 = (ulong)bVar1;
      if (0x2d < uVar5) {
LAB_0031283d:
        if ((byte)(bVar1 - 0x30) < 10) {
          uVar4 = 1;
LAB_00312854:
          FUN_004e29e0(&local_20,param_2,uVar4);
          if (local_20 == -1) goto LAB_00312869;
          if ((int)local_20 == 1) {
            if (local_18 < 0x100) {
LAB_003128ca:
              param_1[1] = (char)local_18;
              uVar2 = 0;
              goto LAB_003128cf;
            }
            local_38 = CONCAT71(local_38._1_7_,1);
          }
          else {
            if ((int)local_20 != 2) {
              local_30 = local_18;
              local_38 = CONCAT71(local_38._1_7_,3);
              uVar4 = FUN_00683b80(&local_38,&local_39,&DAT_00703e80);
              goto LAB_0031288c;
            }
            if (local_18 < 0x100) goto LAB_003128ca;
            local_38 = CONCAT71(local_38._1_7_,2);
          }
          local_30 = local_18;
          uVar4 = FUN_00688280(&local_38,&local_39,&DAT_00703e80);
        }
        else {
          uVar4 = FUN_004e30e0(param_2,&local_39,&DAT_00703e80);
        }
LAB_0031288c:
        uVar4 = FUN_0021b8c0(uVar4,param_2);
        *(undefined8 *)(param_1 + 8) = uVar4;
        uVar2 = 1;
LAB_003128cf:
        *param_1 = uVar2;
        return;
      }
      if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) {
        if (uVar5 != 0x2d) goto LAB_0031283d;
        *(ulong *)(param_2 + 0x28) = uVar3 + 1;
        uVar4 = 0;
        goto LAB_00312854;
      }
      uVar3 = uVar3 + 1;
      *(ulong *)(param_2 + 0x28) = uVar3;
    } while (*(ulong *)(param_2 + 0x20) != uVar3);
  }
  local_38 = 5;
  local_18 = FUN_004e2700(param_2,&local_38);
LAB_00312869:
  *(ulong *)(param_1 + 8) = local_18;
  *param_1 = 1;
  return;
}

