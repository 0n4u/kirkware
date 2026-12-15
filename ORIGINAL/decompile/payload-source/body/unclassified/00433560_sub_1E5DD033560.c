// RVA 0x433560  size 91 B  kind function
// class -
// symbol sub_1E5DD033560  category unclassified
// body is Hex-Rays output, unmodified: 00433560.c
// RVA 0x433560  EA 0x1E5DD033560  size 91
// name sub_1E5DD033560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD033560(__int64 a1)
{
  int v2; // eax
  char v3; // cl
  bool v4; // zf

  v2 = *(_DWORD *)(a1 + 332) >> 1;
  v3 = *(_DWORD *)(a1 + 332) & 1;
  if ( (v2 & 1) != 0 )
  {
    if ( !v3 )
      return sub_1E5DCFE7450(a1) != 0;
    v4 = sub_1E5DCFE7450(a1) == 0;
  }
  else
  {
    v4 = v3 == 0;
  }
  return !v4 && (unsigned __int8)sub_1E5DCFE7A30(a1);
}

