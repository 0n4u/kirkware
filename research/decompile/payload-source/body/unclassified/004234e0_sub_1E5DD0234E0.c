// RVA 0x4234e0  size 92 B  kind function
// class -
// symbol sub_1E5DD0234E0  category unclassified
// body is Hex-Rays output, unmodified: 004234e0.c
// RVA 0x4234E0  EA 0x1E5DD0234E0  size 92
// name sub_1E5DD0234E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0234E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx

  v3 = *(_QWORD *)(a1 + 24);
  if ( !*(_BYTE *)(a1 + 490) || !*(_QWORD *)(v3 + 1872) )
    return sub_1E5DD023260(a1, v3, a3);
  a3 = 73;
  if ( *(_BYTE *)(a1 + 4964) )
    a3 = 65;
  if ( *(char *)(v3 + 1904) == (_DWORD)a3 )
    return sub_1E5DD023260(a1, v3, a3);
  *(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL) = 1;
  return sub_1E5DD021610(a1, v3, *(_BYTE *)(a1 + 4964), 0x13u);
}

