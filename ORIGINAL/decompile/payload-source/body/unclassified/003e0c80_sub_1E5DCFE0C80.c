// RVA 0x3e0c80  size 150 B  kind function
// class -
// symbol sub_1E5DCFE0C80  category unclassified
// body is Hex-Rays output, unmodified: 003e0c80.c
// RVA 0x3E0C80  EA 0x1E5DCFE0C80  size 150
// name sub_1E5DCFE0C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE0C80(__int64 a1, void *a2, int a3)
{
  int v7; // eax
  void *v8; // rcx
  int *v9; // rdx

  if ( !a1 )
    return 43;
  v7 = *(_DWORD *)(a1 + 20);
  if ( (v7 & 1) != 0 )
  {
    v8 = *(void **)(a1 + 80);
    v9 = (int *)(a1 + 20);
    if ( v8 != a2 )
    {
      sub_1E5DCFE2000(v8);
      v9 = (int *)(a1 + 20);
    }
    *(_DWORD *)(a1 + 20) &= ~1u;
    v7 = *(_DWORD *)(a1 + 20);
  }
  else
  {
    v9 = (int *)(a1 + 20);
  }
  *(_QWORD *)(a1 + 80) = a2;
  if ( a2 )
  {
    if ( a3 )
      *v9 = v7 | 1;
  }
  return 0;
}

