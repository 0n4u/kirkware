// RVA 0x3d5610  size 809 B  kind function
// class -
// symbol sub_1E5DCFD5610  category unclassified
// body is Hex-Rays output, unmodified: 003d5610.c
// RVA 0x3D5610  EA 0x1E5DCFD5610  size 809
// name sub_1E5DCFD5610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD5610(__int64 a1, int a2, int a3)
{
  int v3; // r9d
  int v4; // eax
  unsigned int v5; // esi
  int v6; // ebp
  int v7; // r15d
  int v8; // r12d
  int v10; // eax
  int v12; // eax
  int v13; // r8d
  int v14; // ecx
  __int64 v15; // rdx
  unsigned int v16; // r14d
  int v17; // r13d
  int v18; // ebx
  int v19; // eax
  int v20; // ebx
  signed __int64 v21; // rbp
  __int64 v22; // r11
  __int64 v23; // rdx
  int v24; // r8d
  __int64 v25; // r9
  __int64 v26; // r12
  __int64 v27; // r8
  unsigned __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // edx
  unsigned __int64 v33; // r8
  int v34; // eax
  __int64 v35; // r8
  unsigned __int64 v36; // r8
  int v37; // edx
  int v38; // eax
  int v39; // ebx
  signed __int64 v40; // rdx
  unsigned __int64 v41; // rdx
  int v42; // eax
  int v43; // eax
  int v44; // edx
  __int64 v45; // [rsp+20h] [rbp-58h]
  __int64 v46; // [rsp+28h] [rbp-50h]
  int v47; // [rsp+80h] [rbp+8h]
  __int64 v50; // [rsp+98h] [rbp+20h]

  v3 = *(_DWORD *)(a1 + 76);
  v4 = *(_DWORD *)(a1 + 28);
  v5 = v3 >> 8;
  v6 = a3;
  v7 = a3 >> 8;
  v8 = a2;
  if ( v3 >> 8 >= v4 && v7 >= v4 || (v10 = *(_DWORD *)(a1 + 24), (int)v5 < v10) && v7 < v10 )
  {
    *(_DWORD *)(a1 + 76) = a3;
    *(_DWORD *)(a1 + 72) = a2;
    return 72;
  }
  v12 = *(_DWORD *)(a1 + 72);
  v13 = a2 - v12;
  v14 = v6 - v3;
  v15 = (unsigned int)(a2 >> 8);
  v16 = v12 >> 8;
  v47 = v15;
  v17 = (unsigned __int8)v12;
  v18 = (unsigned __int8)v3;
  if ( v12 >> 8 == (_DWORD)v15 && v5 == v7 )
    goto LABEL_36;
  if ( v14 )
  {
    if ( v13 )
    {
      v21 = v13 * (unsigned __int64)(unsigned __int8)v3 - v14 * (unsigned __int64)(unsigned __int8)v12;
      if ( v16 == (_DWORD)v15 )
        v22 = 0;
      else
        v22 = 0xFFFFFFFFLL / v13;
      v45 = v22;
      if ( v5 == v7 )
        v23 = 0;
      else
        v23 = 0xFFFFFFFFLL / v14;
      v24 = v13 << 8;
      v25 = v24;
      v46 = v24;
      v50 = v23;
      v26 = v14 << 8;
      do
      {
        v27 = v21 - v25;
        if ( v21 - v25 <= 0 || v21 > 0 )
        {
          v30 = v21 + v26 - v25;
          if ( v30 <= 0 || v27 > 0 )
          {
            v35 = v26 + v21;
            if ( v26 + v21 < 0 || v30 > 0 )
            {
              v39 = -v18;
              v40 = v21 * v23;
              *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL) += v39;
              v21 += v25;
              v41 = (unsigned __int64)-v40 >> 32;
              v42 = v41 + v17;
              v17 = v41;
              v43 = v39 * v42;
              v18 = 256;
              *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8LL) += v43;
              --v5;
            }
            else
            {
              v21 += v26;
              v36 = (unsigned __int64)(v22 * v35) >> 32;
              v37 = v36 - v18;
              v18 = v36;
              *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL) += v37;
              v38 = v17 + 256;
              v17 = 0;
              *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8LL) += v37 * v38;
              ++v16;
            }
          }
          else
          {
            v21 -= v25;
            v31 = v23 * v27;
            v32 = 256 - v18;
            *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL) += 256 - v18;
            v18 = 0;
            v33 = (unsigned __int64)-v31 >> 32;
            v34 = v33 + v17;
            v17 = v33;
            *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8LL) += v32 * v34;
            ++v5;
          }
        }
        else
        {
          v28 = v21 * v22;
          v21 -= v26;
          v28 >>= 32;
          *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL) += v28 - v18;
          v29 = v17 * (v28 - v18);
          v18 = v28;
          v17 = 256;
          *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8LL) += v29;
          --v16;
        }
        sub_1E5DCFD5940(a1, v16, v5);
        v25 = v46;
        v23 = v50;
        v22 = v45;
      }
      while ( v16 != v47 || v5 != v7 );
      v6 = a3;
      v8 = a2;
    }
    else if ( v14 <= 0 )
    {
      do
      {
        v20 = -v18;
        --v5;
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL) += v20;
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8LL) += 2 * v17 * v20;
        v18 = 256;
        sub_1E5DCFD5940(a1, v16, v5);
      }
      while ( v5 != v7 );
    }
    else
    {
      do
      {
        ++v5;
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL) += 256 - v18;
        v19 = v17 * (256 - v18);
        v18 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8LL) += 2 * v19;
        sub_1E5DCFD5940(a1, v16, v5);
      }
      while ( v5 != v7 );
    }
LABEL_36:
    v44 = (unsigned __int8)v6 - v18;
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL) += v44;
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8LL) += v44 * (v17 + (unsigned __int8)v8);
    goto LABEL_37;
  }
  sub_1E5DCFD5940(a1, v15, (unsigned int)v7);
LABEL_37:
  *(_DWORD *)(a1 + 76) = v6;
  *(_DWORD *)(a1 + 72) = v8;
  return 72;
}

