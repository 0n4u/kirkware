// RVA 0x40b550  size 76 B  kind function
// class -
// symbol sub_1E5DD00B550  category unclassified
// body is Hex-Rays output, unmodified: 0040b550.c
// RVA 0x40B550  EA 0x1E5DD00B550  size 76
// name sub_1E5DD00B550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD00B550(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 36LL) )
  {
    if ( !*(_BYTE *)(a1 + 36) )
    {
      v5 = sub_1E5DD002310(a1, a2);
      sub_1E5DD003100(a2, a3, v5, 2, 1);
    }
  }
}

