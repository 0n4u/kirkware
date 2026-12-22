// RVA 0xc65a0  size 193 B  kind function
// class -
// symbol sub_1E5DCCC65A0  category unclassified
// body is Hex-Rays output, unmodified: 000c65a0.c
// RVA 0xC65A0  EA 0x1E5DCCC65A0  size 193
// name sub_1E5DCCC65A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCCC65A0()
{
  int result; // eax
  int nLength; // [rsp+34h] [rbp-34h]
  DWORD NumberOfCharsWritten; // [rsp+38h] [rbp-30h] BYREF
  struct _CONSOLE_SCREEN_BUFFER_INFO ConsoleScreenBufferInfo; // [rsp+40h] [rbp-28h] BYREF

  if ( hConsoleOutput )
  {
    result = (unsigned __int8)byte_1E5DD3EA0BA;
    if ( byte_1E5DD3EA0BA )
    {
      GetConsoleScreenBufferInfo(hConsoleOutput, &ConsoleScreenBufferInfo);
      nLength = ConsoleScreenBufferInfo.dwSize.Y * ConsoleScreenBufferInfo.dwSize.X;
      FillConsoleOutputCharacterA(hConsoleOutput, 32, nLength, 0, &NumberOfCharsWritten);
      GetConsoleScreenBufferInfo(hConsoleOutput, &ConsoleScreenBufferInfo);
      FillConsoleOutputAttribute(hConsoleOutput, ConsoleScreenBufferInfo.wAttributes, nLength, 0, &NumberOfCharsWritten);
      return SetConsoleCursorPosition(hConsoleOutput, 0);
    }
  }
  return result;
}

