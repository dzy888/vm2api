// FUN_00678c60

/* WARNING: Type propagation algorithm not settling */

ulong FUN_00678c60(long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  uint **ppuVar7;
  undefined *puVar8;
  long lVar9;
  byte local_4d;
  uint local_4c;
  uint *local_48;
  code *local_40;
  long local_38;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  pcVar3 = *(code **)(param_3 + 0x18);
  local_38 = param_3;
  cVar4 = (*pcVar3)(param_2,"b\"",2);
  uVar6 = CONCAT71((int7)((ulong)param_4 >> 8),1);
  if (cVar4 == '\0') {
    if (lVar2 != 0) {
      lVar9 = 0;
      do {
        local_4d = *(byte *)(lVar1 + lVar9);
        uVar5 = (uint)local_4d;
        if ((ulong)local_4d < 0x23) {
          ppuVar7 = (uint **)((long)&switchD_00678cc6::switchdataD_0015ec7c +
                             (long)(int)(&switchD_00678cc6::switchdataD_0015ec7c)[local_4d]);
          switch(local_4d) {
          case 0:
            cVar4 = (*pcVar3)(param_2,"\\0",2);
            break;
          default:
            goto switchD_00678cc6_caseD_1;
          case 9:
            cVar4 = (*pcVar3)(param_2,"\\t",2);
            break;
          case 10:
            cVar4 = (*pcVar3)(param_2,"\\n",2);
            break;
          case 0xd:
            cVar4 = (*pcVar3)(param_2,"\\r",2);
            break;
          case 0x22:
            goto switchD_00678cc6_caseD_22;
          }
        }
        else {
          if (uVar5 == 0x5c) {
switchD_00678cc6_caseD_22:
            local_48 = &local_4c;
            local_40 = FUN_00660c50;
            puVar8 = &DAT_00162bec;
            local_4c = uVar5;
          }
          else {
switchD_00678cc6_caseD_1:
            if ((byte)(local_4d - 0x20) < 0x5f) {
              local_48 = &local_4c;
              local_40 = FUN_00660c50;
              puVar8 = &DAT_00164205;
              local_4c = uVar5;
            }
            else {
              local_48 = (uint *)&local_4d;
              local_40 = (code *)&LAB_006601a0;
              puVar8 = &DAT_0017c7be;
            }
          }
          ppuVar7 = &local_48;
          cVar4 = FUN_00658980(param_2,local_38,puVar8,ppuVar7);
        }
        if (cVar4 != '\0') {
          uVar6 = CONCAT71((int7)((ulong)ppuVar7 >> 8),1);
          goto LAB_00678dfa;
        }
        lVar9 = lVar9 + 1;
      } while (lVar2 != lVar9);
    }
    uVar5 = (*pcVar3)(param_2,"\"",1);
    uVar6 = (ulong)uVar5;
  }
LAB_00678dfa:
  return uVar6 & 0xffffffff;
}

