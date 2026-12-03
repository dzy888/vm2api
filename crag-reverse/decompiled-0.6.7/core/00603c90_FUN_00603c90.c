// FUN_00603c90

char FUN_00603c90(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  char cVar1;
  
  if (param_5 == 0) {
    return '\0';
  }
  cVar1 = '\x01';
  if (param_2 <= param_1 && param_3 <= param_1) {
    cVar1 = (param_4 <= param_1) * '\x02';
  }
  return cVar1;
}

