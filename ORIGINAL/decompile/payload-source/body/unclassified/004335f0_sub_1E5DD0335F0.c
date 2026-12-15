// RVA 0x4335f0  size 79 B  kind function
// class -
// symbol sub_1E5DD0335F0  category unclassified
// body is Hex-Rays output, unmodified: 004335f0.c
// RVA 0x4335F0  EA 0x1E5DD0335F0  size 79
// name sub_1E5DD0335F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0335F0(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 *a4)
{
  __int64 v4; // rax
  __int64 v8; // r8
  BOOL v9; // edx

  v4 = *(_QWORD *)(a1 + 24);
  v8 = *(_QWORD *)(v4 + 1024);
  v9 = v8 != -1 && v8 == *(_QWORD *)(v4 + 576);
  if ( *(unsigned int *)(a1 + 1716) < a3 )
    a3 = *(unsigned int *)(a1 + 1716);
  return sub_1E5DD002E40(a1, v9, a2, a3, a4);
}

