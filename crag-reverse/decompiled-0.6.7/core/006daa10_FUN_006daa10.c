// FUN_006daa10

void FUN_006daa10(long param_1,undefined8 param_2)

{
  char cVar1;
  int *piVar2;
  code *pcVar3;
  long *in_FS_OFFSET;
  
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
    cVar1 = *(char *)((long)in_FS_OFFSET + -0xb2);
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') goto LAB_006daabb;
    FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    cVar1 = *(char *)((long)in_FS_OFFSET + -0xb2);
  }
  if ((cVar1 == '\x02') || (piVar2 = (int *)in_FS_OFFSET[-0x1a], piVar2 == (int *)0x0)) {
LAB_006daabb:
                    /* WARNING: Could not recover jumptable at 0x006daac5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x10))(param_2);
    return;
  }
  if (*piVar2 == 1) {
    if (0x7ffffffffffffffe < *(ulong *)(piVar2 + 4)) {
      FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712d88);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (*(long *)(piVar2 + 6) == 0) goto LAB_006daabb;
  }
  FUN_006db7b0(piVar2 + 8,param_1,param_2);
  return;
}

