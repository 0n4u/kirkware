// RVA 0x1d2f30  size 150 B  kind function
// class -
// symbol sub_1E5DCDD2F30  category unknown
// body is Hex-Rays output, unmodified: 001d2f30.c
// RVA 0x1D2F30  EA 0x1E5DCDD2F30  size 150
// name sub_1E5DCDD2F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDD2F30(__int64 a1)
{
  int v1; // eax
  int v2; // edx
  __int64 v3; // rdx
  __int64 *v4; // r8
  __int64 v5; // rcx

  v1 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16376) - 1;
  if ( a1 )
  {
    v2 = -1;
    if ( (*(_DWORD *)(a1 + 20) & 0x1000000) != 0 )
    {
      v2 = 0;
      do
        a1 = *(_QWORD *)(a1 + 872);
      while ( (*(_DWORD *)(a1 + 20) & 0x1000000) != 0 );
    }
    v1 = v2 + *(__int16 *)(a1 + 202);
  }
  if ( v1 < 0 )
  {
LABEL_12:
    v5 = 0;
  }
  else
  {
    v3 = v1;
    v4 = (__int64 *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 0x4000) + 8LL * v1);
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 )
      {
        if ( *(_BYTE *)(v5 + 183) && (*(_DWORD *)(v5 + 20) & 0x40200) != 0x40200 )
          break;
      }
      --v4;
      if ( --v3 < 0 )
        goto LABEL_12;
    }
  }
  sub_1E5DCDD2B30(v5, 1);
}

