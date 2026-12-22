// RVA 0x512f00  size 244 B  kind function
// class -
// symbol sub_1E5DD112F00  category unclassified
// body is Hex-Rays output, unmodified: 00512f00.c
// RVA 0x512F00  EA 0x1E5DD112F00  size 244
// name sub_1E5DD112F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD112F00(_WORD *a1)
{
  unsigned __int16 v1; // ax
  __int64 result; // rax
  unsigned __int16 v4; // ax
  const void *v5; // rdx
  unsigned __int64 v6; // rbx
  _BYTE *v7; // [rsp+20h] [rbp-78h] BYREF
  __int16 v8; // [rsp+28h] [rbp-70h]
  __int16 v9; // [rsp+2Ah] [rbp-6Eh]
  _BYTE v10[80]; // [rsp+30h] [rbp-68h] BYREF

  v1 = a1[5];
  if ( v1 < 9u )
    return 0;
  v4 = v1 - 8;
  v9 = v4;
  v8 = 1;
  if ( v4 > 0xAu )
  {
    v4 = 10;
    v9 = 10;
  }
  v5 = (const void *)(*(_QWORD *)a1 + 64LL);
  v7 = v10;
  memmove(v10, v5, 8LL * v4);
  v6 = 9;
  result = sub_1E5DD10B0E0((__int64)&v7, 9);
  if ( !(_DWORD)result )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 64LL) &= 0x1FFuLL;
    if ( a1[5] > 9u )
    {
      do
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v6++) = 0;
      while ( v6 < (unsigned __int16)a1[5] );
    }
    return sub_1E5DD104F80(a1, a1, &v7);
  }
  return result;
}

