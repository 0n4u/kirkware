// RVA 0x4ecf6c  size 186 B  kind function
// class -
// symbol sub_1E5DD0ECF6C  category crt-stl
// body is Hex-Rays output, unmodified: 004ecf6c.c
// RVA 0x4ECF6C  EA 0x1E5DD0ECF6C  size 186
// name sub_1E5DD0ECF6C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ECF6C(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // ebp
  int v4; // edi
  __int64 v5; // rsi
  __int16 *v6; // r9
  int v7; // r8d
  __int16 v8; // dx
  __int16 *v9; // rcx
  __int64 v10; // rax
  int LCData; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = a2;
  LCData = 0;
  v4 = a1;
  v5 = sub_1E5DD0DE8B8(a1, a2);
  if ( !GetLocaleInfoW(v4 & 0x3FF | 0x400, 0x20000001u, (LPWSTR)&LCData, 2) )
    return 0;
  if ( v4 == LCData || !v3 )
    return 1;
  v6 = *(__int16 **)(v5 + 152);
  v7 = 0;
  v8 = *v6;
  v9 = v6 + 1;
  while ( (unsigned __int16)(v8 - 65) <= 0x19u || (unsigned __int16)(v8 - 97) <= 0x19u )
  {
    v8 = *v9;
    ++v7;
    ++v9;
  }
  v10 = -1;
  do
    ++v10;
  while ( v6[v10] );
  LOBYTE(v2) = v7 != (_DWORD)v10;
  return v2;
}

