// RVA 0x855f0  size 130 B  kind function
// class -
// symbol sub_1E5DCC855F0  category crt-stl
// body is Hex-Rays output, unmodified: 000855f0.c
// RVA 0x855F0  EA 0x1E5DCC855F0  size 130
// name sub_1E5DCC855F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC855F0(_QWORD *a1, const void *a2, unsigned __int64 a3)
{
  __int64 v5; // rcx
  unsigned __int64 v6; // r8
  __int64 v7; // rsi
  _QWORD *v8; // rdi
  unsigned __int8 v10; // [rsp+40h] [rbp+8h]

  v5 = a1[2];
  v6 = a1[3];
  if ( a3 > v6 - v5 )
    return sub_1E5DCC87450((_DWORD)a1, a3, v10, (_DWORD)a2, a3);
  v7 = v5 + a3;
  v8 = a1;
  a1[2] = v5 + a3;
  if ( v6 > 7 )
    v8 = (_QWORD *)*a1;
  memmove((char *)v8 + 2 * v5, a2, 2 * a3);
  *((_WORD *)v8 + v7) = 0;
  return (__int64)a1;
}

