// RVA 0x361c00  size 314 B  kind function
// class -
// symbol sub_1E5DCF61C00  category unclassified
// body is Hex-Rays output, unmodified: 00361c00.c
// RVA 0x361C00  EA 0x1E5DCF61C00  size 314
// name sub_1E5DCF61C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF61C00(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 *v5; // rcx
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdx
  char *v9; // rcx
  unsigned __int64 *v10; // rdi
  unsigned __int64 *v11; // rcx
  __int64 v12; // rax
  unsigned __int64 *v13; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = a3;
  v5 = *(unsigned __int64 **)(a1 + 8);
  if ( ((__int64)v5 - *(_QWORD *)a1) >> 3 >= a2 )
    return sub_1E5DCC0F950(*(unsigned __int64 **)a1, v5, &v15);
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_19;
  v6 = 8 * a2;
  if ( 8 * a2 < 0x1000 )
  {
    if ( v6 )
      v10 = (unsigned __int64 *)sub_1E5DD09BEE4(8 * a2);
    else
      v10 = nullptr;
    goto LABEL_10;
  }
  v5 = (unsigned __int64 *)(v6 + 39);
  if ( v6 + 39 < v6 )
LABEL_19:
    sub_1E5DCC05B10(v5, a2);
  v7 = sub_1E5DD09BEE4(v5);
  if ( !v7 )
    goto LABEL_20;
  v10 = (unsigned __int64 *)((v7 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v10 - 1) = v7;
LABEL_10:
  v11 = *(unsigned __int64 **)a1;
  v12 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  if ( !v12 )
    goto LABEL_15;
  if ( (unsigned __int64)(8 * v12) >= 0x1000 )
  {
    v13 = (unsigned __int64 *)*(v11 - 1);
    v8 = 8 * v12 + 39;
    v9 = (char *)((char *)v11 - (char *)v13);
    if ( (unsigned __int64)(v9 - 8) <= 0x1F )
    {
      v11 = v13;
      goto LABEL_14;
    }
LABEL_20:
    sub_1E5DD0C1FF4(v9, v8);
  }
LABEL_14:
  operator_delete(v11);
LABEL_15:
  result = (unsigned __int64)&v10[v6 / 8];
  *(_QWORD *)a1 = v10;
  *(_QWORD *)(a1 + 8) = &v10[v6 / 8];
  *(_QWORD *)(a1 + 16) = &v10[v6 / 8];
  if ( v10 != &v10[v6 / 8] )
  {
    do
      *v10++ = a3;
    while ( v10 != (unsigned __int64 *)result );
  }
  return result;
}

