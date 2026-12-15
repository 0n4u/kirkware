// RVA 0x1F6590  EA 0x1E5DCDF6590  size 27
// name sub_1E5DCDF6590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF6590(_DWORD *a1, _DWORD *a2)
{
  int v2; // r8d
  int v3; // edx

  v2 = a2[5];
  v3 = a1[5];
  if ( v3 >= v2 )
    return v3 > v2;
  else
    return 0xFFFFFFFFLL;
}

