/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff15d0
 * RVA: 0x3F15D0
 * Ghidra symbol: FUN_1e5dcff15d0
 * Signature: undefined FUN_1e5dcff15d0(void)
 */

void FUN_1e5dcff15d0(SOCKET param_1)

{
  char cVar1;
  int iVar2;
  int local_res10 [2];
  int local_res18 [2];
  int local_res20 [2];
  
  local_res18[0] = 0x4020;
  local_res10[0] = 0;
  local_res20[0] = 4;
  if (DAT_1e5dd3e4100 == 0) {
    cVar1 = FUN_1e5dd016060(6,0,0,2,3);
    if (cVar1 != '\0') {
      DAT_1e5dd3e4100 = 2;
      return;
    }
    DAT_1e5dd3e4100 = 1;
  }
  else if (DAT_1e5dd3e4100 == 2) {
    return;
  }
  iVar2 = getsockopt(param_1,0xffff,0x1001,(char *)local_res10,local_res20);
  if ((iVar2 != 0) || (local_res10[0] <= local_res18[0])) {
    setsockopt(param_1,0xffff,0x1001,(char *)local_res18,4);
  }
  return;
}

