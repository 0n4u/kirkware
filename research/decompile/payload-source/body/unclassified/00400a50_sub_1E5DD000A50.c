// RVA 0x400a50  size 150 B  kind function
// class -
// symbol sub_1E5DD000A50  category unclassified
// body is Hex-Rays output, unmodified: 00400a50.c
// RVA 0x400A50  EA 0x1E5DD000A50  size 150
// name sub_1E5DD000A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD000A50(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  __int64 result; // rax

  v1 = a1 + 392;
  if ( a1 == -392 )
    return sub_1E5DD001450(0);
  v3 = *(_QWORD *)(a1 + 528);
  if ( v3 && (*(_BYTE *)(v3 + 4) & 0x20) != 0 )
    sub_1E5DCFF7940(*(_QWORD *)(a1 + 512), 5, 2);
  *(_BYTE *)(a1 + 544) = 1;
  sub_1E5DD001450(v1);
  result = *(_QWORD *)(a1 + 528);
  *(_BYTE *)(a1 + 544) = 0;
  if ( result )
  {
    if ( (*(_BYTE *)(result + 4) & 0x20) != 0 )
      return sub_1E5DCFF7980(*(_QWORD *)(a1 + 512), 5);
  }
  return result;
}

