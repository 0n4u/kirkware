/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc81d0
 * RVA: 0xC81D0
 * Ghidra symbol: FUN_1e5dccc81d0
 * Signature: undefined FUN_1e5dccc81d0(void)
 */

undefined8 FUN_1e5dccc81d0(void)

{
  HWND hWnd;
  
  if ((DAT_1e5dd3ea600 != 0) && (hWnd = GetConsoleWindow(), hWnd != (HWND)0x0)) {
    ShowWindow(hWnd,0);
    DAT_1e5dd3ea0ba = 0;
  }
  return 0;
}

