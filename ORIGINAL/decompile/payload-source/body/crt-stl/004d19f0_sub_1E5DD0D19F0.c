// RVA 0x4d19f0  size 241 B  kind function
// class -
// symbol sub_1E5DD0D19F0  category crt-stl
// body is Hex-Rays output, unmodified: 004d19f0.c
// RVA 0x4D19F0  EA 0x1E5DD0D19F0  size 241
// name sub_1E5DD0D19F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D19F0(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v3; // rcx
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 i; // rcx
  unsigned int v8; // esi
  unsigned __int8 *v9; // rcx
  int v10; // edx
  int v11; // ebx

  v1 = *(_QWORD *)(a1 + 24);
  if ( !v1 || v1 > *(_QWORD *)(a1 + 16) )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v3);
    return 0xFFFFFFFFLL;
  }
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v5 = -1;
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
LABEL_22:
    sub_1E5DD0C1FD4(v6);
    return v5;
  }
  for ( i = a1 + 32; sub_1E5DD0D1774(i) && (unsigned __int8)sub_1E5DD0D1DB4(a1); i = a1 + 32 )
    ;
  v8 = *(_DWORD *)(a1 + 136);
  if ( !*(_QWORD *)(a1 + 136) && *(_DWORD *)(a1 + 52) != 1 )
  {
    v9 = *(unsigned __int8 **)(a1 + 24);
    if ( v9 == *(unsigned __int8 **)(a1 + 16) )
    {
      v10 = -1;
      v8 = -1;
    }
    else
    {
      v10 = *v9++;
      *(_QWORD *)(a1 + 24) = v9;
    }
    if ( v9 != *(unsigned __int8 **)(a1 + 8) && (v9 != *(unsigned __int8 **)(a1 + 16) || v10 != -1) )
      *(_QWORD *)(a1 + 24) = v9 - 1;
  }
  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 48);
    if ( v11 )
    {
      v5 = v8;
      *(_DWORD *)sub_1E5DD0C5C70() = v11;
      goto LABEL_22;
    }
  }
  return v8;
}

