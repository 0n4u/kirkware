/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03f980
 * RVA: 0x43F980
 * Ghidra symbol: FUN_1e5dd03f980
 * Signature: undefined FUN_1e5dd03f980(void)
 */

ulonglong FUN_1e5dd03f980(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  char *pcVar2;
  code *pcVar3;
  undefined8 local_res8;
  undefined8 local_res20;
  
  uVar1 = (**(code **)(*param_1 + 0x20))(param_2,param_3);
  if (((int)uVar1 == 0) && ((*(byte *)(*param_1 + 0x3a) & 1) != 0)) {
    pcVar2 = (char *)FUN_1e5dcc0eaa0(param_3);
    if ((*pcVar2 == '\0') || (*pcVar2 == '=')) {
      pcVar3 = (code *)0x0;
      local_res8 = 0;
      local_res20 = 0;
    }
    else {
      uVar1 = FUN_1e5dd011b00(pcVar2,&local_res20,&local_res8);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      pcVar3 = thunk_FUN_1e5dd0e06e0;
    }
    uVar1 = uVar1 & 0xffffffff;
    FUN_1e5dd03eb70(param_3,local_res20,local_res8,pcVar3);
  }
  return uVar1;
}

