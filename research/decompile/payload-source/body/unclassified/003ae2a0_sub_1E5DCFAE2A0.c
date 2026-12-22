// RVA 0x3ae2a0  size 165 B  kind function
// class -
// symbol sub_1E5DCFAE2A0  category unclassified
// body is Hex-Rays output, unmodified: 003ae2a0.c
// RVA 0x3AE2A0  EA 0x1E5DCFAE2A0  size 165
// name sub_1E5DCFAE2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAE2A0(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // esi
  unsigned __int16 v3; // bx
  __int64 v4; // rdi
  unsigned int v5; // r10d
  __int64 v6; // rax
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  unsigned int v10; // edx
  unsigned int v11; // ecx
  __int16 v12; // bx

  v2 = *(_DWORD *)(a1 + 24);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 32);
  v5 = *a2 + 1;
  v6 = v2 >> 1;
  v8 = 0;
  v9 = v2;
  if ( v2 )
  {
    while ( 1 )
    {
      v10 = *(_DWORD *)(v4 + 8 * v6);
      if ( v5 == v10 )
        break;
      v11 = v6;
      if ( v5 >= v10 )
        v11 = v9;
      v9 = v11;
      if ( v5 >= v10 )
        v8 = v6 + 1;
      v6 = v5 - v10 + (unsigned int)v6;
      if ( (unsigned int)v6 >= v11 || (unsigned int)v6 < v8 )
        v6 = (v11 + v8) >> 1;
      if ( v8 >= v11 )
        goto LABEL_11;
    }
    v12 = *(_WORD *)(v4 + 8 * v6 + 4);
    goto LABEL_13;
  }
LABEL_11:
  v5 = 0;
  if ( v8 < v2 )
  {
    v5 = *(_DWORD *)(v4 + 8LL * v8);
    v12 = *(_WORD *)(v4 + 8LL * v8 + 4);
LABEL_13:
    v3 = v12 + 1;
  }
  *a2 = v5;
  return v3;
}

