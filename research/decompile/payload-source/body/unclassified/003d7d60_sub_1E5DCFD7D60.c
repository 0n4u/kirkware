// RVA 0x3d7d60  size 579 B  kind function
// class -
// symbol sub_1E5DCFD7D60  category unclassified
// body is Hex-Rays output, unmodified: 003d7d60.c
// RVA 0x3D7D60  EA 0x1E5DCFD7D60  size 579
// name sub_1E5DCFD7D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD7D60(__int64 a1, __int64 a2, int a3, int *a4)
{
  int v4; // eax
  __int64 v5; // r12
  __int64 v6; // r13
  int *v7; // r14
  unsigned int v11; // ecx
  int v13; // ecx
  int v14; // edi
  int v15; // r9d
  int v16; // edx
  __int64 v17; // rax
  int v18; // esi
  int v19; // edi
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(__int64, _QWORD *); // rax
  unsigned int v22[4]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v23[2]; // [rsp+40h] [rbp-A8h] BYREF
  int v24; // [rsp+50h] [rbp-98h]
  int v25; // [rsp+90h] [rbp-58h]
  char v26; // [rsp+94h] [rbp-54h]
  char v27; // [rsp+95h] [rbp-53h]
  char v28; // [rsp+96h] [rbp-52h]

  v4 = *(_DWORD *)(a1 + 32);
  v5 = a2 + 152;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = (int *)(a2 + 104);
  v22[0] = 0;
  if ( *(_DWORD *)(a2 + 96) != v4 )
  {
    v11 = 18;
LABEL_3:
    v22[0] = v11;
    goto LABEL_4;
  }
  if ( a3 != 5 )
  {
    v11 = 19;
    goto LABEL_3;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 240) + 8LL) & 1) != 0 )
  {
    sub_1E5DCF7CD10(v6, *(_QWORD *)(a2 + 120));
    *((_QWORD *)v7 + 2) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 240) + 8LL) &= ~1u;
  }
  if ( sub_1E5DCF7C0F0((__int64 *)a2, 0, a4) )
  {
    v11 = 98;
    goto LABEL_3;
  }
  v13 = *v7;
  if ( *v7 && v7[2] )
  {
    v14 = *(_DWORD *)(a1 + 120);
    *((_BYTE *)v7 + 26) = 2;
    *((_WORD *)v7 + 12) = 255;
    v7[1] += 2 * v14;
    v15 = 2 * v14 + v13;
    v16 = v7[1];
    *v7 = v15;
    v7[2] = v16;
    v17 = sub_1E5DCF7CE50(v6, v16, 0, v15, 0, (int *)v22);
    v11 = v22[0];
    *((_QWORD *)v7 + 2) = v17;
    if ( v11 )
      goto LABEL_4;
    *(_DWORD *)(*(_QWORD *)(a2 + 240) + 8LL) |= 1u;
    *(_DWORD *)(a2 + 144) -= v14;
    *(_DWORD *)(a2 + 148) += v14;
    v18 = -64 * *(_DWORD *)(a2 + 144);
    v19 = (*v7 - *(_DWORD *)(a2 + 148)) << 6;
    if ( a4 )
    {
      v18 = *a4 - (*(_DWORD *)(a2 + 144) << 6);
      v19 += a4[1];
    }
    if ( v18 || v19 )
      sub_1E5DCF78900(v5, v18, v19);
    v20 = *(_QWORD *)(a1 + 96);
    v25 = *(_DWORD *)(a1 + 120);
    v26 = *(_BYTE *)(a1 + 124);
    v27 = *(_BYTE *)(a1 + 125);
    v28 = *(_BYTE *)(a1 + 126);
    v21 = *(__int64 (__fastcall **)(__int64, _QWORD *))(a1 + 104);
    v23[0] = v7;
    v23[1] = v5;
    v24 = 8;
    v22[0] = v21(v20, v23);
    v11 = v22[0];
    if ( v18 || v19 )
    {
      sub_1E5DCF78900(v5, -v18, -v19);
      v11 = v22[0];
    }
  }
  else
  {
    v11 = v22[0];
  }
  if ( !v11 )
  {
    *(_DWORD *)(a2 + 96) = 1651078259;
    return v11;
  }
LABEL_4:
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 240) + 8LL) & 1) != 0 )
  {
    sub_1E5DCF7CD10(v6, *((_QWORD *)v7 + 2));
    *((_QWORD *)v7 + 2) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 240) + 8LL) &= ~1u;
    return v22[0];
  }
  return v11;
}

