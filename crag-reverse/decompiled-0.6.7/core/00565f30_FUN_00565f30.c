// FUN_00565f30

void FUN_00565f30(long *param_1,undefined8 param_2,undefined8 param_3,short *param_4,ulong param_5)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  uint uVar8;
  short **local_118;
  undefined1 *puStack_110;
  long local_108;
  short *local_100;
  ulong local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  short **local_d8;
  undefined1 *local_d0;
  undefined8 local_c8;
  uint local_a0;
  
  if ((param_5 < 3) || ((char)param_4[1] != '_' || *param_4 != 0x7377)) {
    uVar4 = param_5 - 0x81;
    local_f8 = param_5;
    local_100 = param_4;
  }
  else {
    local_f8 = param_5 - 3;
    local_100 = (short *)((long)param_4 + 3);
    uVar4 = param_5 - 0x84;
  }
  if (0xffffffffffffff7f < uVar4) {
    uVar4 = 0;
    do {
      if (local_f8 == uVar4) {
        lVar5 = FUN_00562810(param_2,param_3);
        if (lVar5 != 0) goto LAB_0056606a;
        FUN_006c1660(&local_d8,param_2,param_3);
        if ((int)local_d8 == 2) {
          uVar8 = (uint)local_d0 & 3;
          switch(uVar8) {
          case 0:
            cVar3 = *(char *)((long)local_d0 + 0x10);
            break;
          case 1:
            cVar3 = *(char *)((long)local_d0 + 0x1f);
            break;
          case 2:
                    /* try { // try from 00566159 to 0056615b has its CatchHandler @ 005663a7 */
            cVar3 = (**(code **)(PTR_PTR_00715df0 + 8))((ulong)local_d0 >> 0x20);
            break;
          case 3:
            cVar3 = (char)((ulong)local_d0 >> 0x20);
          }
          if (cVar3 != '\0') {
            param_1[1] = (long)local_d0;
            goto LAB_0056606e;
          }
          local_d8 = (short **)CONCAT35(local_d8._5_3_,0x1000001ff);
                    /* try { // try from 0056618d to 005661ab has its CatchHandler @ 005663c9 */
          lVar5 = FUN_006c2660(&local_d8,param_2,param_3);
          if ((lVar5 != 0) || (lVar5 = FUN_006cf280(param_2,param_3,0x1c0), lVar5 != 0)) {
            param_1[1] = lVar5;
            *param_1 = -1;
            if (uVar8 - 2 < 2) {
              return;
            }
            if (((ulong)local_d0 & 3) == 0) {
              return;
            }
            (**(code **)((long)local_d0 + 0x17))((long)local_d0 - 1);
            return;
          }
          if ((1 < uVar8 - 2) && (((ulong)local_d0 & 3) != 0)) {
            (**(code **)((long)local_d0 + 0x17))((long)local_d0 - 1);
          }
        }
        else if ((local_a0 & 0xf000) != 0x4000) {
          lVar5 = FUN_006ba2c0(0x29,"workspace_base exists and is not a real directory",0x31);
          goto LAB_0056606a;
        }
        lVar5 = FUN_00562810(param_2,param_3);
        if (lVar5 == 0) {
          local_d8 = &local_100;
          local_d0 = &LAB_0062ad60;
          FUN_00651c70(&local_f0,&DAT_0016555c,&local_d8);
                    /* try { // try from 005660e0 to 005660f0 has its CatchHandler @ 00566370 */
          FUN_006c1ed0(&local_118,param_2,param_3,local_e8,local_e0);
          if (local_f0 != 0) {
            (*(code *)PTR_free_00713af8)(local_e8);
          }
          lVar5 = local_108;
          puVar2 = puStack_110;
                    /* try { // try from 0056610c to 00566116 has its CatchHandler @ 0056638c */
          lVar6 = FUN_005639b0(puStack_110,local_108);
          if (lVar6 != 0) {
            param_1[1] = lVar6;
            *param_1 = -1;
            goto LAB_0056627a;
          }
                    /* try { // try from 005661e5 to 00566201 has its CatchHandler @ 0056636e */
          FUN_006c1ed0(&local_d8,puVar2,lVar5,"AGENTS.md",9);
          puVar7 = local_d0;
                    /* try { // try from 0056620c to 00566213 has its CatchHandler @ 00566358 */
          lVar6 = FUN_00561680(local_d0,local_c8);
          if (lVar6 == 0) {
            if (local_d8 != (short **)0x0) {
              (*(code *)PTR_free_00713af8)(puVar7);
            }
                    /* try { // try from 0056622a to 00566246 has its CatchHandler @ 0056636e */
            FUN_006c1ed0(&local_d8,puVar2,lVar5,"GEMINI.md",9);
            puVar7 = local_d0;
                    /* try { // try from 00566251 to 00566258 has its CatchHandler @ 00566358 */
            lVar6 = FUN_00561680(local_d0,local_c8);
            if (lVar6 != 0) goto LAB_0056625e;
            if (local_d8 != (short **)0x0) {
              (*(code *)PTR_free_00713af8)(puVar7);
            }
                    /* try { // try from 005662c9 to 005662e5 has its CatchHandler @ 0056638c */
            FUN_006c1ed0(&local_d8,puVar2,lVar5,".agents/rules",0xd);
            puVar7 = local_d0;
                    /* try { // try from 005662f0 to 005662f7 has its CatchHandler @ 00566342 */
            lVar5 = FUN_00562490(local_d0,local_c8);
            if (lVar5 == 0) {
              if (local_d8 != (short **)0x0) {
                (*(code *)PTR_free_00713af8)(puVar7);
              }
              param_1[2] = local_108;
              *param_1 = (long)local_118;
              param_1[1] = (long)puStack_110;
              return;
            }
            param_1[1] = lVar5;
            *param_1 = -1;
            if (local_d8 == (short **)0x0) goto LAB_0056627a;
          }
          else {
LAB_0056625e:
            param_1[1] = lVar6;
            *param_1 = -1;
            if (local_d8 == (short **)0x0) goto LAB_0056627a;
          }
          (*(code *)PTR_free_00713af8)(puVar7);
LAB_0056627a:
          if (local_118 == (short **)0x0) {
            return;
          }
          (*(code *)PTR_free_00713af8)(puVar2);
          return;
        }
        goto LAB_0056606a;
      }
      bVar1 = *(byte *)((long)local_100 + uVar4);
      uVar4 = uVar4 + 1;
    } while ((((bVar1 == 0x2d) || (bVar1 == 0x5f)) || (0xf5 < (byte)(bVar1 - 0x3a))) ||
            (0xe5 < (byte)((bVar1 & 0xdf) + 0xa5)));
  }
  local_118 = &local_100;
  puStack_110 = &LAB_0062ad60;
  local_100 = param_4;
  local_f8 = param_5;
  FUN_00651c70(&local_d8,&DAT_00165243,&local_118);
  lVar5 = FUN_006d4f60(0x14,&local_d8);
LAB_0056606a:
  param_1[1] = lVar5;
LAB_0056606e:
  *param_1 = -1;
  return;
}

