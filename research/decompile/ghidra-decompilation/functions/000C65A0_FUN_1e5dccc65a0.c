/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc65a0
 * RVA: 0xC65A0
 * Ghidra symbol: FUN_1e5dccc65a0
 * Signature: undefined FUN_1e5dccc65a0(void)
 */

void FUN_1e5dccc65a0(void)

{
  DWORD local_30 [2];
  _CONSOLE_SCREEN_BUFFER_INFO local_28;
  
  if ((DAT_1e5dd3ea600 != (HANDLE)0x0) && (DAT_1e5dd3ea0ba != '\0')) {
    GetConsoleScreenBufferInfo(DAT_1e5dd3ea600,&local_28);
    FillConsoleOutputCharacterA
              (DAT_1e5dd3ea600,' ',(int)local_28.dwSize.X * (int)local_28.dwSize.Y,(COORD)0x0,
               local_30);
    GetConsoleScreenBufferInfo(DAT_1e5dd3ea600,&local_28);
    FillConsoleOutputAttribute
              (DAT_1e5dd3ea600,local_28.wAttributes,(int)local_28.dwSize.X * (int)local_28.dwSize.Y,
               (COORD)0x0,local_30);
    SetConsoleCursorPosition(DAT_1e5dd3ea600,(COORD)0x0);
  }
  return;
}

