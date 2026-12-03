// FUN_002d1170

void FUN_002d1170(undefined1 *param_1,long *param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  lVar2 = param_2[0x16];
  lVar3 = param_2[0x18];
  lVar4 = param_2[0x1a];
  lVar5 = param_2[0x11];
  local_70 = param_2[0xb];
  local_78 = param_2[0xe];
  local_80 = param_2[0x1c];
  local_88 = *param_2;
  local_90 = param_2[2];
  cVar1 = *(char *)((long)param_2 + 0x111);
  local_98 = param_2[4];
  local_a0 = param_2[6];
  local_a8 = param_2[0x1e];
  local_e0 = -1;
  uStack_c8 = 0;
  uStack_b8 = 0;
  local_b0 = param_2[0x20];
                    /* try { // try from 002d1230 to 002d12b3 has its CatchHandler @ 002d15bd */
  lVar6 = FUN_00322c80(&local_e0,"product",7,param_2[0x12],param_2[0x13]);
                    /* try { // try from 002d1316 to 002d155c has its CatchHandler @ 002d15bd */
  if (((((((lVar6 == 0) &&
          (lVar6 = FUN_00322c80(&local_e0,"status",6,param_2[0x14],param_2[0x15]), lVar6 == 0)) &&
         (lVar6 = FUN_00322dd0(&local_e0,"valid",5,(int)param_2[0x22]), lVar6 == 0)) &&
        (lVar6 = FUN_00322b30(&local_e0,"vm_id",5,param_2[9],param_2[10]), lVar6 == 0)) &&
       ((((((lVar2 == 0 ||
            (lVar6 = FUN_00322500(&local_e0,"binding",7,lVar2,param_2[0x17]), lVar6 == 0)) &&
           ((lVar3 == 0 ||
            (lVar6 = FUN_00322500(&local_e0,"kind",4,lVar3,param_2[0x19]), lVar6 == 0)))) &&
          ((lVar4 == 0 ||
           (lVar6 = FUN_00322500(&local_e0,"scope",5,lVar4,param_2[0x1b]), lVar6 == 0)))) &&
         (((int)lVar5 == 0 ||
          (lVar6 = FUN_00322660(&local_e0,*(undefined4 *)((long)param_2 + 0x8c)), lVar6 == 0)))) &&
        ((((local_70 == -1 ||
           (lVar6 = FUN_003223a0(&local_e0,"license_id",10,param_2 + 0xb), lVar6 == 0)) &&
          ((local_78 == -1 ||
           (lVar6 = FUN_003223a0(&local_e0,"payload_key_id",0xe,param_2 + 0xe), lVar6 == 0)))) &&
         ((local_80 == 0 ||
          (lVar6 = FUN_00322500(&local_e0,"wrap",4,local_80,param_2[0x1d]), lVar6 == 0)))))))) &&
      ((local_88 == 0 || (lVar6 = FUN_00322750(&local_e0,"legacy_until",0xc,param_2[1]), lVar6 == 0)
       ))) && ((((cVar1 == -1 || (lVar6 = FUN_00322240(&local_e0,cVar1), lVar6 == 0)) &&
                ((local_90 == 0 ||
                 (lVar6 = FUN_00322750(&local_e0,"issued_at",9,param_2[3]), lVar6 == 0)))) &&
               ((((local_98 == 0 ||
                  (lVar6 = FUN_00322750(&local_e0,"not_before",10,param_2[5]), lVar6 == 0)) &&
                 ((local_a0 == 0 ||
                  (lVar6 = FUN_00322750(&local_e0,"expires_at",10,param_2[7]), lVar6 == 0)))) &&
                (((local_a8 == 0 ||
                  (lVar6 = FUN_00322500(&local_e0,&DAT_00158a28,4,local_a8,param_2[0x1f]),
                  lVar6 == 0)) &&
                 ((local_b0 == 0 ||
                  (lVar6 = FUN_00322500(&local_e0,&DAT_0017c8d2,7,local_b0,param_2[0x21]),
                  lVar6 == 0)))))))))) {
    local_48 = local_c0;
    uStack_44 = uStack_bc;
    uStack_40 = (undefined4)uStack_b8;
    uStack_3c = uStack_b8._4_4_;
    local_58 = local_d0;
    uStack_54 = uStack_cc;
    uStack_50 = (undefined4)uStack_c8;
    uStack_4c = uStack_c8._4_4_;
    local_68 = (undefined4)local_e0;
    uStack_64 = local_e0._4_4_;
    uStack_60 = uStack_d8;
    uStack_5c = uStack_d4;
    FUN_00688320(param_1,&local_68);
    return;
  }
  lVar2 = local_e0;
  *(long *)(param_1 + 8) = lVar6;
  *param_1 = 0xff;
  if (local_e0 == -2) {
    if ((char)uStack_d8 != -1) {
      FUN_00281130(&uStack_d8);
    }
  }
  else {
                    /* try { // try from 002d12de to 002d12e7 has its CatchHandler @ 002d15a2 */
    FUN_00259310(&uStack_c8);
    if (0 < lVar2) {
      (*(code *)PTR_free_00713af8)(CONCAT44(uStack_d4,uStack_d8));
    }
  }
  return;
}

