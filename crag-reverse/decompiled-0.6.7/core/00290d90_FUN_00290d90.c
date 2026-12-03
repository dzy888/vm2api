// FUN_00290d90

undefined1  [16] FUN_00290d90(undefined8 *param_1,long *param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  undefined8 uVar10;
  uint uVar11;
  byte bVar12;
  ulong uVar13;
  ulong uVar14;
  long *unaff_R14;
  long *plVar15;
  ulong uVar16;
  long *in_FS_OFFSET;
  undefined1 auVar17 [16];
  
  lVar1 = *in_FS_OFFSET + -0xf8;
  iVar3 = *(int *)(param_4 + 0x18);
  bVar12 = *(byte *)((long)param_2 + 0x29);
  do {
    while( true ) {
      lVar8 = (ulong)bVar12 - 1;
      if (bVar12 < 2) {
        lVar8 = 0;
      }
      if (lVar8 != 0) break;
      if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_00290e81:
        cVar5 = *(char *)((long)in_FS_OFFSET + -0xb4);
        cVar2 = *(char *)((long)in_FS_OFFSET + -0xb3);
        cVar6 = cVar2;
        if (cVar5 == '\x01') {
          if (cVar2 == '\0') {
            FUN_006daa10(*param_1,param_1[1]);
            uVar10 = 2;
            goto LAB_00291211;
          }
          cVar6 = cVar2 + -1;
        }
        *(char *)((long)in_FS_OFFSET + -0xb3) = cVar6;
      }
      else {
        if ((char)in_FS_OFFSET[-0x16] == '\x01') {
          FUN_006bb7e0(lVar1,&LAB_006d6cd0);
          *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
          goto LAB_00290e81;
        }
        cVar5 = '\0';
        cVar2 = '\0';
      }
      uVar16 = param_2[3];
      bVar12 = *(byte *)(param_2 + 5);
      do {
        plVar15 = unaff_R14;
        if ((uVar16 < (ulong)param_2[1]) && ((bVar12 & 1) == 0)) {
                    /* try { // try from 00290eff to 00290f10 has its CatchHandler @ 002912ce */
          auVar17 = FUN_0021aba0(param_2,param_1,param_3);
          plVar15 = auVar17._8_8_;
          if (auVar17._0_8_ == 1) {
            uVar16 = param_2[3];
            plVar15 = unaff_R14;
            if (param_2[2] == uVar16) {
              if (*(char *)((long)param_2 + 0x29) == '\x01') {
                *(undefined1 *)((long)param_2 + 0x29) = 0;
                uVar10 = 2;
                goto LAB_00291211;
              }
LAB_002911e2:
              uVar10 = 2;
              unaff_R14 = plVar15;
              if (cVar5 != '\x01') goto LAB_00291211;
              if ((char)in_FS_OFFSET[-0x16] != '\0') {
                if ((char)in_FS_OFFSET[-0x16] == '\x02') {
                  uVar10 = 2;
                  goto LAB_00291211;
                }
                FUN_006bb7e0(lVar1,&LAB_006d6cd0);
                *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
              }
              uVar10 = 2;
              *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 1;
              *(char *)((long)in_FS_OFFSET + -0xb3) = cVar2;
              goto LAB_00291211;
            }
          }
          else {
            if (plVar15 != (long *)0x0) goto LAB_00291243;
            uVar16 = param_2[3];
            cVar5 = '\0';
          }
        }
        uVar14 = param_2[2];
        if (uVar14 < uVar16) {
          do {
            uVar4 = param_2[1];
            if (uVar4 < uVar16) {
                    /* try { // try from 0029124a to 0029125b has its CatchHandler @ 002912d6 */
                    /* WARNING: Subroutine does not return */
              FUN_0065a8a0(uVar14,uVar16,uVar4,&PTR_s__work_vendor_tokio_1_54_1_src_io_00703bb8);
            }
            lVar8 = *param_2;
            while( true ) {
                    /* try { // try from 00290f70 to 00290f84 has its CatchHandler @ 002912d4 */
              auVar17 = FUN_006f68f0(param_4,param_1,uVar14 + lVar8,uVar16 - uVar14);
              plVar15 = auVar17._8_8_;
              uVar13 = auVar17._0_8_;
              if (uVar13 == 0) break;
              if (uVar13 == 2) {
                if ((uVar4 <= uVar16) || ((char)param_2[5] != '\0')) goto LAB_002911e2;
                    /* try { // try from 0029105a to 0029106b has its CatchHandler @ 002912d0 */
                auVar17 = FUN_0021aba0(param_2,param_1,param_3);
                unaff_R14 = auVar17._8_8_;
                if (((auVar17._0_8_ & 1) != 0) || (plVar15 = unaff_R14, unaff_R14 == (long *)0x0))
                goto LAB_002911e2;
                goto LAB_00291171;
              }
              uVar11 = auVar17._8_4_ & 3;
              switch(uVar11) {
              case 0:
                cVar6 = (char)plVar15[2];
                break;
              case 1:
                cVar6 = *(char *)((long)plVar15 + 0x1f);
                break;
              case 2:
                    /* try { // try from 00290fde to 00290fe0 has its CatchHandler @ 002912d2 */
                cVar6 = (**(code **)(PTR_PTR_00715df0 + 8))((ulong)plVar15 >> 0x20);
                break;
              case 3:
                cVar6 = auVar17[0xc];
              }
              if (cVar6 != '#') {
                if (uVar13 == 2) goto LAB_002911e2;
                goto LAB_002910aa;
              }
              if ((1 < uVar11 - 2) && (uVar11 != 0)) {
                    /* try { // try from 00291026 to 00291029 has its CatchHandler @ 002912d4 */
                (**(code **)((long)plVar15 + 0x17))((long)plVar15 + -1);
              }
            }
            uVar13 = 0;
LAB_002910aa:
            unaff_R14 = plVar15;
            if ((uVar13 & 1) != 0) {
LAB_00291171:
              uVar10 = 1;
              if (cVar5 != '\x01') goto LAB_00291211;
              if ((char)in_FS_OFFSET[-0x16] != '\0') {
                if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_00291211;
                FUN_006bb7e0(lVar1,&LAB_006d6cd0);
                *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
              }
              uVar10 = 1;
              *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 1;
              *(char *)((long)in_FS_OFFSET + -0xb3) = cVar2;
              goto LAB_00291211;
            }
            if (plVar15 == (long *)0x0) {
                    /* try { // try from 002911aa to 002911bf has its CatchHandler @ 002912c1 */
              unaff_R14 = (long *)FUN_006ba2c0(0x17,&DAT_00169c7c,0x1b);
              uVar10 = 1;
              goto LAB_00291211;
            }
            uVar14 = param_2[2] + (long)plVar15;
            param_2[2] = uVar14;
            param_2[4] = param_2[4] + (long)plVar15;
            *(undefined1 *)((long)param_2 + 0x29) = 1;
            uVar16 = param_2[3];
            cVar5 = '\0';
          } while (uVar14 < uVar16);
        }
        param_2[2] = 0;
        param_2[3] = 0;
        bVar12 = 0;
        uVar16 = 0;
        unaff_R14 = plVar15;
      } while ((char)param_2[5] == '\0');
      lVar8 = param_2[4];
      if ((*(byte *)((long)param_2 + 0x29) < 2) && (param_2[1] != 0)) {
        (*(code *)PTR_free_00713af8)(*param_2);
      }
      *param_2 = lVar8;
      bVar12 = 2;
      *(undefined1 *)((long)param_2 + 0x29) = 2;
      unaff_R14 = param_2;
    }
    if ((int)lVar8 != 1) {
      uVar10 = 0;
      unaff_R14 = (long *)*param_2;
      goto LAB_00291211;
    }
    if (iVar3 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e38);
    }
    iVar7 = (*(code *)PTR_shutdown_00713bb0)(iVar3,1);
    if (iVar7 == -1) {
      piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
      unaff_R14 = (long *)(long)*piVar9;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      cVar5 = (**(code **)(PTR_PTR_00715df0 + 8))(*piVar9);
      if (cVar5 != '\a') {
        plVar15 = (long *)((long)unaff_R14 << 0x20 | 2);
LAB_00291243:
        uVar10 = 1;
        unaff_R14 = plVar15;
LAB_00291211:
        auVar17._8_8_ = unaff_R14;
        auVar17._0_8_ = uVar10;
        return auVar17;
      }
    }
    if ((bVar12 < 2) && (param_2[1] != 0)) {
      (*(code *)PTR_free_00713af8)(*param_2);
    }
    *(undefined1 *)((long)param_2 + 0x29) = 3;
    bVar12 = 3;
  } while( true );
}

