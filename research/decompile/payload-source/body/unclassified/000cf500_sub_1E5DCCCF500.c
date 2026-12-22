// RVA 0xcf500  size 57 B  kind function
// class -
// symbol sub_1E5DCCCF500  category unclassified
// body is Hex-Rays output, unmodified: 000cf500.c
// RVA 0xCF500  EA 0x1E5DCCCF500  size 57
// name sub_1E5DCCCF500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCF500(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCCD3730(a1, *(_QWORD *)(a1 + 8), a2);
  result = sub_1E5DCCD59F0(*(_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 8) += 416LL;
  return result;
}

