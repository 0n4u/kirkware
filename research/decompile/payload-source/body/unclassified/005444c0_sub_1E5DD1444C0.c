// RVA 0x5444c0  size 200 B  kind function
// class -
// symbol sub_1E5DD1444C0  category unclassified
// body is Hex-Rays output, unmodified: 005444c0.c
// RVA 0x5444C0  EA 0x1E5DD1444C0  size 200
// name sub_1E5DD1444C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1444C0(__int64 a1, _QWORD *a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rdi
  _BYTE *v7; // rsi
  __int64 v9; // rbx
  __int64 result; // rax
  char *v11; // rbx
  char *v12; // rbx

  v5 = *(_QWORD *)(a3 + 40);
  v7 = (_BYTE *)(a3 + 48);
  v9 = a1;
  if ( a4 == 772 )
  {
    LOWORD(v5) = a5 + v5;
  }
  else
  {
    v9 = a1 + 8;
    if ( *v7 )
    {
      *(_QWORD *)a1 = -1;
      *(_BYTE *)v9 = *(_BYTE *)(a3 + 8);
      *(_BYTE *)(a1 + 9) = *v7;
      v9 = a1 + 10;
    }
    else
    {
      *(_QWORD *)a1 = *(_QWORD *)a3;
    }
  }
  *(_BYTE *)v9 = *(_BYTE *)(a3 + 8);
  result = *(unsigned __int16 *)(a3 + 9);
  *(_WORD *)(v9 + 1) = result;
  v11 = (char *)(v9 + 3);
  if ( *v7 )
  {
    *(_QWORD *)v11 = *(_QWORD *)a3;
    v12 = v11 + 8;
    memmove(v12, (const void *)(a3 + 49), (unsigned __int8)*v7);
    result = (unsigned __int8)*v7;
    v11 = &v12[result];
  }
  *(_WORD *)v11 = __ROR2__(v5, 8);
  *a2 = &v11[-a1 + 2];
  return result;
}

