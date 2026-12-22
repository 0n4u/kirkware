/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd402b0
 * RVA: 0x1402B0
 * Ghidra symbol: FUN_1e5dcd402b0
 * Signature: undefined FUN_1e5dcd402b0(void)
 */

float * FUN_1e5dcd402b0(float *param_1,undefined8 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char local_47;
  undefined1 local_46 [2];
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined1 local_38;
  float local_30;
  float local_2c;
  code *local_20;
  undefined1 local_18 [24];
  
  cVar1 = FUN_1e5dcc55ca0(param_2,param_3);
  if (cVar1 == '\0') {
    local_20 = DAT_1e5dd3ea480;
    iVar2 = (*DAT_1e5dd3ea480)(param_2,param_3);
    if (iVar2 == 0) {
      FUN_1e5dcc53020(param_2,param_3);
      *param_1 = 0.0;
      param_1[1] = 0.0;
      *(undefined1 *)(param_1 + 2) = 1;
      return param_1;
    }
  }
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0;
  local_46[0] = 1;
  local_47 = '\0';
  FUN_1e5dcd40050(param_2,param_3,&local_44,&local_40,&local_3c,local_46,&local_47);
  if (local_47 == '\0') {
    *param_1 = local_44;
    param_1[1] = local_40;
    *(undefined1 *)(param_1 + 2) = local_46[0];
  }
  else {
    FUN_1e5dcc05bf0(local_18,local_44,local_40,local_3c);
    FUN_1e5dcc05be0(&local_30);
    cVar1 = FUN_1e5dcc07930(local_18,&local_30,0);
    if ((((cVar1 == '\0') || ((float)DAT_1e5dd3ea644 <= local_30)) || (local_30 <= 0.0)) ||
       (((float)DAT_1e5dd3ea648 <= local_2c || (local_2c <= 0.0)))) {
      local_38 = 0;
    }
    else {
      local_38 = 1;
    }
    *param_1 = local_30;
    param_1[1] = local_2c;
    *(undefined1 *)(param_1 + 2) = local_38;
  }
  return param_1;
}

