// RVA 0x2701d0  size 763 B  kind function
// class -
// symbol sub_1E5DCE701D0  category unclassified
// body is Hex-Rays output, unmodified: 002701d0.c
// RVA 0x2701D0  EA 0x1E5DCE701D0  size 763
// name sub_1E5DCE701D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE701D0(__int64 a1)
{
  unsigned __int8 *v2; // rdx
  __int64 v4; // r9
  int v5; // r8d
  char v6; // r10
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r15
  __int64 v15; // rcx
  char v16; // r12
  int v17; // r13d
  int v18; // r14d
  int v19; // ebp
  unsigned __int8 *v20; // r8
  unsigned __int8 *v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int64 v24; // rcx
  unsigned __int8 *v25; // rdx
  __int64 v26; // rax
  __int128 v27; // [rsp+20h] [rbp-38h] BYREF
  __int64 v28; // [rsp+60h] [rbp+8h]

  v2 = (unsigned __int8 *)(*(_QWORD *)(a1 + 128) + 1LL);
  *(_QWORD *)(a1 + 128) = v2;
  if ( v2 == *(unsigned __int8 **)(a1 + 120) )
  {
    sub_1E5DCE6E650(a1, 8u, (__int64)&v2[-*(_QWORD *)(a1 + 112)]);
    return 0;
  }
  v4 = *(_QWORD *)a1;
  v5 = *(_DWORD *)(*(_QWORD *)a1 + 40LL);
  if ( (v5 & 0x203) == 0 || (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x1003) == 0x1001 )
  {
    v6 = *(_BYTE *)(**(_QWORD **)(a1 + 8) + *v2 + 4LL);
    if ( v6 == 8 )
      return sub_1E5DCE755E0(a1);
    if ( v6 == 6 )
      return sub_1E5DCE773A0(a1);
  }
  v7 = 0;
  if ( (v5 & 0x400000) == 0 )
  {
    v7 = ++*(_DWORD *)(a1 + 136);
    if ( (*(_DWORD *)(v4 + 40) & 0x800000) != 0 )
    {
      v8 = (__int64)&v2[-*(_QWORD *)(a1 + 112) - 1];
      v9 = *(_QWORD *)(v4 + 384);
      v27 = (unsigned __int64)v8;
      if ( v9 == *(_QWORD *)(v4 + 392) )
      {
        sub_1E5DCD0AC80((_QWORD *)(v4 + 376), (_BYTE *)v9, &v27);
      }
      else
      {
        *(_QWORD *)v9 = v8;
        *(_QWORD *)(v9 + 8) = 0;
        *(_QWORD *)(v4 + 384) += 16LL;
      }
    }
  }
  v10 = sub_1E5DCE6F290((_QWORD *)a1, 0, 0x18u);
  v11 = (_QWORD *)(a1 + 160);
  *(_DWORD *)(v10 + 16) = v7;
  *(_BYTE *)(v10 + 20) = (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000) != 0;
  v12 = *(_QWORD *)a1;
  v28 = *(_QWORD *)(a1 + 160);
  v13 = *(_QWORD *)(*(_QWORD *)a1 + 352LL);
  v14 = v10 - v13;
  *(_QWORD *)(v12 + 360) = v13 + ((*(_QWORD *)(v12 + 360) - v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  v15 = *(_QWORD *)a1;
  v16 = *(_BYTE *)(a1 + 168);
  v17 = *(_DWORD *)(a1 + 140);
  *(_QWORD *)(a1 + 160) = *(_QWORD *)(*(_QWORD *)a1 + 360LL) - *(_QWORD *)(*(_QWORD *)a1 + 352LL);
  v18 = *(_DWORD *)(v15 + 40);
  *(_BYTE *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 140) = -1;
  sub_1E5DCE6E710(a1, v12);
  if ( !sub_1E5DCE6EF10((_QWORD *)a1, v14) )
    return 0;
  v19 = v18 & 0x100000;
  if ( *(_BYTE *)(a1 + 168) )
  {
    *(_BYTE *)(sub_1E5DCE6F290((_QWORD *)a1, 28, 0x18u) + 16) = v19 != 0;
    v11 = (_QWORD *)(a1 + 160);
  }
  *(_DWORD *)(*(_QWORD *)a1 + 40LL) = v18;
  if ( *(_BYTE *)(a1 + 24) != (v19 != 0) )
    *(_BYTE *)(a1 + 24) = v19 != 0;
  v20 = *(unsigned __int8 **)(a1 + 120);
  v21 = *(unsigned __int8 **)(a1 + 128);
  *(_BYTE *)(a1 + 168) = v16;
  *(_DWORD *)(a1 + 140) = v17;
  if ( v21 == v20 )
  {
    sub_1E5DCE6E650(a1, 8u, (__int64)&v20[-*(_QWORD *)(a1 + 112)]);
    return 0;
  }
  if ( *(_BYTE *)(**(_QWORD **)(a1 + 8) + *v21 + 4LL) != 2 )
    return 0;
  if ( v7 )
  {
    v22 = *(_QWORD *)a1;
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x800000) != 0 )
    {
      v23 = *(_QWORD *)(v22 + 376);
      v24 = (unsigned int)(v7 - 1);
      v25 = &v21[-*(_QWORD *)(a1 + 112)];
      if ( (*(_QWORD *)(v22 + 384) - v23) >> 4 <= v24 )
        sub_1E5DCCD2C60();
      v11 = (_QWORD *)(a1 + 160);
      *(_QWORD *)(v23 + 16 * v24 + 8) = v25;
    }
  }
  ++*(_QWORD *)(a1 + 128);
  v26 = sub_1E5DCE6F290((_QWORD *)a1, 1, 0x18u);
  *(_DWORD *)(v26 + 16) = v7;
  *(_BYTE *)(v26 + 20) = (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000) != 0;
  *v11 = v28;
  *(_QWORD *)(a1 + 152) = v14;
  return 1;
}

