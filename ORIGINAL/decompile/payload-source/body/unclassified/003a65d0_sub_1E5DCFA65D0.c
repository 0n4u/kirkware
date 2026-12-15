// RVA 0x3a65d0  size 646 B  kind function
// class -
// symbol sub_1E5DCFA65D0  category unclassified
// body is Hex-Rays output, unmodified: 003a65d0.c
// RVA 0x3A65D0  EA 0x1E5DCFA65D0  size 646
// name sub_1E5DCFA65D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA65D0(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r13
  __int16 v8; // bx
  __int64 v10; // r9
  __int64 result; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // r12d
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // edi
  int v18; // r14d
  __int64 v19; // rsi
  __int64 v20; // rcx
  bool v21; // dl
  unsigned int v22; // eax
  int v23; // ecx
  __int64 v24; // rax
  int v25; // r8d
  int v26; // r9d
  int v27; // eax
  int v28; // edi
  int v29; // esi
  int *v30; // rbx
  int v31; // eax
  int v32; // ecx
  int v33; // eax
  int v34; // ecx
  int v35; // edx
  int v36; // eax
  int v37; // eax
  int v38; // edx
  char v39; // [rsp+30h] [rbp-68h]
  bool v40; // [rsp+30h] [rbp-68h]
  __int64 v41; // [rsp+38h] [rbp-60h]
  __int64 v43; // [rsp+48h] [rbp-50h] BYREF
  int v44; // [rsp+50h] [rbp-48h]
  int v45; // [rsp+54h] [rbp-44h]

  v5 = a3 - 1;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = a1 + 152;
  if ( !a3 )
    v5 = 0;
  v41 = *(_QWORD *)(a1 + 8);
  v8 = a4;
  v39 = a4;
  if ( !v6 || v5 >= *(_DWORD *)(v6 + 536) )
    return 6;
  if ( (a4 & 9) == 0 )
  {
    v10 = a4 >> 22;
    LOBYTE(v10) = v10 & 1;
    result = sub_1E5DCFA8AD0(a1, a2, v5, v10);
    if ( !(_DWORD)result )
      return result;
    v6 = v41;
  }
  if ( (v8 & 0x4000) != 0 )
    return 6;
  v12 = *(_QWORD *)(v6 + 552);
  *(_DWORD *)(a1 + 96) = 1869968492;
  v13 = 16LL * v5 + v12;
  v14 = 0;
  *(_DWORD *)v7 = 0;
  v15 = *(_QWORD *)(a1 + 288);
  v16 = *(_DWORD *)(v13 + 8);
  v17 = *(_DWORD *)(v13 + 12);
  v18 = *(_DWORD *)(v6 + 272);
  v19 = *(_QWORD *)(v6 + 160);
  v43 = v13;
  sub_1E5DCF76510(v15);
  *(_DWORD *)(a1 + 272) = 0;
  result = sub_1E5DCFA7560((int)a1 + 248, v19, v18, v17, v16);
  if ( !(_DWORD)result )
  {
    v20 = *(_QWORD *)(a1 + 288);
    v21 = (v39 & 1) == 0;
    v40 = v21;
    *(_OWORD *)v7 = *(_OWORD *)(v20 + 24);
    *(_OWORD *)(v7 + 16) = *(_OWORD *)(v20 + 40);
    *(_QWORD *)(v7 + 32) = *(_QWORD *)(v20 + 56);
    v22 = *(_DWORD *)(v7 + 32) & 0xFFFFFFFA | 4;
    *(_DWORD *)(v7 + 32) = v22;
    if ( *(_WORD *)(a2 + 26) < 0x18u )
      *(_DWORD *)(v7 + 32) = v22 | 0x100;
    v23 = 0;
    v24 = v43;
    *(_DWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 76) = 0;
    v25 = *(_DWORD *)(v41 + 396);
    v26 = *(_DWORD *)(v41 + 392);
    v27 = *(_DWORD *)(v24 + 4);
    if ( v25 != v26 )
    {
      v27 = sub_1E5DCF77650(v27, v26, v25);
      v23 = *(_DWORD *)(a1 + 64);
      v21 = v40;
    }
    if ( (*(_BYTE *)(v41 + 416) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 76) = v27;
    }
    else
    {
      *(_DWORD *)(a1 + 64) = v27;
      v23 = v27;
    }
    *(_DWORD *)(a1 + 80) = v23;
    *(_DWORD *)(a1 + 84) = *(_DWORD *)(a1 + 76);
    *(_QWORD *)(a1 + 68) = 0;
    if ( v21 )
    {
      v28 = *(_DWORD *)(a2 + 28);
      v29 = *(_DWORD *)(a2 + 32);
      v30 = *(int **)(v7 + 8);
      if ( *(_WORD *)(v7 + 2) )
      {
        do
        {
          v31 = sub_1E5DCF77760(*v30, v28);
          v32 = v30[1];
          *v30 = v31;
          v30[1] = sub_1E5DCF77760(v32, v29);
          v30 += 2;
          ++v14;
        }
        while ( v14 < *(unsigned __int16 *)(v7 + 2) );
      }
      v33 = sub_1E5DCF77760(*(_DWORD *)(a1 + 64), v28);
      v34 = *(_DWORD *)(a1 + 76);
      *(_DWORD *)(a1 + 64) = v33;
      *(_DWORD *)(a1 + 76) = sub_1E5DCF77760(v34, v29);
    }
    sub_1E5DCF78580(v7, &v43);
    v35 = v45;
    v36 = v44 - v43;
    *(_DWORD *)(a1 + 56) = v43;
    *(_DWORD *)(a1 + 48) = v36;
    v37 = v35 - HIDWORD(v43);
    v38 = HIDWORD(v43);
    *(_DWORD *)(a1 + 52) = v37;
    *(_DWORD *)(a1 + 60) = v38;
    return 0;
  }
  return result;
}

