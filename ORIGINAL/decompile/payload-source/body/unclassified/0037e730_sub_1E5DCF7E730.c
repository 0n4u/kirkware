// RVA 0x37e730  size 359 B  kind function
// class -
// symbol sub_1E5DCF7E730  category unclassified
// body is Hex-Rays output, unmodified: 0037e730.c
// RVA 0x37E730  EA 0x1E5DCF7E730  size 359
// name sub_1E5DCF7E730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7E730(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 *a6)
{
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v9; // ebx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r14
  __int64 v15; // rax
  int v16[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17; // [rsp+50h] [rbp-48h]
  __int64 v18; // [rsp+58h] [rbp-40h]

  v6 = 0;
  v7 = *(_QWORD *)a1;
  v18 = 0;
  v9 = a3;
  v16[0] = 0;
  if ( !a5 )
    goto LABEL_11;
  v12 = a1 + 24;
  v13 = a1 + 24 + 8LL * *(unsigned int *)(a1 + 20);
  if ( a1 + 24 < v13 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)v12;
      if ( !(unsigned int)sub_1E5DD16BEE0(*(_QWORD *)(**(_QWORD **)v12 + 8LL), a5) )
        break;
      v12 += 8LL;
      if ( v12 >= v13 )
        goto LABEL_7;
    }
  }
  v18 = v6;
  if ( v6 )
  {
    v9 = a3;
    v16[0] = 8;
LABEL_11:
    if ( !a2 )
      return 6;
    v17 = 0;
    v15 = (*(__int64 (__fastcall **)(__int64, __int64))(v7 + 8))(v7, 72);
    if ( v15 )
    {
      *(_QWORD *)(v15 + 24) = 0;
      *(_QWORD *)(v15 + 48) = 0;
      *(_QWORD *)(v15 + 64) = 0;
      *(_QWORD *)(v15 + 40) = sub_1E5DCF7E320;
      *(_QWORD *)v15 = a2;
      *(_DWORD *)(v15 + 8) = v9;
      *(_DWORD *)(v15 + 12) = 0;
      *(_QWORD *)(v15 + 56) = 0;
      *(_QWORD *)(v15 + 32) = 0;
      *(_QWORD *)(v15 + 16) = v7;
      v16[0] |= 2u;
      v17 = v15;
      return sub_1E5DCF7D080((__int64 *)a1, (__int64)v16, a4, a6, 0);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64))(v7 + 16))(v7, a2);
      return 64;
    }
  }
LABEL_7:
  if ( a2 )
    (*(void (__fastcall **)(__int64, __int64))(v7 + 16))(v7, a2);
  return 11;
}

