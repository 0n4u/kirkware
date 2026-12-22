// RVA 0x407900  size 645 B  kind function
// class -
// symbol sub_1E5DD007900  category unclassified
// body is Hex-Rays output, unmodified: 00407900.c
// RVA 0x407900  EA 0x1E5DD007900  size 645
// name sub_1E5DD007900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD007900(__int64 a1, __int128 *a2)
{
  __int128 v4; // xmm1
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r11
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // ecx
  __int128 v13; // xmm0
  __int64 v14; // rcx
  __int64 v15; // r14
  int v16; // ecx
  int v18; // ecx
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int128 v23; // [rsp+20h] [rbp-28h] BYREF
  __int128 v24; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a2;
  v23 = *(_OWORD *)(a1 + 2904);
  v24 = v4;
  v5 = sub_1E5DD010C40(&v24, &v23);
  v6 = *(_QWORD *)(a1 + 2768);
  *(_QWORD *)(a1 + 2832) = v5;
  if ( v5 < 1 )
  {
    v7 = *(_QWORD *)(a1 + 2720);
    v8 = 1000000 * v7;
    *(_QWORD *)(a1 + 2776) = 1000000 * v6;
    goto LABEL_13;
  }
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v6 >= 0x8637BD05AF6LL )
  {
    if ( v5 < 1000000 )
      *(_QWORD *)(a1 + 2776) = 0x7FFFFFFFFFFFFFFFLL;
    else
      *(_QWORD *)(a1 + 2776) = v6 / (v5 / 1000000);
  }
  else
  {
    *(_QWORD *)(a1 + 2776) = 1000000 * v6 / v5;
  }
  v9 = *(_QWORD *)(a1 + 2720);
  v7 = v9;
  if ( v9 >= 0x8637BD05AF6LL )
  {
    if ( (unsigned __int64)v5 < 0xF4240 )
      goto LABEL_13;
    v10 = v9 / (__int64)(v5 / 0xF4240uLL);
  }
  else
  {
    v10 = 1000000 * v9 / v5;
  }
  v8 = v10;
LABEL_13:
  v11 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 2728) = v8;
  if ( *(_QWORD *)(a1 + 2704) == v11 )
    return 0;
  v12 = *(_DWORD *)(a1 + 3128);
  v13 = *a2;
  *(_QWORD *)(a1 + 2704) = v11;
  v14 = v12 % 6;
  v15 = a1 + 8 * v14;
  *(_QWORD *)(v15 + 2984) = v7 + v6;
  *(_OWORD *)(a1 + 16 * v14 + 3032) = v13;
  v16 = *(_DWORD *)(a1 + 3128) + 1;
  *(_DWORD *)(a1 + 3128) = v16;
  if ( v16 >= 6 )
  {
    v18 = v16 % 6;
  }
  else
  {
    if ( v16 == 1 )
    {
      *(_QWORD *)(a1 + 2808) = *(_QWORD *)(a1 + 2776) + *(_QWORD *)(a1 + 2728);
      return 1;
    }
    v18 = 0;
  }
  v19 = v18;
  v23 = *a2;
  v24 = *(_OWORD *)(a1 + 16LL * v18 + 3032);
  v20 = sub_1E5DD010B70(&v23, &v24);
  if ( !v20 )
    v20 = 1;
  v21 = *(_QWORD *)(v15 + 2984) - *(_QWORD *)(a1 + 8 * v19 + 2984);
  if ( v21 <= 4294967 )
    v22 = 1000 * v21 / v20;
  else
    v22 = (unsigned int)(int)((double)(int)v21 / ((double)(int)v20 / 1000.0));
  *(_QWORD *)(a1 + 2808) = v22;
  return 1;
}

