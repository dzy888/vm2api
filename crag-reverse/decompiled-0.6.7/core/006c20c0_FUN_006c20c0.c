// FUN_006c20c0

undefined8 FUN_006c20c0(char *param_1,long param_2)

{
  undefined8 uVar1;
  char local_80 [56];
  char *local_48;
  long local_40;
  undefined1 local_38;
  undefined2 local_10;
  undefined1 local_e;
  
  if (param_2 == 0) {
    local_e = false;
  }
  else {
    local_e = *param_1 == '/';
  }
  local_38 = 0xff;
  local_10 = 0x201;
  local_48 = param_1;
  local_40 = param_2;
  FUN_0069c450(local_80,&local_48);
  if ((byte)(local_80[0] - 7U) < 0xf8) {
    uVar1 = FUN_0069c8c0(&local_48);
    return uVar1;
  }
  return 0;
}

