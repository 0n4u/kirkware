// RVA 0x3d47b0  size 914 B  kind function
// class -
// symbol sub_1E5DCFD47B0  category unclassified
// body is Hex-Rays output, unmodified: 003d47b0.c
// RVA 0x3D47B0  EA 0x1E5DCFD47B0  size 914
// name sub_1E5DCFD47B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD47B0(__int64 a1, __int64 a2, unsigned int a3, int *a4)
{
  int v4; // eax
  __int64 v5; // r12
  __int64 v7; // r8
  __int64 v8; // rsi
  int v9; // r14d
  int v10; // r15d
  __int64 *v13; // rcx
  unsigned int v14; // ecx
  __int64 v15; // rbx
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // r8d
  int v21; // ecx
  int *v22; // rbx
  int *v23; // rdi
  unsigned int v24; // eax
  int v25; // edx
  __int64 v26; // r8
  int v27; // ecx
  int *v28; // rcx
  __int64 (__fastcall *v29)(__int64, __int64 *); // rax
  __int64 v30; // rcx
  unsigned int v31; // [rsp+30h] [rbp-79h] BYREF
  __int64 v32; // [rsp+38h] [rbp-71h]
  __int64 v33; // [rsp+40h] [rbp-69h]
  __int64 v34; // [rsp+48h] [rbp-61h] BYREF
  int v35; // [rsp+50h] [rbp-59h]
  __int64 v36; // [rsp+60h] [rbp-49h] BYREF
  __int64 v37; // [rsp+68h] [rbp-41h]
  int v38; // [rsp+70h] [rbp-39h]
  __int64 (__fastcall *v39)(); // [rsp+78h] [rbp-31h]
  __int64 *v40; // [rsp+98h] [rbp-11h]
  __int64 v41; // [rsp+A0h] [rbp-9h]
  unsigned int v42; // [rsp+A8h] [rbp-1h]
  int v43; // [rsp+ACh] [rbp+3h]

  v4 = *(_DWORD *)(a1 + 32);
  v5 = a2 + 152;
  v32 = a2;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = a2 + 104;
  v9 = 0;
  v33 = v7;
  v10 = 0;
  v31 = 0;
  v13 = (__int64 *)a2;
  if ( *(_DWORD *)(a2 + 96) != v4 )
  {
    v14 = 6;
    v31 = 6;
    goto LABEL_10;
  }
  if ( a3 != 2 && a3 <= 4 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(a2 + 240) + 8LL) & 1) != 0 )
    {
      sub_1E5DCF7CD10(v7, *(_QWORD *)(a2 + 120));
      v13 = (__int64 *)v32;
      *(_QWORD *)(v8 + 16) = 0;
      *(_DWORD *)(v13[30] + 8) &= ~1u;
    }
    if ( sub_1E5DCF7C0F0(v13, a3, a4) )
    {
      v14 = 98;
      v31 = 98;
LABEL_9:
      v7 = v33;
      goto LABEL_10;
    }
    if ( *(_DWORD *)v8 && (v17 = *(_DWORD *)(v8 + 8)) != 0 )
    {
      v18 = sub_1E5DCF7CE50(v33, v17, 0, *(_DWORD *)v8, 0, (int *)&v31);
      v14 = v31;
      *(_QWORD *)(v8 + 16) = v18;
      if ( v14 )
        goto LABEL_9;
      v19 = v32;
      *(_DWORD *)(*(_QWORD *)(v32 + 240) + 8LL) |= 1u;
      v9 = -64 * *(_DWORD *)(v19 + 144);
      v20 = -64 * *(_DWORD *)(v19 + 148);
      v21 = *(_DWORD *)v8 << 6;
      if ( *(_BYTE *)(v8 + 26) == 6 )
        v21 /= 3;
      v10 = v21 + v20;
      if ( a4 )
      {
        v9 += *a4;
        v10 += a4[1];
      }
      if ( v9 || v10 )
        sub_1E5DCF78900(v5, v9, v10);
      if ( a3 <= 1 )
      {
        if ( (*(_BYTE *)(v5 + 32) & 0x40) != 0 )
        {
          v22 = *(int **)(v5 + 8);
          if ( v22 )
            v23 = &v22[2 * *(unsigned __int16 *)(v5 + 2)];
          else
            v23 = nullptr;
          v24 = 4 * *(_DWORD *)(v8 + 4);
          if ( v24 <= 0x7FFF )
          {
            v25 = *(_DWORD *)(v8 + 8);
            v26 = *(_QWORD *)(v8 + 16);
            v39 = sub_1E5DCFD4BB0;
            v40 = &v34;
            v27 = *(_DWORD *)v8;
            v42 = v24;
            v37 = v5;
            v38 = 3;
            v41 = 0;
            v43 = 4 * v27;
            if ( v25 >= 0 )
              v34 = v26 + (unsigned int)(v25 * (v27 - 1));
            else
              v34 = v26;
            v35 = v25;
            v28 = v22;
            if ( v22 >= v23 )
            {
              v14 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(a1 + 104))(*(_QWORD *)(a1 + 96), &v36);
              v31 = v14;
            }
            else
            {
              do
              {
                *v28 *= 4;
                v28[1] *= 4;
                v28 += 2;
              }
              while ( v28 < v23 );
              v14 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(a1 + 104))(*(_QWORD *)(a1 + 96), &v36);
              do
              {
                *v22 /= 4;
                v22[1] /= 4;
                v22 += 2;
              }
              while ( v22 < v23 );
              v31 = v14;
            }
          }
          else
          {
            v14 = 98;
            v31 = 98;
          }
        }
        else
        {
          v29 = *(__int64 (__fastcall **)(__int64, __int64 *))(a1 + 104);
          v30 = *(_QWORD *)(a1 + 96);
          v36 = v8;
          v37 = v5;
          v38 = 1;
          v14 = v29(v30, &v36);
          v31 = v14;
        }
      }
      else
      {
        if ( a3 == 3 )
          v14 = sub_1E5DCFD4C50(a1, v5, v8);
        else
          v14 = sub_1E5DCFD4DB0(a1, v5, v8);
        v31 = v14;
      }
    }
    else
    {
      v14 = v31;
    }
    if ( !v14 )
    {
      *(_DWORD *)(v32 + 96) = 1651078259;
      goto LABEL_12;
    }
    goto LABEL_9;
  }
  v14 = 19;
  v31 = 19;
LABEL_10:
  v15 = v32;
  if ( (*(_BYTE *)(*(_QWORD *)(v32 + 240) + 8LL) & 1) != 0 )
  {
    sub_1E5DCF7CD10(v7, *(_QWORD *)(v8 + 16));
    *(_QWORD *)(v8 + 16) = 0;
    *(_DWORD *)(*(_QWORD *)(v15 + 240) + 8LL) &= ~1u;
    v14 = v31;
  }
LABEL_12:
  if ( !v9 && !v10 )
    return v14;
  sub_1E5DCF78900(v5, -v9, -v10);
  return v31;
}

