// RVA 0x565090  size 231 B  kind function
// class -
// symbol sub_1E5DD165090  category unclassified
// body is Hex-Rays output, unmodified: 00565090.c
// RVA 0x565090  EA 0x1E5DD165090  size 231
// name sub_1E5DD165090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD165090(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  __int64 result; // rax

  v4 = a2;
  if ( !(unsigned int)sub_1E5DD105390(a1, 0) || (v4 & 0x80000000) != 0LL )
    return 4294954880LL;
  v8 = sub_1E5DD10B1F0(a1);
  v9 = a1 + 32;
  if ( (unsigned int)v4 >= v8 )
  {
    result = sub_1E5DD10A8B0(v9, 3, a1, a3, a4);
    if ( !(_DWORD)result )
      result = sub_1E5DD10B3C0(a1 + 32, a1 + 32, 1);
    if ( (_DWORD)result == -14 )
      return 4294954624LL;
  }
  else
  {
    result = sub_1E5DD1075A0(v9, v4, a3, a4);
  }
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD107220((int)a1 + 48, (int)a1 + 16, (int)a1 + 32, a1, a1 + 96);
    if ( !(_DWORD)result )
      return sub_1E5DD165020(a1 + 48, a1);
  }
  return result;
}

