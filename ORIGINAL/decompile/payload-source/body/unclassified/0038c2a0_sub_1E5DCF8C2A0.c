// RVA 0x38c2a0  size 198 B  kind function
// class -
// symbol sub_1E5DCF8C2A0  category unclassified
// body is Hex-Rays output, unmodified: 0038c2a0.c
// RVA 0x38C2A0  EA 0x1E5DCF8C2A0  size 198
// name sub_1E5DCF8C2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF8C2A0(__int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rax
  char v4; // cl
  __int64 v5; // r9
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // r10

  v1 = *(_QWORD *)(a1 + 624);
  if ( v1 && (v3 = v1 + 20LL * *(unsigned int *)(a1 + 616), v1 < v3) )
  {
    v4 = *(_BYTE *)(a1 + 544);
    while ( *(_BYTE *)(v1 + 12) != v4 || !*(_BYTE *)(v1 + 16) )
    {
      v1 += 20LL;
      if ( v1 >= v3 )
        goto LABEL_7;
    }
    v5 = *(int *)(a1 + 640);
    if ( (int)v5 < *(_DWORD *)(a1 + 644) )
    {
      v6 = *(_QWORD *)(a1 + 648) + 24 * v5;
      *(_DWORD *)(a1 + 640) = v5 + 1;
      *(_DWORD *)v6 = *(_DWORD *)(a1 + 520);
      v7 = *(_DWORD *)(a1 + 536);
      *(_DWORD *)(v6 + 8) = 1;
      *(_DWORD *)(v6 + 4) = v7 + 1;
      *(_QWORD *)(v6 + 16) = v1;
      sub_1E5DCF8A810(a1, *(_DWORD *)v1, *(_DWORD *)(v1 + 4));
      *(_BYTE *)(v8 + 552) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 24) = 130;
    }
  }
  else
  {
LABEL_7:
    *(_DWORD *)(a1 + 24) = 128;
  }
}

