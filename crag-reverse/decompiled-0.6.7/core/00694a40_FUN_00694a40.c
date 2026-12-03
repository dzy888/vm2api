// FUN_00694a40

byte FUN_00694a40(void)

{
  undefined1 auVar1 [12];
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined6 local_1b0;
  undefined2 local_1aa;
  undefined4 uStack_1a8;
  undefined1 uStack_1a4;
  undefined1 uStack_1a3;
  undefined1 local_1a2;
  long local_30;
  undefined **local_28;
  long local_20;
  
  if ((byte)(DAT_00715e88 - 1) < 3) {
    return DAT_00715e88 - 1;
  }
  uStack_1a8 = 0x4152544b;
  uStack_1a4 = 0x43;
  uStack_1a3 = 0x45;
  local_1b0 = 0x425f54535552;
  local_1aa = 0x4341;
  local_1a2 = 0;
  auVar8._8_4_ = 0xffffffff;
  auVar8._0_8_ = 0xffffffffffffffff;
  auVar8._12_4_ = 0xffffffff;
  auVar1._4_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_4_ = 0xffffffff;
  auVar7._0_8_ = auVar1._0_8_ << 0x20;
  auVar7._8_4_ = 0xffffffff;
  auVar7._12_4_ = 0xffffffff;
  auVar6._8_8_ = auVar8._8_8_;
  auVar6._0_8_ = auVar7._8_8_;
  auVar6 = psllw(auVar6,0xf);
  auVar6 = packsswb(auVar6,auVar6);
  if ((byte)(SUB161(auVar6 >> 7,0) & 1 | (SUB161(auVar6 >> 0xf,0) & 1) << 1 |
             (SUB161(auVar6 >> 0x17,0) & 1) << 2 | (SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
             (SUB161(auVar6 >> 0x27,0) & 1) << 4 | (SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
             (SUB161(auVar6 >> 0x37,0) & 1) << 6 | SUB161(auVar6 >> 0x3f,0) << 7) == 0xff) {
    FUN_006bbc40(&local_30,&local_1b0);
    if (local_30 != -2) {
      bVar4 = 3;
      bVar3 = 2;
      if (local_30 == -1) goto LAB_00694b5f;
      if (local_20 == 4) {
        if (*(int *)local_28 != 0x6c6c7566) goto LAB_00694b92;
        bVar4 = 2;
        bVar3 = 1;
      }
      else if ((local_20 != 1) || (*(char *)local_28 != '0')) {
LAB_00694b92:
        bVar4 = 1;
        if (local_30 != 0) {
          (*(code *)PTR_free_00713af8)(local_28);
        }
        bVar3 = 0;
        goto LAB_00694b5f;
      }
      if (local_30 != 0) {
        (*(code *)PTR_free_00713af8)(local_28);
      }
      goto LAB_00694b5f;
    }
  }
  else {
    local_28 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
  }
  if ((1 < ((uint)local_28 & 3) - 2) && (((ulong)local_28 & 3) != 0)) {
    (**(code **)((long)local_28 + 0x17))((char *)((long)local_28 + -1));
  }
  bVar4 = 3;
  bVar3 = 2;
LAB_00694b5f:
  bVar2 = 0;
  LOCK();
  bVar5 = DAT_00715e88 == 0;
  if (bVar5) {
    DAT_00715e88 = bVar4;
  }
  else {
    bVar2 = DAT_00715e88;
  }
  UNLOCK();
  if (!bVar5) {
    bVar3 = 0xff;
    if (bVar2 < 4) {
      bVar3 = bVar2 - 1;
    }
  }
  return bVar3;
}

