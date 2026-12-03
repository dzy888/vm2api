// FUN_00626b90

void FUN_00626b90(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long local_b0;
  long *local_a8;
  long local_a0;
  long local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  int local_48 [2];
  long local_40;
  long local_38;
  
  if (*(char *)((long)param_2 + 0x41) == '\0') {
    lVar5 = param_2[2];
    FUN_006367b0(&local_98,param_2 + 2);
    if ((int)local_98 == 1) {
      lVar6 = CONCAT44(uStack_8c,uStack_90) - *param_2;
      lVar5 = lVar5 + *param_2;
      *param_2 = local_88;
      plVar4 = (long *)(*(code *)PTR_malloc_00713ae0)(0x40);
joined_r0x00626cd1:
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,0x40);
      }
      *plVar4 = lVar5;
      plVar4[1] = lVar6;
      local_b0 = 4;
      local_a0 = 1;
      local_98 = *param_2;
      uStack_90 = (undefined4)param_2[1];
      uStack_8c = *(undefined4 *)((long)param_2 + 0xc);
      local_88 = param_2[2];
      lStack_80 = param_2[3];
      local_78 = param_2[4];
      lStack_70 = param_2[5];
      local_68 = param_2[6];
      lStack_60 = param_2[7];
      local_58._1_1_ = (char)((ulong)param_2[8] >> 8);
      local_a8 = plVar4;
      if (local_58._1_1_ == '\0') {
        lVar5 = 0x18;
        local_58 = param_2[8];
        do {
          lVar6 = local_88;
          lVar2 = local_a0;
                    /* try { // try from 00626d2a to 00626dc8 has its CatchHandler @ 00626dce */
          FUN_006367b0(local_48,&local_88);
          uVar3 = local_58;
          if (local_48[0] == 1) {
            lVar7 = local_40 - local_98;
            lVar1 = local_38;
          }
          else {
            if (local_58._1_1_ != '\0') break;
            local_58._0_2_ = CONCAT11(1,(undefined1)local_58);
            lVar7 = CONCAT44(uStack_8c,uStack_90) - local_98;
            lVar1 = local_98;
            lVar6 = local_88;
            if (lVar7 == 0 && (uVar3 & 1) == 0) break;
          }
          lVar6 = local_98 + lVar6;
          local_98 = lVar1;
          if (lVar2 == local_b0) {
            FUN_002ca600(&local_b0,lVar2,1,8,0x10);
            plVar4 = local_a8;
          }
          *(long *)((long)plVar4 + lVar5 + -8) = lVar6;
          *(long *)((long)plVar4 + lVar5) = lVar7;
          local_a0 = lVar2 + 1;
          lVar5 = lVar5 + 0x10;
        } while (local_58._1_1_ == '\0');
      }
      param_1[2] = local_a0;
      *param_1 = local_b0;
      param_1[1] = (long)local_a8;
      return;
    }
    if (*(char *)((long)param_2 + 0x41) == '\0') {
      *(undefined1 *)((long)param_2 + 0x41) = 1;
      lVar6 = param_2[1] - *param_2;
      if ((lVar6 != 0 | *(byte *)(param_2 + 8)) == 1) {
        lVar5 = *param_2 + param_2[2];
        plVar4 = (long *)(*(code *)PTR_malloc_00713ae0)(0x40);
        goto joined_r0x00626cd1;
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 8;
  param_1[2] = 0;
  return;
}

