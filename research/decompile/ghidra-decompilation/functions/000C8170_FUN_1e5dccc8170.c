/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc8170
 * RVA: 0xC8170
 * Ghidra symbol: FUN_1e5dccc8170
 * Signature: undefined FUN_1e5dccc8170(void)
 */

undefined8 FUN_1e5dccc8170(void)

{
  HWND hWnd;
  
  if (((DAT_1e5dd3ea600 != 0) && (DAT_1e5dd3ea0ba == '\0')) &&
     (hWnd = GetConsoleWindow(), hWnd != (HWND)0x0)) {
    ShowWindow(hWnd,5);
    DAT_1e5dd3ea0ba = '\x01';
  }
  return 0;
}

