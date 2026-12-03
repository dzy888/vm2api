// FUN_00535620

void FUN_00535620(char *param_1,long param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 local_39;
  undefined7 uStack_38;
  
  lVar7 = *(long *)(param_2 + 0x10);
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  else {
    pcVar2 = *(char **)(param_2 + 8);
    cVar1 = *pcVar2;
    uVar4 = *(undefined8 *)(pcVar2 + 0x18);
    uStack_38 = (undefined7)((ulong)*(undefined8 *)(pcVar2 + 0x10) >> 8);
    uVar5 = *(undefined8 *)(pcVar2 + 1);
    uVar3 = *(undefined4 *)(pcVar2 + 0xd);
    uVar6 = *(undefined8 *)(pcVar2 + 9);
    (*(code *)PTR_memmove_00713b20)(pcVar2,pcVar2 + 0x20,lVar7 * 0x20 + -0x20);
    lVar7 = lVar7 + -1;
    *(long *)(param_2 + 0x10) = lVar7;
    if (cVar1 != -1) {
      *param_1 = cVar1;
      *(undefined8 *)(param_1 + 1) = uVar5;
      *(undefined8 *)(param_1 + 9) = uVar6;
      local_39 = (undefined1)((uint)uVar3 >> 0x18);
      *(ulong *)(param_1 + 0x10) = CONCAT71(uStack_38,local_39);
      *(undefined8 *)(param_1 + 0x18) = uVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00651c28(0,lVar7,&PTR_s_src_schema_rs_0070b670);
}

