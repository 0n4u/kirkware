// RVA 0x4eabac  size 112 B  kind function
// class -
// symbol sub_1E5DD0EABAC  category unknown
// body is Hex-Rays output, unmodified: 004eabac.c
// RVA 0x4EABAC  EA 0x1E5DD0EABAC  size 112
// name sub_1E5DD0EABAC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EABAC(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 *v3; // rdi
  __int64 v4; // rbx

  v2 = sub_1E5DD0DE8B8(a1, a2);
  v3 = (__int64 *)(v2 + 144);
  if ( (*(_DWORD *)(v2 + 936) & dword_1E5DD2F945C) == 0 || (v4 = *v3) == 0 )
  {
    sub_1E5DD0DBA18(4);
    v4 = sub_1E5DD0EAC1C(v3, qword_1E5DD3E5C98[0]);
    sub_1E5DD0DBA6C(4);
    if ( !v4 )
      sub_1E5DD0CEBC4();
  }
  return v4;
}

