// FUN_006175f0

undefined1  [16] FUN_006175f0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong unaff_R14;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  long local_38;
  ulong local_30;
  undefined8 local_28;
  
  FUN_006d24e0(&local_38,param_1,param_2);
  if (local_38 == -1) {
    if ((1 < ((uint)local_30 & 3) - 2) && ((local_30 & 3) != 0)) {
      (**(code **)(local_30 + 0x17))(local_30 - 1);
    }
  }
  else {
    auVar7 = FUN_00212ad0(local_30,local_28);
    auVar7._8_8_ = auVar7._8_8_;
    auVar7._0_8_ = auVar7._0_8_;
    if (auVar7._8_8_ != 0) {
      if (auVar7._8_8_ == 1) {
        cVar1 = (char)*auVar7._0_8_;
        uVar5 = 0;
        if ((cVar1 == '+') || (cVar1 == '-')) goto joined_r0x0061778b;
      }
      else {
        if ((auVar7._8_8_ == 3) && ((char)auVar7._0_8_[1] == 'x' && *auVar7._0_8_ == 0x616d))
        goto LAB_006176e5;
        cVar1 = (char)*auVar7._0_8_;
      }
      uVar6 = (ulong)(cVar1 == '+');
      if (auVar7._8_8_ - uVar6 < 0x11) {
        uVar5 = 1;
        if (auVar7._8_8_ == uVar6) {
          unaff_R14 = 0;
        }
        else {
          unaff_R14 = 0;
          lVar2 = 0;
          do {
            uVar4 = *(byte *)((long)auVar7._0_8_ + lVar2 + uVar6) - 0x30;
            if (9 < uVar4) goto LAB_0061777c;
            unaff_R14 = (ulong)uVar4 + unaff_R14 * 10;
            lVar2 = lVar2 + 1;
          } while (lVar2 != auVar7._8_8_ + -uVar6);
        }
      }
      else {
        unaff_R14 = 0;
        lVar2 = 0;
        while (lVar2 != auVar7._8_8_ + -uVar6) {
          auVar7._8_8_ = 0;
          auVar7._0_8_ = unaff_R14;
          uVar3 = SUB168(auVar7 * ZEXT816(10),0);
          if (SUB168(auVar7 * ZEXT816(10),8) != 0) goto LAB_0061777c;
          uVar4 = *(byte *)((long)auVar7._0_8_ + lVar2 + uVar6) - 0x30;
          unaff_R14 = uVar3 + uVar4;
          uVar5 = 0;
          if ((9 < uVar4) || (lVar2 = lVar2 + 1, CARRY8(uVar3,(ulong)uVar4)))
          goto joined_r0x0061778b;
        }
        uVar5 = 1;
      }
      goto joined_r0x0061778b;
    }
LAB_006176e5:
    if (local_38 != 0) {
      (*(code *)PTR_free_00713af8)(local_30);
    }
  }
  uVar5 = 0;
  goto LAB_00617759;
LAB_0061777c:
  uVar5 = 0;
joined_r0x0061778b:
  if (local_38 != 0) {
    (*(code *)PTR_free_00713af8)(local_30);
  }
LAB_00617759:
  auVar8._8_8_ = unaff_R14;
  auVar8._0_8_ = uVar5;
  return auVar8;
}

