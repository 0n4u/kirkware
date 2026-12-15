// RVA 0x544d60  size 64 B  kind function
// class -
// symbol sub_1E5DD144D60  category unclassified
// body is Hex-Rays output, unmodified: 00544d60.c
// RVA 0x544D60  EA 0x1E5DD144D60  size 64
// name sub_1E5DD144D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD144D60(__int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rax
  unsigned __int64 v3; // rdx

  v1 = *(_QWORD *)(a1 + 408);
  v2 = sub_1E5DD138220(a1);
  v3 = 16765;
  if ( (unsigned __int64)(v2 - 1) <= 0x417B )
    v3 = v2;
  if ( v1 <= v3 )
    return (unsigned int)(v3 - v1);
  else
    return 4294939648LL;
}

