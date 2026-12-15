// RVA 0x3ddad0  size 279 B  kind function
// class -
// symbol sub_1E5DCFDDAD0  category unclassified
// body is Hex-Rays output, unmodified: 003ddad0.c
// RVA 0x3DDAD0  EA 0x1E5DCFDDAD0  size 279
// name sub_1E5DCFDDAD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDDAD0(__int64 a1, unsigned int a2, char *a3, unsigned int a4)
{
  _DWORD *v4; // r14
  unsigned int v5; // esi
  unsigned int v6; // eax
  _DWORD *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rbx

  v4 = (_DWORD *)(a1 + 8308);
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 8308);
  if ( a2 >= v6 )
  {
    v11 = (_DWORD *)(a1 + 8308);
  }
  else
  {
    if ( (unsigned int)sub_1E5DCF7AAD0(*(_QWORD *)a1, *(unsigned int *)(a1 + 112)) )
      return v5;
    sub_1E5DCF49B40(a1 + 24);
    *(_DWORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 24) = a1 + 116;
    v11 = (_DWORD *)(a1 + 8308);
    *(_DWORD *)(a1 + 48) = 0;
    *(_QWORD *)(a1 + 40) = a1 + 4212;
    v6 = 0;
    *(_QWORD *)(a1 + 8320) = v4;
    *(_QWORD *)(a1 + 8312) = v4;
    *v4 = 0;
  }
  if ( a2 <= v6 || (v4 = v11, !(unsigned int)sub_1E5DCFDDBF0(a1, a2 - v6)) )
  {
    if ( a4 )
    {
      do
      {
        v12 = a4;
        if ( *(_DWORD *)(a1 + 8320) - *(_DWORD *)(a1 + 8312) < a4 )
          v12 = *(_DWORD *)(a1 + 8320) - *(_DWORD *)(a1 + 8312);
        v13 = v12;
        memmove(a3, *(const void **)(a1 + 8312), v12);
        *(_QWORD *)(a1 + 8312) += v13;
        a3 += v13;
        *v4 += v13;
        v5 += v13;
        a4 -= v13;
      }
      while ( a4 && !(unsigned int)sub_1E5DCFDD9A0((_QWORD *)a1) );
    }
  }
  return v5;
}

