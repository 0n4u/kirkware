// RVA 0x48a630  size 145 B  kind function
// class -
// symbol sub_1E5DD08A630  category unclassified
// body is Hex-Rays output, unmodified: 0048a630.c
// RVA 0x48A630  EA 0x1E5DD08A630  size 145
// name sub_1E5DD08A630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD08A630(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rax
  unsigned int v4; // r9d
  unsigned int v5; // ecx
  unsigned int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx

  a2[2] = *(_QWORD *)(a1 + 16);
  LODWORD(v3) = 0;
  a2[3] = 0;
  a2[4] = 0;
  ++*(_DWORD *)(a1 + 24);
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL) = a2;
    v4 = *(_DWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 16) = a2;
    _BitScanReverse(&v5, v4);
    LODWORD(v3) = v4 ^ (1 << v5);
    if ( (_DWORD)v3 )
    {
      _BitScanForward(&v6, v4);
      v7 = v6 + 2;
      do
      {
        a2 = (_QWORD *)a2[2];
        --v7;
      }
      while ( v7 );
      v8 = a2[2];
      v9 = a2[4];
      if ( v8 )
        *(_QWORD *)(v8 + 32) = v9;
      else
        *(_QWORD *)a1 = v9;
      *(_QWORD *)(v9 + 16) = a2[2];
      v3 = *(_QWORD *)(v9 + 24);
      a2[4] = v3;
      if ( v3 )
        *(_QWORD *)(v3 + 16) = a2;
      *(_QWORD *)(v9 + 24) = a2;
      a2[2] = v9;
    }
  }
  else
  {
    *(_QWORD *)a1 = a2;
    *(_QWORD *)(a1 + 8) = a2;
    *(_QWORD *)(a1 + 16) = a2;
  }
  return v3;
}

