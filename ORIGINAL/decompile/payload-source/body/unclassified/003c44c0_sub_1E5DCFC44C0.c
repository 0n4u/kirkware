// RVA 0x3c44c0  size 448 B  kind function
// class -
// symbol sub_1E5DCFC44C0  category unclassified
// body is Hex-Rays output, unmodified: 003c44c0.c
// RVA 0x3C44C0  EA 0x1E5DCFC44C0  size 448
// name sub_1E5DCFC44C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC44C0(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int8 *v2; // r13
  int v3; // edi
  unsigned int v4; // ecx
  unsigned int v5; // r14d
  unsigned int v6; // r15d
  unsigned int i; // edi
  unsigned __int8 *v8; // rcx
  int v9; // r12d
  int v10; // ebp
  int v11; // esi
  int v12; // eax
  unsigned int v13; // esi
  unsigned int v14; // ebp
  unsigned int v15; // r12d
  unsigned int v16; // eax

  v2 = a1 + 16;
  v3 = (int)a1;
  if ( (unsigned __int64)(a1 + 16) > *(_QWORD *)(a2 + 264) )
    sub_1E5DCF7DCF0(a2, 8);
  v4 = a1[7] | ((a1[6] | ((a1[5] | (a1[4] << 8)) << 8)) << 8);
  v5 = *(v2 - 1) | ((*(v2 - 2) | ((*(v2 - 3) | (*(v2 - 4) << 8)) << 8)) << 8);
  if ( v4 > (unsigned int)*(_QWORD *)(a2 + 264) - v3 || v4 < 0x10 || (v4 - 16) / 0xC < v5 )
    sub_1E5DCF7DCF0(a2, 8);
  v6 = 0;
  for ( i = 0; i < v5; v6 = v14 )
  {
    v8 = v2 + 8;
    v9 = v2[9];
    v10 = v2[4] << 8;
    v11 = v2[2] | ((v2[1] | (*v2 << 8)) << 8);
    v12 = v2[3];
    v2 += 12;
    v13 = v12 | (v11 << 8);
    v14 = *(v8 - 1) | ((*(v8 - 2) | ((*(v8 - 3) | v10) << 8)) << 8);
    v15 = *(v2 - 1) | ((*(v2 - 2) | (((*v8 << 8) | v9) << 8)) << 8);
    if ( v13 > v14 )
      sub_1E5DCF7DCF0(a2, 8);
    if ( i && v13 <= v6 )
      sub_1E5DCF7DCF0(a2, 8);
    if ( *(int *)(a2 + 272) >= 1 )
    {
      v16 = *(_DWORD *)(a2 + 288);
      if ( v14 - v13 > v16 || v15 >= v16 - (v14 - v13) )
        sub_1E5DCF7DCF0(a2, 16);
    }
    ++i;
  }
  return 0;
}

