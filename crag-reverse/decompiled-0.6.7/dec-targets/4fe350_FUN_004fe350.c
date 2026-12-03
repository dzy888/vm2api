// FUN_004fe350

void FUN_004fe350(undefined1 *param_1,long *param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,long param_7,ulong param_8)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  ulong local_58;
  long local_50;
  undefined8 local_48;
  ulong local_40;
  long *local_38;
  
  if (param_8 >> 0x20 == 0) {
    uVar9 = param_2[3];
    uVar8 = param_8 + 0x1f & 0x1fffffff8;
    if (uVar9 < uVar8) {
      pcVar5 = "ring frame exceeds total ring capacity";
      uVar3 = 0x26;
    }
    else {
      local_50 = *param_2;
      lVar2 = param_2[2];
      uVar4 = *(ulong *)(local_50 + 0x40);
      uVar6 = uVar4 - *(long *)(local_50 + 0x80);
      if (uVar6 <= uVar9) {
        if (uVar9 - uVar6 < uVar8) {
          LOCK();
          *(long *)(local_50 + 0x160) = *(long *)(local_50 + 0x160) + 1;
          UNLOCK();
          uVar1 = 0;
        }
        else {
          local_5c = 0;
          local_70 = CONCAT44(param_4,CONCAT22(param_3,0xa602));
          local_60 = (undefined4)param_8;
          local_68 = param_5;
          local_64 = param_6;
          local_38 = param_2;
          local_5c = FUN_0058eb90(&local_70,param_7,param_8);
          uVar7 = uVar4 & uVar9 - 1;
          uVar10 = uVar9 - uVar7;
          uVar6 = 0x18;
          if (uVar10 < 0x18) {
            uVar6 = uVar10;
          }
          lVar2 = lVar2 + local_50;
          local_58 = uVar4;
          (*(code *)PTR_memcpy_00713ae8)(uVar7 + lVar2,&local_70,uVar6);
          if (uVar10 < 0x18) {
            (*(code *)PTR_memcpy_00713ae8)(lVar2,(long)&local_70 + uVar6,0x18 - uVar6);
          }
          if (param_8 != 0) {
            uVar6 = local_58 + 0x18 & uVar9 - 1;
            uVar7 = uVar9 - uVar6;
            uVar4 = param_8;
            if (uVar7 < param_8) {
              uVar4 = uVar7;
            }
            (*(code *)PTR_memcpy_00713ae8)(uVar6 + lVar2,param_7,uVar4);
            if (uVar7 < param_8) {
              (*(code *)PTR_memcpy_00713ae8)(lVar2,param_7 + uVar4,param_8 - uVar4);
            }
          }
          uVar4 = local_58;
          uVar6 = uVar8 - (param_8 + 0x18);
          if (uVar6 != 0) {
            local_48 = 0;
            if (8 < uVar6) {
                    /* WARNING: Subroutine does not return */
              FUN_0065a8a0(0,uVar6,8,&PTR_s_src_shm_rs_0070b948);
            }
            uVar7 = param_8 + 0x18 + local_58 & uVar9 - 1;
            uVar9 = uVar9 - uVar7;
            local_40 = uVar6;
            if (uVar9 < uVar6) {
              local_40 = uVar9;
            }
            (*(code *)PTR_memcpy_00713ae8)(uVar7 + lVar2,&local_48);
            if (uVar9 < uVar6) {
              (*(code *)PTR_memcpy_00713ae8)(lVar2,(long)&local_48 + local_40,uVar6 - local_40);
            }
          }
          *(ulong *)(local_50 + 0x40) = uVar4 + uVar8;
          LOCK();
          *(long *)(local_50 + 0x140) = *(long *)(local_50 + 0x140) + 1;
          UNLOCK();
          LOCK();
          *(long *)(local_50 + 0x150) = *(long *)(local_50 + 0x150) + param_8;
          UNLOCK();
          local_70 = 1;
          (*(code *)PTR_write_00713ba8)(*(undefined4 *)((long)local_38 + 0x34),&local_70,8);
          uVar1 = 1;
        }
        param_1[1] = uVar1;
        uVar1 = 0;
        goto LAB_004fe3e4;
      }
      pcVar5 = "corrupted SPSC ring cursors";
      uVar3 = 0x1b;
    }
  }
  else {
    pcVar5 = "ring frame payload length overflow";
    uVar3 = 0x22;
  }
  uVar3 = FUN_006ba2c0(0x15,pcVar5,uVar3);
  *(undefined8 *)(param_1 + 8) = uVar3;
  uVar1 = 1;
LAB_004fe3e4:
  *param_1 = uVar1;
  return;
}

