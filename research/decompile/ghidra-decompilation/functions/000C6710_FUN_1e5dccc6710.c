/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc6710
 * RVA: 0xC6710
 * Ghidra symbol: FUN_1e5dccc6710
 * Signature: undefined FUN_1e5dccc6710(void)
 */

void FUN_1e5dccc6710(int param_1)

{
  COORD CVar1;
  BOOL BVar2;
  COORD local_38;
  int local_34;
  DWORD local_30 [2];
  _CONSOLE_SCREEN_BUFFER_INFO local_28;
  
  if ((DAT_1e5dd3ea600 != (HANDLE)0x0) && (DAT_1e5dd3ea0ba != '\0')) {
    for (local_34 = 0; local_34 < param_1; local_34 = local_34 + 1) {
      FUN_1e5dcc35af0(&DAT_1e5dd3e4d20,&DAT_1e5dd266740);
      BVar2 = GetConsoleScreenBufferInfo(DAT_1e5dd3ea600,&local_28);
      CVar1 = local_28.dwCursorPosition;
      if (BVar2 == 0) {
        return;
      }
      local_38.X = local_28.dwCursorPosition.X;
      FillConsoleOutputCharacterA
                (DAT_1e5dd3ea600,' ',(int)local_28.dwSize.X - (int)local_38.X,
                 local_28.dwCursorPosition,local_30);
      local_38.Y = CVar1.Y;
      local_38.Y = local_38.Y + -1;
      if (local_38.Y < 0) {
        local_38 = (COORD)((uint)CVar1 & 0xffff);
      }
      SetConsoleCursorPosition(DAT_1e5dd3ea600,local_38);
    }
  }
  return;
}

