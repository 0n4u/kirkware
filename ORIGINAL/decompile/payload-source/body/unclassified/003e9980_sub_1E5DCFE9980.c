// RVA 0x3e9980  size 65 B  kind function
// class -
// symbol sub_1E5DCFE9980  category unclassified
// body is Hex-Rays output, unmodified: 003e9980.c
// RVA 0x3E9980  EA 0x1E5DCFE9980  size 65
// name sub_1E5DCFE9980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE9980(char a1, __int64 a2)
{
  int v3; // eax
  bool v4; // zf
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v3 = sub_1E5DCFE8560(*(_QWORD *)a2, (__int64)&v6, 1);
  if ( !v3 )
    return 0;
  v4 = v3 == 100;
  *(_BYTE *)(a2 + 8) = v4 + 1;
  return 1;
}

