// FUN_00657e90

void FUN_00657e90(int *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int local_58 [2];
  int local_50;
  undefined4 uStack_4c;
  int local_48;
  undefined1 local_40 [12];
  undefined8 local_30;
  undefined4 local_28;
  
  local_40 = FUN_006bd480(0);
  local_30 = 0;
  local_28 = 0;
  FUN_006bd370(local_58,local_40,&local_30);
  if (local_58[0] == 1) {
    local_50 = local_48;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("system time before Unix epoch",0x1d,local_58,&DAT_0070e830,
                 &PTR_s__work_vendor_chrono_0_4_45_src_o_0070e868);
  }
  lVar1 = CONCAT44(uStack_4c,local_50) / 0x15180;
  lVar4 = CONCAT44(uStack_4c,local_50) % 0x15180;
  if (0xfffffffeffffffff < ((lVar4 >> 0x3f) + lVar1) - 0x7ff506c5U) {
    uVar2 = (uint)(lVar4 >> 0x3f);
    iVar3 = FUN_006577c0((int)lVar1 + uVar2 + 0xaf93b);
    if (iVar3 != 0) {
      *param_1 = iVar3;
      param_1[1] = (uVar2 & 0x15180) + (int)lVar4;
      param_1[2] = local_48;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0065c8e0(&PTR_s__work_vendor_chrono_0_4_45_src_o_0070e880);
}

