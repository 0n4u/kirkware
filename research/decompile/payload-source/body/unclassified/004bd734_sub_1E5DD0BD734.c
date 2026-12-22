// RVA 0x4bd734  size 83 B  kind function
// class -
// symbol sub_1E5DD0BD734  category unclassified
// body is Hex-Rays output, unmodified: 004bd734.c
// RVA 0x4BD734  EA 0x1E5DD0BD734  size 83
// name sub_1E5DD0BD734
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BD734(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a1 != *(_QWORD *)(sub_1E5DD0BE3E4() + 88) || (v2 = *(_QWORD *)(sub_1E5DD0BE3E4() + 88)) == 0 )
LABEL_7:
    sub_1E5DD0CEBC4(v3, v2);
  while ( 1 )
  {
    v4 = *(_QWORD *)(v2 + 8);
    if ( a1 == v2 )
      break;
    v2 = *(_QWORD *)(v2 + 8);
    if ( !v4 )
      goto LABEL_7;
  }
  result = sub_1E5DD0BE3E4();
  *(_QWORD *)(result + 88) = v4;
  return result;
}

