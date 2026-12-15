// RVA 0x495d40  size 426 B  kind function
// class -
// symbol sub_1E5DD095D40  category unclassified
// body is Hex-Rays output, unmodified: 00495d40.c
// RVA 0x495D40  EA 0x1E5DD095D40  size 426
// name sub_1E5DD095D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD095D40(__int64 *a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 v9; // rax
  unsigned int v11; // edx
  int v12; // ecx
  unsigned int i; // eax
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  _DWORD *v16; // rcx
  bool v17; // al
  unsigned int v18; // eax
  unsigned int v19; // edx

  v5 = *a1;
  if ( !*a1 )
  {
    v9 = sub_1E5DD087470(249552, a2);
    *a1 = v9;
    v5 = v9;
    if ( !v9 )
      return 5;
  }
  if ( a4[8] == 1 )
  {
    *(_BYTE *)(v5 + 2932) = 1;
  }
  else
  {
    if ( a4[8] != 2 )
      return 8;
    *(_BYTE *)(v5 + 2932) = 0;
    v11 = *a4;
    if ( *a4 > 0x60000000 )
      return 8;
    v12 = 0;
    if ( v11 > 1 )
    {
      for ( i = 1; i < v11; i = __ROL4__(i, 1) )
        ++v12;
    }
    *(_DWORD *)(v5 + 69240) = 2 * v12;
    v14 = a4[10] & 0xF;
    if ( v14 <= a4[9] )
      v14 = a4[9];
    v15 = v14 - 1;
    *(_DWORD *)(v5 + 47596) = v15;
    *(_DWORD *)(v5 + 66100) = v15;
  }
  v16 = a4 + 4;
  v17 = *((_QWORD *)a4 + 1) && *v16;
  *(_BYTE *)(v5 + 2933) = v17;
  *(_BYTE *)(v5 + 2934) = 0;
  *(_QWORD *)(v5 + 688) = 0;
  *(_QWORD *)(v5 + 704) = 0;
  *(_BYTE *)(v5 + 2935) = a3 == 0x4000000000000001LL;
  *(_QWORD *)(v5 + 696) = 0;
  if ( a3 == 0x4000000000000002LL )
  {
    v18 = a4[12];
    if ( (v18 & 0xFFFFFFFE) != 0 )
      return 8;
    *(_BYTE *)(v5 + 2935) = v18 & 1;
  }
  *(_QWORD *)a5 = 4096;
  *(_QWORD *)(a5 + 8) = *a4;
  *(_QWORD *)(a5 + 16) = 4097;
  *(_QWORD *)(a5 + 24) = 273;
  v19 = a4[10] & 0xF;
  if ( v19 <= a4[9] )
    v19 = a4[9];
  *(_QWORD *)(a5 + 32) = v19;
  *(_DWORD *)(a5 + 40) = a4[10];
  *(_DWORD *)(a5 + 44) = a4[11];
  *(_QWORD *)(a5 + 48) = *((_QWORD *)a4 + 1);
  *(_DWORD *)(a5 + 56) = *v16;
  return sub_1E5DD095FE0(v5, a4);
}

