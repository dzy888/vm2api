// FUN_002f9680

void FUN_002f9680(undefined2 *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  undefined2 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined1 local_39;
  undefined8 local_38;
  ulong local_30;
  long local_20;
  ulong local_18;
  
  uVar3 = *(ulong *)(param_2 + 0x20);
  uVar6 = *(ulong *)(param_2 + 0x28);
  if (uVar6 < uVar3) {
    lVar4 = *(long *)(param_2 + 0x18);
    do {
      bVar1 = *(byte *)(lVar4 + uVar6);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 != 0x6e) goto LAB_002f974e;
        *(ulong *)(param_2 + 0x28) = uVar6 + 1;
        if (uVar6 + 1 < uVar3) {
          cVar2 = *(char *)(lVar4 + 1 + uVar6);
          *(ulong *)(param_2 + 0x28) = uVar6 + 2;
          if (cVar2 == 'u') {
            if (uVar3 <= uVar6 + 2) goto LAB_002f9828;
            cVar2 = *(char *)(lVar4 + 2 + uVar6);
            *(ulong *)(param_2 + 0x28) = uVar6 + 3;
            if (cVar2 == 'l') {
              if (uVar3 <= uVar6 + 3) goto LAB_002f9828;
              cVar2 = *(char *)(lVar4 + 3 + uVar6);
              *(ulong *)(param_2 + 0x28) = uVar6 + 4;
              if (cVar2 == 'l') {
                param_1[1] = 0;
                uVar5 = 0;
                goto LAB_002f97cc;
              }
            }
          }
          local_38 = 9;
        }
        else {
LAB_002f9828:
          local_38 = 5;
        }
        local_18 = FUN_004e3780(param_2,&local_38);
        goto LAB_002f97c4;
      }
      uVar6 = uVar6 + 1;
      *(ulong *)(param_2 + 0x28) = uVar6;
    } while (uVar3 != uVar6);
  }
  else {
LAB_002f974e:
    if (uVar6 < uVar3) {
      do {
        bVar1 = *(byte *)(*(long *)(param_2 + 0x18) + uVar6);
        uVar8 = (ulong)bVar1;
        if (0x2d < uVar8) {
LAB_002f97d7:
          if ((byte)(bVar1 - 0x30) < 10) {
            FUN_004e29e0(&local_20,param_2,1);
            if (local_20 == -1) goto LAB_002f97c4;
LAB_002f97fe:
            if ((int)local_20 == 1) {
              if (local_18 < 0x10000) {
LAB_002f9880:
                param_1[1] = 1;
                param_1[2] = (short)local_18;
                uVar5 = 0;
                goto LAB_002f97cc;
              }
              local_38 = CONCAT71(local_38._1_7_,1);
            }
            else {
              if ((int)local_20 != 2) {
                local_30 = local_18;
                local_38 = CONCAT71(local_38._1_7_,3);
                uVar7 = FUN_00683b80(&local_38,&local_39,&DAT_00703d88);
                goto LAB_002f985d;
              }
              if (local_18 < 0x10000) goto LAB_002f9880;
              local_38 = CONCAT71(local_38._1_7_,2);
            }
            local_30 = local_18;
            uVar7 = FUN_00688280(&local_38,&local_39,&DAT_00703d88);
          }
          else {
            uVar7 = FUN_004e30e0(param_2,&local_39,&DAT_00703d88);
          }
LAB_002f985d:
          local_18 = FUN_0021b8c0(uVar7,param_2);
          goto LAB_002f97c4;
        }
        if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) {
          if (uVar8 != 0x2d) goto LAB_002f97d7;
          *(ulong *)(param_2 + 0x28) = uVar6 + 1;
          FUN_004e29e0(&local_20,param_2,0);
          if (local_20 != -1) goto LAB_002f97fe;
          goto LAB_002f97c4;
        }
        uVar6 = uVar6 + 1;
        *(ulong *)(param_2 + 0x28) = uVar6;
      } while (uVar3 != uVar6);
    }
  }
  local_38 = 5;
  local_18 = FUN_004e2700(param_2,&local_38);
LAB_002f97c4:
  *(ulong *)(param_1 + 4) = local_18;
  uVar5 = 1;
LAB_002f97cc:
  *param_1 = uVar5;
  return;
}

