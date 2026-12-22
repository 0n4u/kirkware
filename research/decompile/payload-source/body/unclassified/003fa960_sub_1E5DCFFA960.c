// RVA 0x3fa960  size 51 B  kind function
// class -
// symbol sub_1E5DCFFA960  category unclassified
// body is Hex-Rays output, unmodified: 003fa960.c
// RVA 0x3FA960  EA 0x1E5DCFFA960  size 51
// name sub_1E5DCFFA960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFA960(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  if ( !*(_QWORD *)(a1 + 24) )
    return 0;
  v3 = sub_1E5DD002BB0(a1, 0);
  if ( v3 == -1 )
    return 0;
  *a2 = v3;
  return 1;
}

