// FUN_0022c010

void FUN_0022c010(undefined8 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5
                 ,long param_6)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_38;
  
  lVar3 = 1;
  if (param_4 != 0) {
    lVar3 = (*(code *)PTR_malloc_00713ae0)(param_4);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_4);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar3,param_3,param_4);
  }
  lVar2 = 1;
  local_b8 = param_4;
  local_b0 = lVar3;
  local_a8 = param_4;
  if (param_6 != 0) {
    lVar2 = (*(code *)PTR_malloc_00713ae0)(param_6);
    if (lVar2 == 0) {
                    /* try { // try from 0022c1c7 to 0022c1d8 has its CatchHandler @ 0022c251 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_6);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar2,param_5,param_6);
  }
  lVar3 = *(long *)(param_2 + 0x40);
  lVar4 = 1;
  lVar5 = 1;
  local_a0 = param_6;
  local_98 = lVar2;
  local_90 = param_6;
  if (lVar3 != 0) {
    uVar1 = *(undefined8 *)(param_2 + 0x38);
    lVar5 = (*(code *)PTR_malloc_00713ae0)(lVar3);
    if (lVar5 == 0) {
                    /* try { // try from 0022c1db to 0022c1ec has its CatchHandler @ 0022c231 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar5,uVar1,lVar3);
  }
  lVar2 = *(long *)(param_2 + 0x58);
  local_88 = lVar3;
  local_80 = lVar5;
  local_78 = lVar3;
  if (lVar2 != 0) {
    uVar1 = *(undefined8 *)(param_2 + 0x50);
    lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar2);
    if (lVar4 == 0) {
                    /* try { // try from 0022c1ef to 0022c1fb has its CatchHandler @ 0022c1fe */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar2);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar4,uVar1,lVar2);
  }
  local_38 = *(undefined1 *)(param_2 + 600);
  local_58 = *(undefined4 *)(param_2 + 0x238);
  uStack_54 = *(undefined4 *)(param_2 + 0x23c);
  uStack_50 = *(undefined4 *)(param_2 + 0x240);
  uStack_4c = *(undefined4 *)(param_2 + 0x244);
  local_48 = *(undefined4 *)(param_2 + 0x248);
  uStack_44 = *(undefined4 *)(param_2 + 0x24c);
  uStack_40 = *(undefined4 *)(param_2 + 0x250);
  uStack_3c = *(undefined4 *)(param_2 + 0x254);
  local_70 = lVar2;
  local_68 = lVar4;
  local_60 = lVar2;
  FUN_00501ef0(param_1,&local_b8,&local_a0,&local_88,&local_70,&local_58);
  return;
}

