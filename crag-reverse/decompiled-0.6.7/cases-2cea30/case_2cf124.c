
void case_2cf124(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,long *param_7)

{
  int *in_RAX;
  long unaff_RBX;
  long lVar1;
  long unaff_R14;
  long *unaff_R15;
  
  *in_RAX = *in_RAX + (int)in_RAX;
  *(char *)in_RAX = (char)*in_RAX + (char)in_RAX;
  do {
    FUN_002ca600(unaff_R15,param_2,param_3,param_4,1);
    param_2 = unaff_R15[2];
    do {
      unaff_R14 = unaff_R14 + 0x20;
      *(undefined1 *)(unaff_R15[1] + param_2) = 0x2c;
      unaff_R15[2] = param_2 + 1;
      unaff_RBX = unaff_RBX + -0x20;
      func_0x002cf050(unaff_R14,param_7);
      unaff_R15 = (long *)*param_7;
      if (unaff_RBX == 0) {
        lVar1 = unaff_R15[2];
        if (*unaff_R15 == lVar1) {
          FUN_002ca600(unaff_R15,lVar1,1,1,1);
          lVar1 = unaff_R15[2];
        }
        *(undefined1 *)(unaff_R15[1] + lVar1) = 0x5d;
        unaff_R15[2] = lVar1 + 1;
        return;
      }
      param_2 = unaff_R15[2];
    } while (*unaff_R15 != param_2);
    param_3 = 1;
    param_4 = 1;
  } while( true );
}

