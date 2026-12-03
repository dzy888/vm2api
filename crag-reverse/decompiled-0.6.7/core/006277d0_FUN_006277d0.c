// FUN_006277d0

void FUN_006277d0(undefined8 *param_1,long *param_2)

{
  if (param_2[2] == 0) {
    *param_1 = 0;
    param_1[2] = 0;
    return;
  }
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_0070dcb0);
  }
  FUN_002cbee0(param_1,*param_2,param_2[1]);
  return;
}

