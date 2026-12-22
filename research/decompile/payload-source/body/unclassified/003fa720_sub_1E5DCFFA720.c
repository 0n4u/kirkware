// RVA 0x3fa720  size 24 B  kind function
// class -
// symbol sub_1E5DCFFA720  category unclassified
// body is Hex-Rays output, unmodified: 003fa720.c
// RVA 0x3FA720  EA 0x1E5DCFFA720  size 24
// name sub_1E5DCFFA720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __spoils<> sub_1E5DCFFA720(__int64 a1, char a2)
{
  __int64 v2; // rax

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 232);
    if ( v2 )
      *(_BYTE *)(v2 + 619) = a2;
  }
}

