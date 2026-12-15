// RVA 0xc6670  size 147 B  kind function
// class -
// symbol sub_1E5DCCC6670  category unclassified
// body is Hex-Rays output, unmodified: 000c6670.c
// RVA 0xC6670  EA 0x1E5DCCC6670  size 147
// name sub_1E5DCCC6670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCCC6670()
{
  COORD dwWriteCoord; // [rsp+30h] [rbp-28h]
  DWORD NumberOfCharsWritten; // [rsp+34h] [rbp-24h] BYREF
  struct _CONSOLE_SCREEN_BUFFER_INFO ConsoleScreenBufferInfo; // [rsp+38h] [rbp-20h] BYREF

  if ( hConsoleOutput && byte_1E5DD3EA0BA )
  {
    sub_1E5DCC35AF0(&qword_1E5DD3E4D20, (__int64)"\r");
    if ( GetConsoleScreenBufferInfo(hConsoleOutput, &ConsoleScreenBufferInfo) )
    {
      dwWriteCoord = ConsoleScreenBufferInfo.dwCursorPosition;
      FillConsoleOutputCharacterA(
        hConsoleOutput,
        32,
        ConsoleScreenBufferInfo.dwSize.X - ConsoleScreenBufferInfo.dwCursorPosition.X,
        ConsoleScreenBufferInfo.dwCursorPosition,
        &NumberOfCharsWritten);
      SetConsoleCursorPosition(hConsoleOutput, dwWriteCoord);
    }
  }
}

