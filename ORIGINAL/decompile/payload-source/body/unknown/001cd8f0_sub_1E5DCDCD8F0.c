// RVA 0x1cd8f0  size 87 B  kind function
// class -
// symbol sub_1E5DCDCD8F0  category unknown
// body is Hex-Rays output, unmodified: 001cd8f0.c
// RVA 0x1CD8F0  EA 0x1E5DCDCD8F0  size 87
// name sub_1E5DCDCD8F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DCDCD8F0()
{
  bool v0; // zf
  int v1; // ecx
  int v2; // edx

  if ( (*(_DWORD *)(qword_1E5DD3EA8C8 + 18880) & 0x20) != 0 )
  {
    v0 = (*(_DWORD *)(qword_1E5DD3EA8C8 + 18880) & 0x40) == 0;
  }
  else
  {
    v1 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18872);
    v2 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16600);
    if ( v2 != v1 || !v2 )
      return 0;
    v0 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552) == v1;
  }
  return !v0
      && (*(_BYTE *)(qword_1E5DD3EA8C8 + 16605)
       || !*(_DWORD *)(qword_1E5DD3EA8C8 + 16552) && *(_BYTE *)(qword_1E5DD3EA8C8 + 16568));
}

