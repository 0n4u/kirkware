// RVA 0x4b1ac0  size 95 B  kind function
// class -
// symbol sub_1E5DD0B1AC0  category unclassified
// body is Hex-Rays output, unmodified: 004b1ac0.c
// RVA 0x4B1AC0  EA 0x1E5DD0B1AC0  size 95
// name sub_1E5DD0B1AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0B1AC0(_QWORD *a1)
{
  int v1; // r9d
  __int64 v2; // rax
  _QWORD *v3; // rax

  v1 = 0;
  v2 = a1[2];
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  v3 = (_QWORD *)((char *)a1 + v2);
  if ( a1 == v3 )
    return v1 == 0;
  while ( 1 )
  {
    v1 = byte_1E5DD1F3700[16 * v1 + 256 + byte_1E5DD1F3700[*(unsigned __int8 *)a1]];
    if ( v1 == 1 )
      break;
    a1 = (_QWORD *)((char *)a1 + 1);
    if ( a1 == v3 )
      return v1 == 0;
  }
  return 0;
}

