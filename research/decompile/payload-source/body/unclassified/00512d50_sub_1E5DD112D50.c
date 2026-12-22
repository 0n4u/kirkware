// RVA 0x512d50  size 427 B  kind function
// class -
// symbol sub_1E5DD112D50  category unclassified
// body is Hex-Rays output, unmodified: 00512d50.c
// RVA 0x512D50  EA 0x1E5DD112D50  size 427
// name sub_1E5DD112D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD112D50(__int64 a1)
{
  unsigned __int16 v1; // ax
  __int64 result; // rax
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  __int128 *v7; // [rsp+20h] [rbp-49h] BYREF
  __int64 v8; // [rsp+28h] [rbp-41h]
  _QWORD v9[2]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v10; // [rsp+40h] [rbp-29h] BYREF
  __int128 v11; // [rsp+50h] [rbp-19h]
  __int128 v12; // [rsp+60h] [rbp-9h] BYREF
  __int128 v13; // [rsp+70h] [rbp+7h]
  _OWORD v14[3]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+47h]

  v1 = *(_WORD *)(a1 + 10);
  if ( v1 <= 7u )
    return 0;
  v4 = v1 - 7;
  LOWORD(v8) = 1;
  WORD1(v8) = v4;
  if ( v4 > 7u )
    return 4294946944LL;
  v5 = *(_QWORD *)a1;
  v7 = &v10;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  memmove(&v10, (const void *)(v5 + 56), 8LL * v4);
  v6 = 7;
  do
    *(_QWORD *)(*(_QWORD *)a1 + 8 * v6++) = 0;
  while ( v6 < *(unsigned __int16 *)(a1 + 10) );
  result = sub_1E5DD1052D0(a1, a1, (__int64)&v7);
  if ( !(_DWORD)result )
  {
    v9[1] = v8;
    v14[0] = v10;
    v9[0] = v14;
    v14[1] = v11;
    v14[2] = v12;
    v15 = v13;
    result = sub_1E5DD10B0E0((__int64)v9, 224);
    if ( !(_DWORD)result )
    {
      result = sub_1E5DD1052D0(a1, a1, (__int64)v9);
      if ( !(_DWORD)result )
      {
        HIDWORD(v11) = 0;
        if ( WORD1(v8) > 4uLL )
          memset(&v12, 0, (8LL * WORD1(v8) - 32) & 0xFFFFFFFFFFFFFFF8uLL);
        result = sub_1E5DD1052D0((__int64)&v7, (__int64)&v7, (__int64)v9);
        if ( !(_DWORD)result )
        {
          WORD1(v8) = 8;
          result = sub_1E5DD10B010(&v7, 224);
          if ( !(_DWORD)result )
            return sub_1E5DD1052D0(a1, a1, (__int64)&v7);
        }
      }
    }
  }
  return result;
}

