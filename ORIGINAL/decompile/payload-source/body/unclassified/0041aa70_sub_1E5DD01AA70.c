// RVA 0x41aa70  size 78 B  kind function
// class -
// symbol sub_1E5DD01AA70  category unclassified
// body is Hex-Rays output, unmodified: 0041aa70.c
// RVA 0x41AA70  EA 0x1E5DD01AA70  size 78
// name sub_1E5DD01AA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01AA70(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  v4 = off_1E5DD2F6DB8(1);
  *(_QWORD *)(a1 + 456) = v4;
  if ( !v4 )
    return 27;
  *(_BYTE *)(a2 + 979) = 0;
  return 0;
}

