// RVA 0x406630  size 172 B  kind function
// class -
// symbol sub_1E5DD006630  category unclassified
// body is Hex-Rays output, unmodified: 00406630.c
// RVA 0x406630  EA 0x1E5DD006630  size 172
// name sub_1E5DD006630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD006630(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  bool v8; // di
  int v9; // esi
  __int64 result; // rax

  v5 = *(_QWORD *)(a2 + 16);
  v8 = a3 < 0;
  v9 = a1;
  if ( (a3 & 1) == 0 && ((a3 & 4) == 0 || !*(_BYTE *)(a1 + 2645))
    || (result = sub_1E5DD006970(v5, a1, 1, v8, a4, a5), !(_DWORD)result) )
  {
    if ( (a3 & 6) != 0 )
      return sub_1E5DD006970(v5, v9, 2, v8, a4, a5);
    else
      return 0;
  }
  return result;
}

