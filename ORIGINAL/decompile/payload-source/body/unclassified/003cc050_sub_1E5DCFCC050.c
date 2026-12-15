// RVA 0x3cc050  size 341 B  kind function
// class -
// symbol sub_1E5DCFCC050  category unclassified
// body is Hex-Rays output, unmodified: 003cc050.c
// RVA 0x3CC050  EA 0x1E5DCFCC050  size 341
// name sub_1E5DCFCC050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCFCC050(__int64 a1, __int64 *a2, __int64 a3, unsigned int (__fastcall *a4)(_QWORD))
{
  __int64 v6; // rsi
  __int64 v7; // rbx
  _WORD *v9; // r14
  _DWORD *v10; // r15
  _BYTE *v11; // rsi
  _BYTE *v12; // rbx
  int v13; // edi
  unsigned int (__fastcall *v14)(_QWORD); // rbp
  __int64 v15; // rdx
  _BYTE *v16; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+90h] [rbp+18h] BYREF
  unsigned int (__fastcall *v20)(_QWORD); // [rsp+98h] [rbp+20h]

  v20 = a4;
  v6 = a1;
  v7 = sub_1E5DCF7CD20(a1, (*(unsigned __int16 *)(a3 + 8) >> 1) + 1, &v19);
  v16 = (_BYTE *)v7;
  if ( v19 )
    return nullptr;
  v19 = sub_1E5DCF7AAD0((__int64)a2, *(unsigned int *)(a3 + 12));
  v9 = (_WORD *)(a3 + 8);
  v10 = (_DWORD *)(a3 + 12);
  if ( !v19 )
  {
    v19 = sub_1E5DCF79E20(a2, *(unsigned __int16 *)(a3 + 8));
    v9 = (_WORD *)(a3 + 8);
    v10 = (_DWORD *)(a3 + 12);
    if ( !v19 )
    {
      v11 = (_BYTE *)v7;
      v9 = (_WORD *)(a3 + 8);
      v12 = (_BYTE *)a2[7];
      v10 = (_DWORD *)(a3 + 12);
      v13 = *(unsigned __int16 *)(a3 + 8) >> 1;
      if ( v13 )
      {
        v14 = v20;
        do
        {
          if ( !*v12 )
          {
            if ( v14((unsigned int)(char)v12[1]) )
              *v11++ = v12[1];
          }
          v12 += 2;
          --v13;
        }
        while ( v13 );
        v9 = (_WORD *)(a3 + 8);
        v10 = (_DWORD *)(a3 + 12);
      }
      *v11 = 0;
      sub_1E5DCF79F60(a2);
      v7 = (__int64)v16;
      if ( v11 != v16 )
        return v16;
      v6 = a1;
    }
  }
  sub_1E5DCF7CD10(v6, v7);
  v15 = *(_QWORD *)(a3 + 16);
  *v9 = 0;
  *v10 = 0;
  sub_1E5DCF7CD10(v6, v15);
  *(_QWORD *)(a3 + 16) = 0;
  return nullptr;
}

