// FUN_0065cde0

/* WARNING: Type propagation algorithm not settling */

ulong FUN_0065cde0(ulong *param_1,uint ****param_2)

{
  undefined8 *puVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  byte extraout_AL;
  undefined7 uVar8;
  undefined8 uVar5;
  ulong uVar6;
  uint ***pppuVar7;
  undefined7 extraout_var;
  char *pcVar9;
  uint ***pppuVar10;
  uint uVar11;
  uint uVar12;
  undefined4 ****local_70;
  uint ****local_68;
  undefined8 uStack_60;
  uint ****local_58;
  undefined1 local_4c [4];
  undefined4 *****local_48;
  uint ***pppuStack_40;
  undefined4 *****local_38;
  undefined1 local_21;
  
  puVar1 = (undefined8 *)*param_1;
  uVar11 = (uint)((ulong)puVar1 >> 0x20);
  switch((uint)puVar1 & 3) {
  case 0:
    uVar5 = (*(code *)param_2[1][3])(*param_2,&DAT_0018c48d,5);
    uVar8 = (undefined7)((ulong)uVar5 >> 8);
    bVar3 = 1;
    if ((char)uVar5 != '\0') goto LAB_0065d65d;
    if ((*(byte *)((long)param_2 + 0x12) & 0x80) == 0) {
      uVar5 = (*(code *)param_2[1][3])(*param_2," { ",3);
      if ((((char)uVar5 == '\0') &&
          (uVar5 = (*(code *)param_2[1][3])(*param_2,"kind",4), (char)uVar5 == '\0')) &&
         (uVar5 = (*(code *)param_2[1][3])(*param_2,": ",2), (char)uVar5 == '\0')) {
        uVar5 = FUN_0065dae0(*(undefined1 *)(puVar1 + 2),*param_2,param_2[1]);
        cVar2 = (char)uVar5;
joined_r0x0065d394:
        if (cVar2 == '\0') {
          if ((*(byte *)((long)param_2 + 0x12) & 0x80) == 0) {
            uVar5 = (*(code *)param_2[1][3])(*param_2,", ",2);
            if ((((char)uVar5 == '\0') &&
                (uVar5 = (*(code *)param_2[1][3])(*param_2,&DAT_0017c8d2,7), (char)uVar5 == '\0'))
               && (uVar5 = (*(code *)param_2[1][3])(*param_2,": ",2), (char)uVar5 == '\0')) {
              uVar5 = FUN_0065d750(*puVar1,puVar1[1],*param_2,param_2[1]);
              cVar2 = (char)uVar5;
              uVar8 = (undefined7)((ulong)uVar5 >> 8);
              goto joined_r0x0065d745;
            }
          }
          else {
            local_68._1_7_ = (undefined7)((ulong)local_68 >> 8);
            local_68 = (uint ****)CONCAT71(local_68._1_7_,1);
            local_48 = (undefined4 *****)*param_2;
            pppuStack_40 = param_2[1];
            local_38 = &local_68;
            uVar5 = FUN_00659ae0(&local_48,&DAT_0017c8d2,7);
            if ((((char)uVar5 == '\0') &&
                (uVar5 = FUN_00659ae0(&local_48,": ",2), (char)uVar5 == '\0')) &&
               (uVar5 = FUN_0065d750(*puVar1,puVar1[1],&local_48,&DAT_0070ea08), (char)uVar5 == '\0'
               )) {
              uVar5 = FUN_00659ae0(&local_48,",\n",2);
              cVar2 = (char)uVar5;
              uVar8 = (undefined7)((ulong)uVar5 >> 8);
joined_r0x0065d745:
              bVar3 = 1;
              if (cVar2 != '\0') goto LAB_0065d65d;
              if ((*(byte *)((long)param_2 + 0x12) & 0x80) != 0) {
                pppuVar10 = *param_2;
                pppuVar7 = param_2[1];
                goto LAB_0065d4de;
              }
              pppuVar10 = *param_2;
              pppuVar7 = param_2[1];
              goto LAB_0065d100;
            }
          }
        }
      }
    }
    else {
      uVar5 = (*(code *)param_2[1][3])(*param_2,&DAT_00179294,3);
      if ((char)uVar5 == '\0') {
        local_68 = (uint ****)CONCAT71(local_68._1_7_,1);
        local_48 = (undefined4 *****)*param_2;
        pppuStack_40 = param_2[1];
        local_38 = &local_68;
        uVar5 = FUN_00659ae0(&local_48,"kind",4);
        if ((((char)uVar5 == '\0') && (uVar5 = FUN_00659ae0(&local_48,": ",2), (char)uVar5 == '\0'))
           && (uVar5 = FUN_0065dae0(*(undefined1 *)(puVar1 + 2),&local_48,&DAT_0070ea08),
              (char)uVar5 == '\0')) {
          uVar5 = FUN_00659ae0(&local_48,",\n",2);
          cVar2 = (char)uVar5;
          goto joined_r0x0065d394;
        }
      }
    }
    break;
  case 1:
    cVar2 = (*(code *)param_2[1][3])(*param_2,&DAT_0017c9aa,6);
    uVar4 = 1;
    local_68 = param_2;
    if (cVar2 == '\0') {
      if ((*(byte *)((long)param_2 + 0x12) & 0x80) == 0) {
        cVar2 = (*(code *)param_2[1][3])(*param_2," { ",3);
        if (((cVar2 == '\0') && (cVar2 = (*(code *)param_2[1][3])(*param_2,"kind",4), cVar2 == '\0')
            ) && (cVar2 = (*(code *)param_2[1][3])(*param_2,": ",2), cVar2 == '\0')) {
          uVar4 = (*(code *)param_2[1][3])
                            (*param_2,&DAT_001938d0 +
                                      *(int *)(&DAT_001938d0 +
                                              (ulong)*(byte *)((long)puVar1 + 0x1f) * 4),
                             *(undefined8 *)
                              (&DAT_00193778 + (ulong)*(byte *)((long)puVar1 + 0x1f) * 8));
        }
      }
      else {
        cVar2 = (*(code *)param_2[1][3])(*param_2,&DAT_00179294,3);
        if (cVar2 == '\0') {
          local_70 = (undefined4 ****)CONCAT71(local_70._1_7_,1);
          local_48 = (undefined4 *****)*param_2;
          pppuStack_40 = param_2[1];
          local_38 = &local_70;
          cVar2 = FUN_00659ae0(&local_48,"kind",4);
          if (((cVar2 == '\0') && (cVar2 = FUN_00659ae0(&local_48,": ",2), cVar2 == '\0')) &&
             (cVar2 = FUN_00659ae0(&local_48,
                                   &DAT_00193ad8 +
                                   *(int *)(&DAT_00193ad8 +
                                           (ulong)*(byte *)((long)puVar1 + 0x1f) * 4),
                                   *(undefined8 *)
                                    (&DAT_00193980 + (ulong)*(byte *)((long)puVar1 + 0x1f) * 8)),
             cVar2 == '\0')) {
            uVar4 = FUN_00659ae0(&local_48,",\n",2);
          }
        }
      }
    }
    uStack_60._0_2_ = CONCAT11(1,uVar4);
    FUN_0065a990(&local_68,&DAT_0017c9b0,5,*(undefined8 *)((long)puVar1 - 1),
                 *(undefined8 *)(*(long *)((long)puVar1 + 7) + 0x18));
    if (((~uStack_60._1_1_ | (byte)uStack_60) & 1) != 0) {
      bVar3 = uStack_60._1_1_ | (byte)uStack_60;
      uVar8 = 0;
      goto LAB_0065d65d;
    }
    if ((*(byte *)((long)local_68 + 0x12) & 0x80) == 0) {
      pppuVar10 = *local_68;
      pppuVar7 = local_68[1];
LAB_0065d100:
      pcVar9 = " }";
      uVar5 = 2;
    }
    else {
      pppuVar10 = *local_68;
      pppuVar7 = local_68[1];
LAB_0065d4de:
      pcVar9 = "}";
LAB_0065d4e5:
      uVar5 = 1;
    }
    (*(code *)pppuVar7[3])(pppuVar10,pcVar9,uVar5);
    bVar3 = extraout_AL;
    uVar8 = extraout_var;
    goto LAB_0065d65d;
  case 2:
    local_4c = (undefined1  [4])uVar11;
    cVar2 = (*(code *)param_2[1][3])(*param_2,&DAT_0017c8d0,2);
    if (cVar2 == '\0') {
      if ((*(byte *)((long)param_2 + 0x12) & 0x80) == 0) {
        cVar2 = (*(code *)param_2[1][3])(*param_2," { ",3);
        if (((cVar2 == '\0') &&
            (cVar2 = (*(code *)param_2[1][3])(*param_2,&DAT_00158a28,4), cVar2 == '\0')) &&
           (cVar2 = (*(code *)param_2[1][3])(*param_2,": ",2), cVar2 == '\0')) {
          cVar2 = FUN_0065db10(local_4c,param_2);
LAB_0065d1bf:
          uVar6 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar11);
          uVar8 = (undefined7)(uVar6 >> 8);
          bVar3 = 1;
          if (cVar2 != '\0') goto LAB_0065d65d;
          if ((*(byte *)((long)param_2 + 0x12) & 0x80) == 0) {
            uVar5 = (*(code *)param_2[1][3])(*param_2,", ",2);
            uVar8 = (undefined7)((ulong)uVar5 >> 8);
            bVar3 = 1;
            if ((char)uVar5 != '\0') goto LAB_0065d65d;
            uVar5 = (*(code *)param_2[1][3])(*param_2,"kind",4);
            if (((char)uVar5 == '\0') &&
               (uVar5 = (*(code *)param_2[1][3])(*param_2,": ",2), (char)uVar5 == '\0')) {
              uVar5 = FUN_0065dae0(uVar6 & 0xff,*param_2,param_2[1]);
              cVar2 = (char)uVar5;
              uVar8 = (undefined7)((ulong)uVar5 >> 8);
              goto joined_r0x0065d576;
            }
          }
          else {
            local_68 = (uint ****)CONCAT71(local_68._1_7_,1);
            local_48 = (undefined4 *****)*param_2;
            pppuStack_40 = param_2[1];
            local_38 = &local_68;
            uVar5 = FUN_00659ae0(&local_48,"kind",4);
            if ((((char)uVar5 == '\0') &&
                (uVar5 = FUN_00659ae0(&local_48,": ",2), (char)uVar5 == '\0')) &&
               (uVar5 = FUN_0065dae0(uVar6 & 0xff,&local_48,&DAT_0070ea08), (char)uVar5 == '\0')) {
              uVar5 = FUN_00659ae0(&local_48,",\n",2);
              cVar2 = (char)uVar5;
              uVar8 = (undefined7)((ulong)uVar5 >> 8);
joined_r0x0065d576:
              bVar3 = 1;
              if (cVar2 != '\0') goto LAB_0065d65d;
              if ((*(byte *)((long)param_2 + 0x12) & 0x80) == 0) {
                uVar5 = (*(code *)param_2[1][3])(*param_2,", ",2);
                uVar8 = (undefined7)((ulong)uVar5 >> 8);
                bVar3 = 1;
                if ((char)uVar5 != '\0') goto LAB_0065d65d;
                uVar5 = (*(code *)param_2[1][3])(*param_2,&DAT_0017c8d2,7);
                if (((char)uVar5 == '\0') &&
                   (uVar5 = (*(code *)param_2[1][3])(*param_2,": ",2), (char)uVar5 == '\0')) {
                  uVar5 = FUN_0065da80(local_4c,*param_2,param_2[1]);
                  cVar2 = (char)uVar5;
                  uVar8 = (undefined7)((ulong)uVar5 >> 8);
                  goto joined_r0x0065d745;
                }
              }
              else {
                local_21 = 1;
                local_48 = (undefined4 *****)*param_2;
                pppuStack_40 = param_2[1];
                local_38 = (undefined4 *****)&local_21;
                uVar5 = FUN_00659ae0(&local_48,&DAT_0017c8d2,7);
                if (((char)uVar5 == '\0') &&
                   (uVar5 = FUN_00659ae0(&local_48,": ",2), (char)uVar5 == '\0')) {
                  local_70 = (undefined4 ****)local_4c;
                  local_68 = (uint ****)&local_70;
                  uStack_60 = (uint ***)&LAB_0065dac0;
                  uVar5 = FUN_00658980(&local_48,&DAT_0070ea08,&DAT_00163007,&local_68);
                  if ((char)uVar5 == '\0') {
                    uVar5 = FUN_00659ae0(&local_48,",\n",2);
                    cVar2 = (char)uVar5;
                    uVar8 = (undefined7)((ulong)uVar5 >> 8);
                    goto joined_r0x0065d745;
                  }
                }
              }
            }
          }
          break;
        }
      }
      else {
        cVar2 = (*(code *)param_2[1][3])(*param_2,&DAT_00179294,3);
        if (cVar2 == '\0') {
          local_70 = (undefined4 ****)CONCAT71(local_70._1_7_,1);
          local_68 = (uint ****)*param_2;
          uStack_60 = param_2[1];
          local_58 = (uint ****)&local_70;
          local_38 = (undefined4 *****)param_2[2];
          local_48 = &local_68;
          pppuStack_40 = (uint ***)&DAT_0070ea08;
          cVar2 = FUN_00659ae0(local_48,&DAT_00158a28,4);
          if (((cVar2 == '\0') && (cVar2 = FUN_00659ae0(&local_68,": ",2), cVar2 == '\0')) &&
             (cVar2 = FUN_0065db10(local_4c,&local_48), cVar2 == '\0')) {
            cVar2 = (*(code *)pppuStack_40[3])(local_48,",\n",2);
            goto LAB_0065d1bf;
          }
        }
      }
    }
    uVar5 = (**(code **)(PTR_PTR_00715df0 + 8))((ulong)puVar1 >> 0x20);
    uVar8 = (undefined7)((ulong)uVar5 >> 8);
    bVar3 = 1;
    goto LAB_0065d65d;
  case 3:
    uVar12 = 0xff;
    if ((ulong)puVar1 >> 0x20 < 0x2b) {
      uVar12 = uVar11;
    }
    uVar5 = (*(code *)param_2[1][3])(*param_2,"Kind",4);
    uVar8 = (undefined7)((ulong)uVar5 >> 8);
    bVar3 = 1;
    if ((char)uVar5 != '\0') goto LAB_0065d65d;
    if ((*(byte *)((long)param_2 + 0x12) & 0x80) == 0) {
      uVar5 = (*(code *)param_2[1][3])(*param_2,"(",1);
      if ((char)uVar5 == '\0') {
        uVar5 = (*(code *)param_2[1][3])
                          (*param_2,&DAT_001934c0 +
                                    *(int *)(&DAT_001934c0 + (ulong)(uVar12 & 0xff) * 4),
                           *(undefined8 *)(&DAT_00193368 + (ulong)(uVar12 & 0xff) * 8));
        cVar2 = (char)uVar5;
        uVar8 = (undefined7)((ulong)uVar5 >> 8);
joined_r0x0065d2dc:
        bVar3 = 1;
        if (cVar2 != '\0') goto LAB_0065d65d;
        pppuVar10 = *param_2;
        pppuVar7 = param_2[1];
        pcVar9 = ")";
        goto LAB_0065d4e5;
      }
    }
    else {
      uVar5 = (*(code *)param_2[1][3])(*param_2,&DAT_00179297,2);
      if ((char)uVar5 == '\0') {
        local_68 = (uint ****)CONCAT71(local_68._1_7_,1);
        local_48 = (undefined4 *****)*param_2;
        pppuStack_40 = param_2[1];
        local_38 = &local_68;
        uVar5 = FUN_00659ae0(&local_48,
                             &DAT_001936c8 + *(int *)(&DAT_001936c8 + (ulong)(uVar12 & 0xff) * 4),
                             *(undefined8 *)(&DAT_00193570 + (ulong)(uVar12 & 0xff) * 8));
        if ((char)uVar5 == '\0') {
          uVar5 = FUN_00659ae0(&local_48,",\n",2);
          cVar2 = (char)uVar5;
          uVar8 = (undefined7)((ulong)uVar5 >> 8);
          goto joined_r0x0065d2dc;
        }
      }
    }
  }
  uVar8 = (undefined7)((ulong)uVar5 >> 8);
  bVar3 = 1;
LAB_0065d65d:
  return CONCAT71(uVar8,bVar3) & 0xffffffffffffff01;
}

