// FUN_006d23d0

void FUN_006d23d0(long *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_40;
  long lStack_38;
  long local_30;
  
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  iVar1 = (*(code *)PTR___xpg_strerror_r_00713e60)(param_2,&local_c8,0x80);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018d889,0x25,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711510);
  }
  uVar2 = (*(code *)PTR_strlen_00713b98)(&local_c8);
  FUN_006517f0(&local_40,&local_c8,uVar2);
  if (local_40 == -1) {
    if (local_30 == 0) {
      lVar3 = 1;
    }
    else {
      lVar3 = (*(code *)PTR_malloc_00713ae0)(local_30);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_30);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar3,lStack_38,local_30);
    }
    *param_1 = local_30;
    param_1[1] = lVar3;
    param_1[2] = local_30;
  }
  else {
    param_1[2] = local_30;
    *param_1 = local_40;
    param_1[1] = lStack_38;
  }
  return;
}

