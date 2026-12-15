// RVA 0x1f7890  size 274 B  kind function
// class -
// symbol sub_1E5DCDF7890  category unknown
// body is Hex-Rays output, unmodified: 001f7890.c
// RVA 0x1F7890  EA 0x1E5DCDF7890  size 274
// name sub_1E5DCDF7890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF7890(int *a1, int a2, int a3)
{
  int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r15
  int v10; // ecx
  int v11; // esi
  int v12; // edi
  int v13; // eax
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r15
  int v17; // esi
  int v18; // ecx
  int v19; // edx
  __int64 result; // rax

  if ( (unsigned int)(a3 + a1[13]) >= 0x10000 && (a1[12] & 8) != 0 )
  {
    v6 = a1[8];
    v7 = 56LL * *a1;
    v8 = *((_QWORD *)a1 + 1);
    a1[40] = v6;
    a1[13] = 0;
    if ( *(_DWORD *)(v7 + v8 - 24) )
      sub_1E5DCDF7390(a1);
    else
      *(_DWORD *)(v7 + v8 - 32) = v6;
  }
  *(_DWORD *)(56LL * *a1 + *((_QWORD *)a1 + 1) - 24) += a2;
  v9 = a1[8];
  v10 = a1[9];
  v11 = v9 + a3;
  v12 = 8;
  if ( v11 > v10 )
  {
    if ( v10 )
      v13 = v10 + v10 / 2;
    else
      v13 = 8;
    v14 = v11;
    if ( v13 > v11 )
      v14 = v13;
    sub_1E5DCDDF200(a1 + 8, v14);
  }
  a1[8] = v11;
  v15 = 5 * v9;
  v16 = a1[4];
  *((_QWORD *)a1 + 9) = *((_QWORD *)a1 + 5) + 4 * v15;
  v17 = v16 + a2;
  v18 = a1[5];
  if ( (int)v16 + a2 > v18 )
  {
    if ( v18 )
      v12 = v18 + v18 / 2;
    v19 = v16 + a2;
    if ( v12 > v17 )
      v19 = v12;
    sub_1E5DCDDF4F0(a1 + 4, v19);
  }
  a1[4] = v17;
  result = *((_QWORD *)a1 + 3);
  *((_QWORD *)a1 + 10) = result + 2 * v16;
  return result;
}

