// RVA 0x3d7fb0  size 490 B  kind function
// class -
// symbol sub_1E5DCFD7FB0  category unclassified
// body is Hex-Rays output, unmodified: 003d7fb0.c
// RVA 0x3D7FB0  EA 0x1E5DCFD7FB0  size 490
// name sub_1E5DCFD7FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD7FB0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int *v7; // rdi
  int v9; // r15d
  __int64 v10; // r14
  unsigned int v11; // ecx
  int v13; // r9d
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(__int64, _QWORD *); // rax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  unsigned int v20; // [rsp+30h] [rbp-79h] BYREF
  __int128 v21; // [rsp+38h] [rbp-71h] BYREF
  __int128 v22; // [rsp+48h] [rbp-61h]
  __int64 v23; // [rsp+58h] [rbp-51h]
  _QWORD v24[2]; // [rsp+60h] [rbp-49h] BYREF
  int v25; // [rsp+70h] [rbp-39h]
  int v26; // [rsp+B0h] [rbp+7h]
  char v27; // [rsp+B4h] [rbp+Bh]
  char v28; // [rsp+B5h] [rbp+Ch]

  v20 = 0;
  v7 = (int *)(a2 + 104);
  v9 = 0;
  sub_1E5DCFDCE30(&v21);
  v10 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(a2 + 96) != *(_DWORD *)(a1 + 32) )
  {
    v11 = 18;
LABEL_3:
    v20 = v11;
    goto LABEL_4;
  }
  if ( a3 != 5 )
  {
    v11 = 19;
    goto LABEL_3;
  }
  if ( a4 )
  {
    v11 = 7;
    goto LABEL_3;
  }
  if ( *v7 && v7[2] )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(a2 + 240) + 8LL) & 1) == 0 )
    {
      v11 = 6;
      goto LABEL_3;
    }
    sub_1E5DCFDCE30(&v21);
    v9 = *(_DWORD *)(a1 + 120);
    v13 = *v7;
    v14 = v7[1];
    WORD4(v22) = 255;
    BYTE10(v22) = 2;
    DWORD1(v21) = 2 * v9 + v14;
    LODWORD(v21) = 2 * v9 + v13;
    DWORD2(v21) = DWORD1(v21);
    v15 = sub_1E5DCF7CE50(v10, SDWORD1(v21), 0, v21, 0, (int *)&v20);
    v11 = v20;
    *(_QWORD *)&v22 = v15;
    if ( v20 )
    {
LABEL_4:
      if ( (_QWORD)v22 )
      {
        sub_1E5DCF7CD10(v10, v22);
        return v20;
      }
      return v11;
    }
    v16 = *(_QWORD *)(a1 + 96);
    v24[0] = &v21;
    v26 = *(_DWORD *)(a1 + 120);
    v27 = *(_BYTE *)(a1 + 124);
    v28 = *(_BYTE *)(a1 + 125);
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD *))(a1 + 104);
    v24[1] = v7;
    v25 = 8;
    v11 = v17(v16, v24);
    v20 = v11;
  }
  else
  {
    v11 = v20;
  }
  if ( v11 )
    goto LABEL_4;
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 240) + 8LL) & 1) != 0 )
  {
    sub_1E5DCF7CD10(v10, *((_QWORD *)v7 + 2));
    v11 = v20;
  }
  v18 = v21;
  *(_DWORD *)(a2 + 148) += v9;
  v19 = v22;
  *(_DWORD *)(a2 + 144) -= v9;
  *(_OWORD *)v7 = v18;
  *(_QWORD *)&v18 = v23;
  *((_OWORD *)v7 + 1) = v19;
  *((_QWORD *)v7 + 4) = v18;
  if ( (_QWORD)v19 )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 240) + 8LL) |= 1u;
    return v20;
  }
  return v11;
}

