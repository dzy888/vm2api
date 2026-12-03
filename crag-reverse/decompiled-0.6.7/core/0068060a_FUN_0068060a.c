// FUN_0068060a

ulong FUN_0068060a(long *param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined7 uVar7;
  uint uVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  long local_70;
  ulong local_68;
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  uint local_44 [3];
  byte local_38;
  byte local_37;
  undefined1 local_31;
  
  if (*param_1 == 0) {
    if (param_1[4] != 0) {
      uVar6 = FUN_00658b40(param_1[4],"?",1);
      return uVar6;
    }
  }
  else {
    FUN_0068035e(&local_70,param_1);
    uVar7 = (undefined7)((ulong)&local_70 >> 8);
    if (local_70 == 0) {
      if (param_1[4] != 0) {
        pcVar9 = &DAT_00153c80;
        if ((char)local_68 != '\0') {
          pcVar9 = "{recursion limit reached}";
        }
        cVar3 = FUN_00658b40(param_1[4],pcVar9,(local_68 & 0xff) * 9 + 0x10);
        uVar6 = CONCAT71(uVar7,1);
        if (cVar3 != '\0') goto LAB_006807fe;
      }
      *param_1 = 0;
      *(char *)(param_1 + 1) = (char)local_68;
    }
    else {
      if ((local_68 & 1) == 0) {
        uVar10 = local_68 & 0x7ffffffffffffffe;
        local_58 = 0;
        local_50 = 2;
        local_68 = uVar10;
        local_60 = local_70 + uVar10;
        do {
          uVar4 = FUN_00680b48(&local_70);
        } while (uVar4 < 0xfffffffe);
        if (uVar4 == 0xfffffffe) {
          puVar1 = (undefined8 *)param_1[4];
          if (puVar1 != (undefined8 *)0x0) {
            cVar3 = (**(code **)(puVar1[1] + 0x20))(*puVar1,0x22);
            uVar6 = CONCAT71(uVar7,1);
            if (cVar3 == '\0') {
              local_58 = 0;
              local_50 = 2;
              local_68 = uVar10;
              local_60 = local_70 + uVar10;
              do {
                while( true ) {
                  iVar5 = FUN_00680b48(&local_70);
                  if (iVar5 == -2) {
                    /* WARNING: Could not recover jumptable at 0x0068082d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    uVar6 = (**(code **)(puVar1[1] + 0x20))(*puVar1,0x22);
                    return uVar6;
                  }
                  if (iVar5 != 0x27) break;
                  cVar3 = (**(code **)(puVar1[1] + 0x20))(*puVar1,0x27);
                  if (cVar3 != '\0') goto LAB_006807fe;
                }
                if (iVar5 == -1) {
                    /* WARNING: Subroutine does not return */
                  FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_31,
                               &DAT_0070fdb0,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710160);
                }
                FUN_00680e17(local_44,iVar5);
                bVar2 = local_37;
                uVar4 = local_44[0];
                uVar10 = (ulong)local_37;
                uVar11 = (ulong)local_38;
                while (uVar11 < uVar10) {
                  uVar8 = uVar4;
                  if (bVar2 < 0x81) {
                    uVar8 = (uint)*(byte *)((long)local_44 + uVar11);
                  }
                  cVar3 = (**(code **)(puVar1[1] + 0x20))(*puVar1,uVar8);
                  uVar11 = uVar11 + 1;
                  if (cVar3 != '\0') goto LAB_006807fe;
                }
              } while( true );
            }
            goto LAB_006807fe;
          }
          goto LAB_006807fc;
        }
      }
      if (param_1[4] != 0) {
        cVar3 = FUN_00658b40(param_1[4],&DAT_00153c80,0x10);
        uVar6 = CONCAT71(uVar7,1);
        if (cVar3 != '\0') goto LAB_006807fe;
      }
      *param_1 = 0;
      *(undefined1 *)(param_1 + 1) = 0;
    }
  }
LAB_006807fc:
  uVar6 = 0;
LAB_006807fe:
  return uVar6 & 0xffffffff;
}

