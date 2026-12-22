// RVA 0x3a1160  size 171 B  kind function
// class -
// symbol sub_1E5DCFA1160  category unclassified
// body is Hex-Rays output, unmodified: 003a1160.c
// RVA 0x3A1160  EA 0x1E5DCFA1160  size 171
// name sub_1E5DCFA1160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCFA1160(__int64 a1, unsigned int a2)
{
  _BYTE *result; // rax
  __int64 *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbx
  _BYTE *v6; // rax
  _BYTE *v7; // rdi
  int v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF
  const void *v10; // [rsp+58h] [rbp+20h] BYREF

  result = *(_BYTE **)(a1 + 48);
  v3 = (__int64 *)(a1 + 48);
  if ( result )
  {
    v4 = *((_QWORD *)result + 6);
    v8 = sub_1E5DCFA0F80(a1 + 48, a2, &v10, &v9);
    if ( v8 )
    {
      return nullptr;
    }
    else
    {
      v5 = v9;
      v6 = (_BYTE *)sub_1E5DCF7CD20(v4, v9 + 1, &v8);
      v7 = v6;
      if ( !v8 )
      {
        memmove(v6, v10, (unsigned int)v5);
        v7[v5] = 0;
      }
      if ( !v3[5] )
        sub_1E5DCF7AA80(*v3, &v10);
      return v7;
    }
  }
  return result;
}

