/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd017580
 * RVA: 0x417580
 * Ghidra symbol: FUN_1e5dd017580
 * Signature: undefined FUN_1e5dd017580(void)
 */

void FUN_1e5dd017580(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char local_res10;
  undefined1 local_res11;
  undefined1 local_res12;
  
  local_res10 = -1;
  local_res12 = (undefined1)param_3;
  local_res11 = (undefined1)param_2;
  iVar1 = send(*(SOCKET *)(*(longlong *)(param_1 + 0x18) + 0x238),&local_res10,3,0);
  if (iVar1 < 0) {
    iVar1 = WSAGetLastError();
    FUN_1e5dcfe90a0(param_1,"Sending data failed (%d)",iVar1);
  }
  FUN_1e5dd017110(param_1,&DAT_1e5dd1b79dc,param_2,param_3);
  return;
}

