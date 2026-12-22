/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd011500
 * RVA: 0x411500
 * Ghidra symbol: FUN_1e5dd011500
 * Signature: undefined FUN_1e5dd011500(void)
 */

bool FUN_1e5dd011500(undefined8 param_1,longlong param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  longlong local_res10;
  
  lVar1 = *(longlong *)(param_2 + 0xca8);
  uVar3 = FUN_1e5dcfec4e0();
  local_res10 = 0;
  *param_4 = 0;
  if ((lVar1 != 0) &&
     (iVar2 = FUN_1e5dd011880(param_2,lVar1,param_3,uVar3,&local_res10), iVar2 == 0)) {
    if (local_res10 != 0) {
      *param_4 = *(longlong *)(local_res10 + 0x40);
    }
    pcVar4 = "No";
    if (*param_4 != 0) {
      pcVar4 = "Found";
    }
    FUN_1e5dcfe9470(param_2,"%s cached session for \'%s\'",pcVar4,param_3);
    return *param_4 != 0;
  }
  return false;
}

