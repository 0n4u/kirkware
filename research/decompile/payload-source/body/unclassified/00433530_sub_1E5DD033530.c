// RVA 0x433530  size 43 B  kind function
// class -
// symbol sub_1E5DD033530  category unclassified
// body is Hex-Rays output, unmodified: 00433530.c
// RVA 0x433530  EA 0x1E5DD033530  size 43
// name sub_1E5DD033530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD033530(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 24);
  v2 = *(_QWORD *)(v1 + 1032);
  if ( v2 == -1 || v2 != *(_QWORD *)(v1 + 576) )
    return sub_1E5DD002A70(a1, 0);
  else
    return sub_1E5DD002A70(a1, 1);
}

