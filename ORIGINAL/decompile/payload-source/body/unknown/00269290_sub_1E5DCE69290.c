// RVA 0x269290  size 591 B  kind function
// class -
// symbol sub_1E5DCE69290  category unknown
// body is Hex-Rays output, unmodified: 00269290.c
// RVA 0x269290  EA 0x1E5DCE69290  size 591
// name sub_1E5DCE69290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE69290(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  int *v7; // rdx
  int v8; // r8d
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rdi
  void *v17; // rbp
  __int64 result; // rax
  _BYTE v19[56]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v20; // [rsp+68h] [rbp+10h]

  if ( !*a2 || *(_DWORD *)(*a2 + 44) )
  {
    sub_1E5DCE44810((__int64)v19, (__int64)"Invalid regular expression object");
    sub_1E5DCE69E80(v19);
  }
  *(_QWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 96) = 4096;
  v4 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24);
  if ( !v4 )
    v4 = 1;
  v5 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)v5 && (v6 = *(_QWORD *)(*(_QWORD *)v5 + 56LL)) != 0 )
  {
    if ( 0x7FFFFFFFFFFFFFFFLL / v6 < v6 )
    {
LABEL_8:
      *(_QWORD *)(a1 + 112) = 100000000;
      goto LABEL_9;
    }
  }
  else
  {
    v6 = 1;
  }
  v11 = v6 * v6;
  if ( 0x7FFFFFFFFFFFFFFFLL / v4 < v11 )
    goto LABEL_8;
  v12 = v4 * v11;
  if ( v12 > 0x7FFFFFFFFFFE795FLL )
    goto LABEL_8;
  v13 = v12 + 100000;
  *(_QWORD *)(a1 + 112) = v13;
  if ( 0x7FFFFFFFFFFFFFFFLL / v4 < v4 )
    goto LABEL_8;
  v14 = v4 * v4;
  if ( v14 > 0x7FFFFFFFFFFE795FLL )
    goto LABEL_8;
  v15 = v14 + 100000;
  if ( v15 > 100000000 )
    v15 = 100000000;
  if ( v15 > v13 )
    *(_QWORD *)(a1 + 112) = v15;
LABEL_9:
  v7 = (int *)(a1 + 96);
  if ( !*(_QWORD *)v5 )
  {
    *(_BYTE *)(a1 + 120) = 0;
    goto LABEL_27;
  }
  v8 = *(_DWORD *)(*(_QWORD *)v5 + 40LL);
  *(_BYTE *)(a1 + 120) = (v8 & 0x100000) != 0;
  if ( (v8 & 0x203) == 0 )
  {
LABEL_27:
    *v7 |= 0x10000u;
    v10 = *v7;
    goto LABEL_28;
  }
  v9 = *(_DWORD *)(a1 + 96);
  if ( (v8 & 0x1003) == 0x1001 )
  {
    v10 = v9 | 0x10000;
    *(_DWORD *)(a1 + 96) = v10;
  }
  else
  {
    if ( (v8 & 3) == 2 )
      v10 = v9 | 0x10000;
    else
      v10 = v9 | 0x20000;
    *(_DWORD *)(a1 + 96) = v10;
  }
LABEL_28:
  if ( (v10 & 0x20000) != 0 )
  {
    v16 = (_QWORD *)(a1 + 8);
    v20 = sub_1E5DD09BEE4(80);
    *(_QWORD *)v20 = 0;
    *(_QWORD *)(v20 + 8) = 0;
    *(_QWORD *)(v20 + 16) = 0;
    *(_QWORD *)(v20 + 24) = 0;
    *(_QWORD *)(v20 + 32) = 0;
    *(_QWORD *)(v20 + 40) = 0;
    *(_BYTE *)(v20 + 48) = 0;
    *(_QWORD *)(v20 + 56) = 0;
    *(_QWORD *)(v20 + 64) = 0;
    *(_DWORD *)(v20 + 72) = 0;
    *(_BYTE *)(v20 + 76) = 1;
    v17 = *(void **)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v20;
    if ( v17 )
    {
      sub_1E5DCE65D20((__int64)v17);
      operator_delete(v17);
    }
  }
  else
  {
    v16 = (_QWORD *)a1;
  }
  *(_QWORD *)(a1 + 16) = *v16;
  *(_QWORD *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 176) = *(_DWORD *)(**(_QWORD **)(a1 + 72) + 368LL);
  *(_BYTE *)(a1 + 180) = 3;
  result = *a2;
  if ( *(_BYTE *)(*a2 + 401) )
    *(_DWORD *)(a1 + 96) &= 0x3FFFFBFFu;
  return result;
}

