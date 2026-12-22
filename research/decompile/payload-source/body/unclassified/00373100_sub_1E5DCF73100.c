// RVA 0x373100  size 290 B  kind function
// class -
// symbol sub_1E5DCF73100  category unclassified
// body is Hex-Rays output, unmodified: 00373100.c
// RVA 0x373100  EA 0x1E5DCF73100  size 290
// name sub_1E5DCF73100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF73100(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  _QWORD *v3; // r14
  unsigned __int64 v4; // rbx
  _QWORD *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  v3 = (_QWORD *)a1;
  v4 = v2 + (v2 >> 1);
  if ( a2 <= v4 )
  {
    if ( v4 > 0x3FFFFFFFFFFFFFFFLL )
    {
      v4 = 0x3FFFFFFFFFFFFFFFLL;
      if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
        v4 = a2;
    }
  }
  else
  {
    v4 = a2;
  }
  v5 = *(_QWORD **)a1;
  if ( v4 > 0x3FFFFFFFFFFFFFFFLL )
    goto LABEL_21;
  a1 = 4 * v4;
  if ( 4 * v4 < 0x1000 )
  {
    if ( a1 )
      v9 = (_QWORD *)sub_1E5DD09BEE4(a1);
    else
      v9 = nullptr;
    goto LABEL_14;
  }
  if ( a1 + 39 < a1 )
LABEL_21:
    sub_1E5DCC05B10(a1, a2);
  v6 = sub_1E5DD09BEE4(a1 + 39);
  if ( !v6 )
    goto LABEL_20;
  v9 = (_QWORD *)((v6 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v9 - 1) = v6;
LABEL_14:
  memmove(v9, v5, 4LL * v3[1]);
  result = (__int64)(v3 + 4);
  *v3 = v9;
  v3[2] = v4;
  if ( v5 == v3 + 4 )
    return result;
  if ( 4 * v2 >= 0x1000 )
  {
    v8 = *(v5 - 1);
    v7 = 4 * v2 + 39;
    if ( (unsigned __int64)v5 - v8 - 8 <= 0x1F )
    {
      v5 = (_QWORD *)*(v5 - 1);
      return operator_delete(v5);
    }
LABEL_20:
    sub_1E5DD0C1FF4(v8, v7);
  }
  return operator_delete(v5);
}

