// RVA 0x3a70d0  size 209 B  kind function
// class -
// symbol sub_1E5DCFA70D0  category unclassified
// body is Hex-Rays output, unmodified: 003a70d0.c
// RVA 0x3A70D0  EA 0x1E5DCFA70D0  size 209
// name sub_1E5DCFA70D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA70D0(_BYTE *a1, unsigned int a2, __int64 a3, __int64 *a4)
{
  size_t v5; // rbx
  unsigned int v6; // r9d
  __int64 v9; // rcx
  unsigned int v10; // edx
  _BYTE *v11; // rcx
  void *v12; // rsi
  __int64 result; // rax
  unsigned int v14; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v6 = 0;
  v14 = 0;
  if ( *a4 )
  {
    sub_1E5DCF7CD10(a3, *a4);
    v6 = v14;
    *a4 = 0;
  }
  if ( (_DWORD)v5 )
  {
    v9 = (unsigned int)(v5 - 1);
    if ( !a1[v9] )
      v5 = (unsigned int)v9;
  }
  v10 = 0;
  if ( (_DWORD)v5 )
  {
    v11 = a1;
    do
    {
      if ( (unsigned __int8)(*v11 - 32) > 0x5Fu )
      {
        *a4 = 0;
        return v6;
      }
      ++v10;
      ++v11;
    }
    while ( v10 < (unsigned int)v5 );
    v12 = (void *)sub_1E5DCF7CD20(a3, (int)v5 + 1, (int *)&v14);
    result = v14;
    if ( !v14 )
    {
      memmove(v12, a1, v5);
      *((_BYTE *)v12 + v5) = 0;
      result = v14;
    }
    *a4 = (__int64)v12;
  }
  else
  {
    *a4 = 0;
    return v6;
  }
  return result;
}

