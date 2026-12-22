// RVA 0x272800  size 249 B  kind function
// class -
// symbol sub_1E5DCE72800  category unclassified
// body is Hex-Rays output, unmodified: 00272800.c
// RVA 0x272800  EA 0x1E5DCE72800  size 249
// name sub_1E5DCE72800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE72800(_QWORD *a1, unsigned __int8 a2)
{
  _DWORD *v2; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbp
  _QWORD *v6; // r14
  __int64 v7; // rdx
  char *v8; // rdx
  bool v9; // zf
  __int64 result; // rax

  v2 = (_DWORD *)a1[2];
  v4 = a2;
  if ( v2 && *v2 == 2 )
  {
    v5 = *(_QWORD *)(*a1 + 352LL);
    v6 = (_QWORD *)(*a1 + 344LL);
    v7 = *(_QWORD *)(*a1 + 360LL);
    if ( *v6 == v7 )
      sub_1E5DCE45040((__int64)v6, v7 - v5 + 1);
    ++v6[2];
    v8 = (char *)v2 + *(_QWORD *)(*a1 + 352LL) - v5;
    v9 = *((_BYTE *)a1 + 24) == 0;
    a1[2] = v8;
    if ( !v9 )
      LOBYTE(v4) = *(_BYTE *)(*(_QWORD *)a1[1] + v4 + 260);
    v8[(*((_DWORD *)v8 + 4))++ + 24] = v4;
    return (__int64)v8;
  }
  else
  {
    result = sub_1E5DCE6F290(a1, 2, 0x19u);
    *(_DWORD *)(result + 16) = 1;
    if ( *((_BYTE *)a1 + 24) )
      LOBYTE(v4) = *(_BYTE *)(*(_QWORD *)a1[1] + v4 + 260);
    *(_BYTE *)(result + 24) = v4;
  }
  return result;
}

