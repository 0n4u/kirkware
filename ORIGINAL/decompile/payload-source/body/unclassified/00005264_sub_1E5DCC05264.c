// RVA 0x5264  size 70 B  kind function
// class -
// symbol sub_1E5DCC05264  category unclassified
// body is Hex-Rays output, unmodified: 00005264.c
// RVA 0x5264  EA 0x1E5DCC05264  size 70
// name sub_1E5DCC05264
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC05264()
{
  __int64 *v0; // r8
  __int64 result; // rax

  v0 = &qword_1E5DD3E4D20;
  qword_1E5DD3E5098 = (__int64)&qword_1E5DD3E4D20;
  if ( qword_1E5DD3E5090 )
  {
    result = *(_QWORD *)qword_1E5DD3E5090;
    *(_QWORD *)(*(int *)(*(_QWORD *)qword_1E5DD3E5090 + 4LL) + qword_1E5DD3E5090 + 80) = &qword_1E5DD3E4D20;
    v0 = (__int64 *)qword_1E5DD3E5098;
  }
  if ( qword_1E5DD3E50A0 )
  {
    result = *(_QWORD *)qword_1E5DD3E50A0;
    *(_QWORD *)(*(int *)(*(_QWORD *)qword_1E5DD3E50A0 + 4LL) + qword_1E5DD3E50A0 + 80) = v0;
  }
  return result;
}

