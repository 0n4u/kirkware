// RVA 0x8a250  size 55 B  kind function
// class -
// symbol sub_1E5DCC8A250  category unknown
// body is Hex-Rays output, unmodified: 0008a250.c
// RVA 0x8A250  EA 0x1E5DCC8A250  size 55
// name sub_1E5DCC8A250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC8A250(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax
  int v3; // ecx
  bool result; // al

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_DWORD *)(v1 + 8);
  result = true;
  if ( v2 != 20 && v2 != 8 && v2 != 13 )
  {
    if ( v2 != 2 )
      return false;
    v3 = *(_DWORD *)(*(_QWORD *)(v1 + 24) + 8LL);
    if ( v3 != 20 && v3 != 8 && v3 != 13 )
      return false;
  }
  return result;
}

