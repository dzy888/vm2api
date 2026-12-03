// FUN_006c2660

ulong FUN_006c2660(long param_1,char *param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  char cVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  char **ppcVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  bool bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  char *local_168;
  ulong local_160;
  undefined1 local_158;
  undefined4 local_130;
  char *local_b8;
  char *local_b0;
  ulong local_a8;
  undefined1 local_a0;
  undefined2 local_78;
  undefined1 local_76;
  ulong local_70;
  ulong local_68;
  long local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  long local_40;
  char *local_38;
  
  if (*(char *)(param_1 + 4) == '\0') {
    uVar6 = FUN_006c2da0(param_1,param_2,param_3);
    return uVar6;
  }
  if (param_3 == 0) {
    local_76 = false;
  }
  else {
    local_76 = *param_2 == '/';
  }
  local_a0 = 0xff;
  local_78 = 0x201;
  local_168 = (char *)0x1;
  local_160 = 0;
  local_158 = 0xff;
  local_130._2_2_ = (ushort)(local_130 >> 0x10) & 0xff00;
  local_130 = CONCAT22(local_130._2_2_,0x201);
  local_b0 = param_2;
  local_a8 = param_3;
  cVar4 = FUN_0069cb80(&local_b0,&local_168);
  if (cVar4 == '\0') {
    if (param_3 == 0) {
      bVar13 = false;
    }
    else {
      bVar13 = *param_2 == '/';
    }
    local_158 = 0xff;
    local_130 = CONCAT22(CONCAT11(local_130._3_1_,bVar13),0x201);
    local_168 = param_2;
    local_160 = param_3;
    FUN_0069c450(&local_b0,&local_168);
    if ((byte)((char)local_b0 - 7U) < 0xf8) {
      FUN_0069c8c0(&local_168);
      local_50 = 0;
      local_b8 = param_2;
      local_48 = param_3;
      local_40 = param_1;
      do {
        lVar7 = local_40;
        if (param_3 == 0) {
          bVar13 = false;
        }
        else {
          bVar13 = *param_2 == '/';
        }
        local_158 = 0xff;
        local_130 = CONCAT22(CONCAT11(local_130._3_1_,bVar13),0x201);
        local_168 = param_2;
        local_160 = param_3;
        FUN_0069c450(&local_b0,&local_168);
        if ((byte)((char)local_b0 - 7U) < 0xf8) {
          auVar14 = FUN_0069c8c0(&local_168);
          auVar3 = auVar14;
          if (param_3 != 0) goto LAB_006c282a;
LAB_006c284b:
          local_76 = false;
        }
        else {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = local_70;
          auVar14._8_8_ = 0;
          auVar14._0_8_ = local_70;
          auVar14 = auVar14 << 0x40;
          auVar3 = auVar3 << 0x40;
          if (param_3 == 0) goto LAB_006c284b;
LAB_006c282a:
          auVar14 = auVar3;
          local_76 = *param_2 == '/';
        }
        local_70 = auVar14._8_8_;
        local_38 = auVar14._0_8_;
        local_a0 = 0xff;
        local_78 = 0x201;
        local_168 = (char *)0x1;
        local_160 = 0;
        local_158 = 0xff;
        local_130 = (uint)local_130._3_1_ << 0x18;
        local_130 = CONCAT22(local_130._2_2_,0x201);
        local_b0 = param_2;
        local_a8 = param_3;
        cVar4 = FUN_0069cb80(&local_b0,&local_168);
        ppcVar9 = &local_168;
        if (cVar4 != '\0') break;
        if (param_3 == 0) {
          bVar13 = false;
        }
        else {
          bVar13 = *param_2 == '/';
        }
        local_158 = 0xff;
        local_130 = CONCAT22(CONCAT11(local_130._3_1_,bVar13),0x201);
        local_168 = param_2;
        local_160 = param_3;
        FUN_0069c450(&local_b0,&local_168);
        if (0xf7 < (byte)((char)local_b0 - 7U)) break;
        FUN_0069c8c0(&local_168);
        uVar6 = FUN_006c2da0(lVar7,param_2,param_3);
        if (uVar6 == 0) break;
        uVar8 = (uint)uVar6 & 3;
        ppcVar9 = (char **)(ulong)uVar8;
        cVar4 = (char)(uVar6 >> 0x20);
        switch(uVar8) {
        case 0:
          cVar5 = *(char *)(uVar6 + 0x10);
          break;
        case 1:
          cVar5 = *(char *)(uVar6 + 0x1f);
          break;
        case 2:
          cVar5 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar6 >> 0x20);
          break;
        case 3:
          cVar5 = cVar4;
        }
        uVar11 = local_50;
        if (cVar5 != '\0') {
          switch(uVar8) {
          case 0:
            cVar4 = *(char *)(uVar6 + 0x10);
            break;
          case 1:
            cVar4 = *(char *)(uVar6 + 0x1f);
            break;
          case 2:
            cVar4 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar6 >> 0x20);
            break;
          case 3:
          }
          if (cVar4 != '\f') {
            return uVar6;
          }
                    /* try { // try from 006c29d4 to 006c2a16 has its CatchHandler @ 006c2d30 */
          FUN_0069cdd0(&local_168,param_2,param_3);
          if ((int)local_168 == 2) {
            if (((uint)local_160 & 3) - 2 < 2) {
              return uVar6;
            }
            if ((local_160 & 3) == 0) {
              return uVar6;
            }
            (**(code **)(local_160 + 0x17))(local_160 - 1);
            return uVar6;
          }
          if ((local_130 & 0xf000) != 0x4000) {
            return uVar6;
          }
          if ((1 < uVar8 - 2) && (ppcVar9 != (char **)0x0)) {
            (**(code **)(uVar6 + 0x17))();
          }
          break;
        }
        if ((1 < uVar8 - 2) && (ppcVar9 != (char **)0x0)) {
          (**(code **)(uVar6 + 0x17))(uVar6 - 1);
        }
        local_50 = uVar11 + 1;
        param_3 = local_70;
        ppcVar9 = &local_168;
        param_2 = local_38;
      } while (local_38 != (char *)0x0);
      uVar6 = local_50;
      uVar11 = local_50 << 4;
      if (local_50 >> 0x3c != 0 || 0x7ffffffffffffff8 < uVar11) {
        FUN_006517d0();
      }
      if (uVar11 == 0) {
        lVar7 = 8;
        local_68 = 0;
      }
      else {
        lVar7 = (*(code *)PTR_malloc_00713ae0)(uVar11);
        local_68 = uVar6;
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(8,uVar11);
        }
      }
      auVar15._8_8_ = ppcVar9;
      auVar15._0_8_ = local_b8;
      local_58 = 0;
      local_60 = lVar7;
      local_38 = (char *)lVar7;
      if (uVar6 != 0) {
        lVar10 = 8;
        local_70 = uVar11;
        do {
          uVar6 = local_58;
          pcVar12 = auVar15._0_8_;
          if (pcVar12 == (char *)0x0) {
            lVar7 = local_60;
            if (local_58 == 0) goto LAB_006c2cd4;
            uVar6 = local_58 << 4;
            break;
          }
          if (local_48 == 0) {
            bVar13 = false;
          }
          else {
            bVar13 = *pcVar12 == '/';
          }
          local_160 = local_48;
          local_158 = 0xff;
          local_130 = CONCAT22(CONCAT11(local_130._3_1_,bVar13),0x201);
                    /* try { // try from 006c2b55 to 006c2bc8 has its CatchHandler @ 006c2d7a */
          local_168 = pcVar12;
          FUN_0069c450(&local_b0,&local_168);
          if ((byte)((char)local_b0 - 7U) < 0xf8) {
            auVar15 = FUN_0069c8c0(&local_168);
            auVar14 = auVar15;
          }
          else {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = auVar15._8_8_;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = auVar15._8_8_;
            auVar15 = auVar1 << 0x40;
            auVar14 = auVar2 << 0x40;
          }
          if (uVar6 == local_68) {
            FUN_00694c10(&local_68,uVar6,1,8,0x10);
            local_38 = (char *)local_60;
            auVar15 = auVar14;
          }
          *(char **)((long)local_38 + -8 + lVar10) = pcVar12;
          *(ulong *)((long)local_38 + lVar10) = local_48;
          local_58 = uVar6 + 1;
          lVar10 = lVar10 + 0x10;
          uVar6 = local_70;
          local_48 = auVar15._8_8_;
          lVar7 = local_60;
        } while (local_50 != local_58);
        do {
                    /* try { // try from 006c2c2e to 006c2c32 has its CatchHandler @ 006c2d78 */
          uVar11 = FUN_006c2da0(local_40,*(undefined8 *)(lVar7 + -0x10 + uVar6),
                                *(undefined8 *)(lVar7 + -8 + uVar6));
          if (uVar11 != 0) {
            uVar8 = (uint)uVar11 & 3;
            switch(uVar8) {
            case 0:
              cVar4 = *(char *)(uVar11 + 0x10);
              break;
            case 1:
              cVar4 = *(char *)(uVar11 + 0x1f);
              break;
            case 2:
                    /* try { // try from 006c2c60 to 006c2c90 has its CatchHandler @ 006c2d55 */
              cVar4 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar11 >> 0x20);
              break;
            case 3:
              cVar4 = (char)(uVar11 >> 0x20);
            }
            if (cVar4 != '\f') {
LAB_006c2d1c:
              if (local_68 == 0) {
                return uVar11;
              }
              (*(code *)PTR_free_00713af8)(lVar7);
              return uVar11;
            }
            FUN_0069cdd0(&local_168,*(undefined8 *)(lVar7 + -0x10 + uVar6),
                         *(undefined8 *)(lVar7 + -8 + uVar6));
            if ((int)local_168 == 2) {
              if ((1 < ((uint)local_160 & 3) - 2) && ((local_160 & 3) != 0)) {
                    /* try { // try from 006c2d19 to 006c2d1b has its CatchHandler @ 006c2d2e */
                (**(code **)(local_160 + 0x17))(local_160 - 1);
              }
              goto LAB_006c2d1c;
            }
            if ((local_130 & 0xf000) != 0x4000) goto LAB_006c2d1c;
            if ((1 < uVar8 - 2) && ((uVar11 & 3) != 0)) {
                    /* try { // try from 006c2ccb to 006c2cce has its CatchHandler @ 006c2d78 */
              (**(code **)(uVar11 + 0x17))(uVar11 - 1);
            }
          }
          uVar6 = uVar6 - 0x10;
        } while (uVar6 != 0);
      }
LAB_006c2cd4:
      if (local_68 != 0) {
        (*(code *)PTR_free_00713af8)(lVar7);
      }
    }
  }
  return 0;
}

