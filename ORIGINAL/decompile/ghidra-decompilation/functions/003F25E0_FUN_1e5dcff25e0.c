/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff25e0
 * RVA: 0x3F25E0
 * Ghidra symbol: FUN_1e5dcff25e0
 * Signature: undefined FUN_1e5dcff25e0(void)
 */

undefined8 FUN_1e5dcff25e0(SOCKET param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int local_res10 [2];
  int local_res18 [4];
  
  local_res10[0] = 0;
  local_res18[0] = 4;
  SleepEx(0,0);
  iVar1 = getsockopt(param_1,0xffff,0x1007,(char *)local_res10,local_res18);
  if (iVar1 != 0) {
    local_res10[0] = WSAGetLastError();
  }
  if ((local_res10[0] == 0) || (local_res10[0] == 0x2748)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_res10[0];
  }
  return uVar2;
}

