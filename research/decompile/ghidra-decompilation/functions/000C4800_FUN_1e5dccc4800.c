/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc4800
 * RVA: 0xC4800
 * Ghidra symbol: FUN_1e5dccc4800
 * Signature: undefined FUN_1e5dccc4800(void)
 */

undefined8 FUN_1e5dccc4800(undefined8 param_1)

{
  int iVar1;
  double dVar2;
  UINT local_34;
  
  if (((DAT_1e5dd40a998 != (HWND)0x0) && (DAT_1e5dd76bc18 == '\0')) && (DAT_1e5dd76bc19 == '\0')) {
    dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,1);
    iVar1 = (*DAT_1e5dd3ea160)(param_1,2);
    if (iVar1 == 0) {
      local_34 = 0x101;
    }
    else {
      local_34 = 0x100;
    }
    PostMessageA(DAT_1e5dd40a998,local_34,(longlong)(int)dVar2,0);
  }
  return 0;
}

