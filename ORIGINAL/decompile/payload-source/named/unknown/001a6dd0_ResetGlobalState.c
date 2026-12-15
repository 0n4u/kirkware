// RVA 0x1a6dd0  size 125 B  kind function
// class -
// symbol ResetGlobalState  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 001a6dd0.c
// RVA 0x1A6DD0  EA 0x1E5DCDA6DD0  size 125
// name ResetGlobalState
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 ResetGlobalState()
{
  __int64 result; // rax

  LOBYTE(word_1E5DD769B5C) = 0;
  byte_1E5DD769AD0 = 0;
  byte_1E5DD769AC0 = 0;
  ClearGlobalState(0);
  result = xmmword_1E5DD769BB0;
  qword_1E5DD769BA0 = 0;
  dword_1E5DD769BA8 = 0;
  if ( (_QWORD)xmmword_1E5DD769BB0 != *((_QWORD *)&xmmword_1E5DD769BB0 + 1) )
    *((_QWORD *)&xmmword_1E5DD769BB0 + 1) = xmmword_1E5DD769BB0;
  dword_1E5DD769C50 = 0;
  dword_1E5DD769C94 = 1109393408;
  byte_1E5DD769C88 = 0;
  dword_1E5DD769C8C = 0;
  byte_1E5DD769C90 = 0;
  return result;
}

