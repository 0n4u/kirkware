// RVA 0x3800c0  size 634 B  kind function
// class -
// symbol sub_1E5DCF800C0  category unclassified
// body is Hex-Rays output, unmodified: 003800c0.c
// RVA 0x3800C0  EA 0x1E5DCF800C0  size 634
// name sub_1E5DCF800C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF800C0(__int64 a1, int a2, int a3, char a4, __int64 a5, unsigned __int64 *a6)
{
  unsigned int v6; // eax
  unsigned int v11; // r10d
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  __int16 *v14; // rax
  int v15; // r8d
  int v16; // ecx
  unsigned int v17; // r8d
  unsigned int v19; // ebp
  __int64 v20; // rax
  __int128 *v21; // rbx
  _OWORD *v22; // rax
  unsigned int v23; // ecx
  __int64 v24; // rcx
  __int128 v25; // xmm0
  __int64 v26; // rax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  unsigned __int64 *v30; // rax
  unsigned int v31; // [rsp+60h] [rbp+8h] BYREF

  v6 = *(_DWORD *)(a1 + 16);
  v31 = 0;
  v11 = 0;
  if ( v6 < 0xC )
  {
    if ( !*(_QWORD *)(a1 + 24) )
    {
      *(_DWORD *)(a1 + 20) = 12;
      *(_QWORD *)(a1 + 24) = a1 + 1336;
    }
    goto LABEL_4;
  }
  v17 = *(_DWORD *)(a1 + 20);
  if ( v6 < v17 )
  {
LABEL_4:
    v12 = *(_QWORD *)(a1 + 24);
    v13 = v12 + 72LL * *(unsigned int *)(a1 + 16);
    if ( v13 > v12 )
    {
      v14 = (__int16 *)(v13 - 72);
      do
      {
        v15 = *v14;
        v16 = 0;
        if ( a4 )
          LOBYTE(v16) = v15 > a2;
        else
          LOBYTE(v16) = v15 < a2;
        if ( v16 || v15 == a2 && a3 == *(_DWORD *)(a1 + 32) )
          break;
        v27 = *((_OWORD *)v14 + 1);
        *(_OWORD *)v13 = *(_OWORD *)v14;
        v28 = *((_OWORD *)v14 + 2);
        *(_OWORD *)(v13 + 16) = v27;
        v29 = *((_OWORD *)v14 + 3);
        *(_OWORD *)(v13 + 32) = v28;
        *(_QWORD *)&v28 = *((_QWORD *)v14 + 8);
        v14 -= 36;
        *(_OWORD *)(v13 + 48) = v29;
        *(_QWORD *)(v13 + 64) = v28;
        v13 -= 72LL;
      }
      while ( v13 > v12 );
      v11 = v31;
    }
    v30 = a6;
    ++*(_DWORD *)(a1 + 16);
    *v30 = v13;
    return v11;
  }
  if ( v17 >= 0x1C71C71 )
  {
    *a6 = 0;
    return 64;
  }
  v19 = v17 + (v17 >> 2) + 4;
  if ( v19 < v17 || v19 > 0x1C71C71 )
    v19 = 29826161;
  v20 = *(_QWORD *)(a1 + 24);
  v21 = (__int128 *)(a1 + 1336);
  if ( v20 == a1 + 1336 )
  {
    v22 = (_OWORD *)sub_1E5DCF7CE50(a5, 72, 0, v19, 0, (int *)&v31);
    v23 = v31;
    *(_QWORD *)(a1 + 24) = v22;
    if ( v23 )
    {
      *a6 = 0;
      return v23;
    }
    v24 = 6;
    do
    {
      v22 += 8;
      v25 = *v21;
      v21 += 8;
      *(v22 - 8) = v25;
      *(v22 - 7) = *(v21 - 7);
      *(v22 - 6) = *(v21 - 6);
      *(v22 - 5) = *(v21 - 5);
      *(v22 - 4) = *(v21 - 4);
      *(v22 - 3) = *(v21 - 3);
      *(v22 - 2) = *(v21 - 2);
      *(v22 - 1) = *(v21 - 1);
      --v24;
    }
    while ( v24 );
    *v22 = *v21;
    v22[1] = v21[1];
    v22[2] = v21[2];
    v22[3] = v21[3];
    v22[4] = v21[4];
    v22[5] = v21[5];
    v11 = v31;
    *(_DWORD *)(a1 + 20) = v19;
    goto LABEL_4;
  }
  v26 = sub_1E5DCF7CE50(a5, 72, v17, v19, v20, (int *)&v31);
  v11 = v31;
  *(_QWORD *)(a1 + 24) = v26;
  if ( !v11 )
  {
    *(_DWORD *)(a1 + 20) = v19;
    goto LABEL_4;
  }
  *a6 = 0;
  return v11;
}

