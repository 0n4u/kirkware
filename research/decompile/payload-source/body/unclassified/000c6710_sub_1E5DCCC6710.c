// RVA 0xc6710  size 222 B  kind function
// class -
// symbol sub_1E5DCCC6710  category unclassified
// body is Hex-Rays output, unmodified: 000c6710.c
// RVA 0xC6710  EA 0x1E5DCCC6710  size 222
// name sub_1E5DCCC6710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCC6710(int a1)
{
  COORD dwWriteCoord; // [rsp+30h] [rbp-38h]
  int i; // [rsp+34h] [rbp-34h]
  DWORD NumberOfCharsWritten; // [rsp+38h] [rbp-30h] BYREF
  struct _CONSOLE_SCREEN_BUFFER_INFO ConsoleScreenBufferInfo; // [rsp+40h] [rbp-28h] BYREF

  if ( hConsoleOutput && byte_1E5DD3EA0BA )
  {
    for ( i = 0; i < a1; ++i )
    {
      sub_1E5DCC35AF0(&qword_1E5DD3E4D20, (__int64)"\r");
      if ( !GetConsoleScreenBufferInfo(hConsoleOutput, &ConsoleScreenBufferInfo) )
        break;
      dwWriteCoord = ConsoleScreenBufferInfo.dwCursorPosition;
      FillConsoleOutputCharacterA(
        hConsoleOutput,
        32,
        ConsoleScreenBufferInfo.dwSize.X - ConsoleScreenBufferInfo.dwCursorPosition.X,
        ConsoleScreenBufferInfo.dwCursorPosition,
        &NumberOfCharsWritten);
      if ( --dwWriteCoord.Y < 0 )
        dwWriteCoord.Y = 0;
      SetConsoleCursorPosition(hConsoleOutput, dwWriteCoord);
    }
  }
}

