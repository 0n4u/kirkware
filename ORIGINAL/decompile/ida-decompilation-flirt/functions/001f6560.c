// RVA 0x1F6560  EA 0x1E5DCDF6560  size 44
// name sub_1E5DCDF6560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF6560(_DWORD *a1, _DWORD *a2)
{
  int v2; // eax
  int v5; // ecx
  int v6; // edx

  v2 = a2[2];
  if ( a1[2] > v2 )
    return 0xFFFFFFFFLL;
  if ( a1[2] < v2 )
    return 1;
  v5 = a2[1];
  v6 = a1[1];
  if ( v6 <= v5 )
    return v6 < v5;
  else
    return 0xFFFFFFFFLL;
}

