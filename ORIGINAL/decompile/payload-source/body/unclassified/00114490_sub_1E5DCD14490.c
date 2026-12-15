// RVA 0x114490  size 315 B  kind function
// class -
// symbol sub_1E5DCD14490  category unclassified
// body is Hex-Rays output, unmodified: 00114490.c
// RVA 0x114490  EA 0x1E5DCD14490  size 315
// name sub_1E5DCD14490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD14490(_QWORD *a1, __int64 a2)
{
  size_t v3; // rbx
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rax
  _QWORD *v6; // rbp
  _QWORD *v7; // r14
  size_t v8; // r12
  _QWORD *v9; // r15
  size_t v10; // rbx
  __int64 result; // rax
  __int64 v12; // r9

  if ( *(_BYTE *)(a2 + 6) <= 0x7Du )
    v3 = *(unsigned __int8 *)(a2 + 6);
  else
    v3 = *(_QWORD *)(a2 + 8);
  v4 = a1 + 71;
  v5 = a1[73];
  v6 = a1 + 74;
  if ( v3 > v5 )
  {
    sub_1E5DCC36B40((void **)a1 + 71, v3 - v5, 0);
    v7 = v4;
  }
  else
  {
    a1[73] = v3;
    v7 = a1 + 71;
    if ( *v6 <= 0xFu )
      *((_BYTE *)v4 + v3) = 0;
    else
      *(_BYTE *)(*v4 + v3) = 0;
  }
  if ( !v3 )
    return sub_1E5DCD16AA0(a1);
  v8 = a1[70];
  if ( v3 < v8 )
    v8 = v3;
  if ( *v6 <= 0xFu )
  {
    v9 = v7;
  }
  else
  {
    v4 = (_QWORD *)*v4;
    v9 = a1 + 71;
  }
  memmove(v4, (const void *)(a1[66] + a1[69]), v8);
  a1[70] -= v8;
  v10 = v3 - v8;
  a1[69] += v8;
  if ( *v6 > 0xFu )
    v7 = (_QWORD *)*v7;
  result = sub_1E5DCD16D10(a1, v7, v8, v10);
  if ( (_BYTE)result )
  {
    if ( v10 )
    {
      if ( v9[3] > 0xFu )
        v9 = (_QWORD *)*v9;
      LOBYTE(v12) = 1;
      return sub_1E5DCD16DB0(a1, (char *)v9 + v8, v10, v12);
    }
    return sub_1E5DCD16AA0(a1);
  }
  return result;
}

