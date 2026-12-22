// RVA 0x373010  size 236 B  kind function
// class -
// symbol sub_1E5DCF73010  category unclassified
// body is Hex-Rays output, unmodified: 00373010.c
// RVA 0x373010  EA 0x1E5DCF73010  size 236
// name sub_1E5DCF73010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF73010(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  void *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  v4 = *(void **)a1;
  v5 = v2 + (v2 >> 1);
  if ( a2 > v5 )
    v5 = a2;
  if ( v5 < 0x1000 )
  {
    if ( v5 )
      v10 = (_QWORD *)sub_1E5DD09BEE4(v5);
    else
      v10 = nullptr;
  }
  else
  {
    v6 = v5 + 39;
    if ( v5 + 39 < v5 )
      sub_1E5DCC05B10(v6, a2);
    v7 = sub_1E5DD09BEE4(v6);
    if ( !v7 )
      goto LABEL_17;
    v10 = (_QWORD *)((v7 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v10 - 1) = v7;
  }
  memmove(v10, v4, *(_QWORD *)(a1 + 8));
  result = a1 + 32;
  *(_QWORD *)a1 = v10;
  *(_QWORD *)(a1 + 16) = v5;
  if ( v4 == (void *)(a1 + 32) )
    return result;
  if ( v2 >= 0x1000 )
  {
    v9 = *((_QWORD *)v4 - 1);
    if ( (unsigned __int64)v4 - v9 - 8 <= 0x1F )
    {
      v4 = *((void **)v4 - 1);
      return operator_delete(v4);
    }
LABEL_17:
    sub_1E5DD0C1FF4(v9, v8);
  }
  return operator_delete(v4);
}

