/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc6670
 * RVA: 0xC6670
 * Ghidra symbol: FUN_1e5dccc6670
 * Signature: undefined FUN_1e5dccc6670(void)
 */

void FUN_1e5dccc6670(void)

{
  BOOL BVar1;
  short local_28;
  DWORD local_24;
  _CONSOLE_SCREEN_BUFFER_INFO local_20;
  
  if ((DAT_1e5dd3ea600 != (HANDLE)0x0) && (DAT_1e5dd3ea0ba != '\0')) {
    FUN_1e5dcc35af0(&DAT_1e5dd3e4d20,&DAT_1e5dd266740);
    BVar1 = GetConsoleScreenBufferInfo(DAT_1e5dd3ea600,&local_20);
    if (BVar1 != 0) {
      local_28 = local_20.dwCursorPosition.X;
      FillConsoleOutputCharacterA
                (DAT_1e5dd3ea600,' ',(int)local_20.dwSize.X - (int)local_28,
                 local_20.dwCursorPosition,&local_24);
      SetConsoleCursorPosition(DAT_1e5dd3ea600,local_20.dwCursorPosition);
    }
  }
  return;
}

