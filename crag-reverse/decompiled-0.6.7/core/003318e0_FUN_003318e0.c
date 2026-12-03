// FUN_003318e0

void FUN_003318e0(undefined8 *param_1)

{
  long *plVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char *pcVar11;
  long lVar12;
  long lVar13;
  long unaff_RBX;
  long unaff_RBP;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  long in_R8;
  long lVar18;
  long unaff_R13;
  long unaff_R14;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  plVar1 = *(long **)*param_1;
  *(long *)*param_1 = 0;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711dd8);
  }
  pcVar11 = (char *)(*(code *)PTR_dlopen_00713bd8)("libsqlite3.so.0",1);
  if (pcVar11 == (char *)0x0) {
    pcVar16 = "libsqlite3.so";
    pcVar14 = (char *)0x1;
    auVar19 = (*(code *)PTR_dlopen_00713bd8)();
    pcVar11 = auVar19._0_8_;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = auVar19._8_8_;
    auVar20 = auVar20 << 0x40;
    if (pcVar11 != (char *)0x0) goto LAB_00331936;
  }
  else {
LAB_00331936:
    pcVar14 = "sqlite3_open_v2";
    pcVar16 = pcVar11;
    auVar20 = (*(code *)PTR_dlsym_00713be0)();
    lVar13 = auVar20._0_8_;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = auVar20._8_8_;
    auVar20 = auVar19 << 0x40;
    if (lVar13 != 0) {
      pcVar14 = "sqlite3_busy_timeout";
      pcVar16 = pcVar11;
      auVar20 = (*(code *)PTR_dlsym_00713be0)();
      lVar18 = auVar20._0_8_;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = auVar20._8_8_;
      auVar20 = auVar3 << 0x40;
      if (lVar18 != 0) {
        pcVar14 = "sqlite3_prepare_v2";
        pcVar16 = pcVar11;
        auVar20 = (*(code *)PTR_dlsym_00713be0)();
        lVar12 = auVar20._0_8_;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = auVar20._8_8_;
        auVar20 = auVar4 << 0x40;
        unaff_R14 = lVar18;
        if (lVar12 != 0) {
          pcVar14 = "sqlite3_bind_int64";
          pcVar16 = pcVar11;
          auVar20 = (*(code *)PTR_dlsym_00713be0)();
          lVar18 = auVar20._0_8_;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = auVar20._8_8_;
          auVar20 = auVar5 << 0x40;
          unaff_RBX = lVar12;
          if (lVar18 != 0) {
            pcVar14 = "sqlite3_step";
            pcVar16 = pcVar11;
            auVar20 = (*(code *)PTR_dlsym_00713be0)();
            lVar12 = auVar20._0_8_;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = auVar20._8_8_;
            auVar20 = auVar6 << 0x40;
            unaff_RBP = lVar18;
            if (lVar12 != 0) {
              pcVar14 = "sqlite3_column_int64";
              pcVar16 = pcVar11;
              auVar20 = (*(code *)PTR_dlsym_00713be0)();
              lVar18 = auVar20._0_8_;
              auVar7._8_8_ = 0;
              auVar7._0_8_ = auVar20._8_8_;
              auVar20 = auVar7 << 0x40;
              unaff_R13 = lVar12;
              if (lVar18 != 0) {
                pcVar14 = "sqlite3_column_blob";
                pcVar16 = pcVar11;
                auVar20 = (*(code *)PTR_dlsym_00713be0)();
                pcVar17 = auVar20._0_8_;
                auVar8._8_8_ = 0;
                auVar8._0_8_ = auVar20._8_8_;
                auVar20 = auVar8 << 0x40;
                if (pcVar17 != (char *)0x0) {
                  pcVar14 = "sqlite3_column_bytes";
                  pcVar16 = pcVar11;
                  auVar20 = (*(code *)PTR_dlsym_00713be0)();
                  pcVar15 = auVar20._0_8_;
                  auVar9._8_8_ = 0;
                  auVar9._0_8_ = auVar20._8_8_;
                  auVar20 = auVar9 << 0x40;
                  if (pcVar15 != (char *)0x0) {
                    pcVar14 = "sqlite3_finalize";
                    pcVar16 = pcVar11;
                    auVar19 = (*(code *)PTR_dlsym_00713be0)();
                    auVar10._8_8_ = 0;
                    auVar10._0_8_ = auVar19._8_8_;
                    auVar20 = auVar10 << 0x40;
                    if (auVar19._0_8_ != 0) {
                      pcVar14 = "sqlite3_close_v2";
                      auVar20 = (*(code *)PTR_dlsym_00713be0)();
                      auVar2._8_8_ = auVar19._0_8_;
                      auVar2._0_8_ = auVar20._0_8_;
                      pcVar16 = pcVar11;
                      if (auVar20._0_8_ != 0) {
                        auVar20 = auVar2;
                        goto LAB_00331a63;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  lVar18 = in_R8;
  pcVar17 = pcVar16;
  pcVar15 = pcVar14;
  lVar13 = 0;
LAB_00331a63:
  *plVar1 = lVar13;
  plVar1[1] = unaff_R14;
  plVar1[2] = unaff_RBX;
  plVar1[3] = unaff_RBP;
  plVar1[4] = unaff_R13;
  plVar1[5] = lVar18;
  plVar1[6] = (long)pcVar17;
  plVar1[7] = (long)pcVar15;
  plVar1[8] = auVar20._8_8_;
  plVar1[9] = auVar20._0_8_;
  return;
}

