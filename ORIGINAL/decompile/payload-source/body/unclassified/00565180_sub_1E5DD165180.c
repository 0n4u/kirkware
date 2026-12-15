// RVA 0x565180  size 113 B  kind function
// class -
// symbol sub_1E5DD165180  category unclassified
// body is Hex-Rays output, unmodified: 00565180.c
// RVA 0x565180  EA 0x1E5DD165180  size 113
// name sub_1E5DD165180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD165180(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int16 *v4; // rdx
  __int16 v5; // ax
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  __int64 v8; // rdi
  int v9; // eax

  v4 = (__int16 *)*a2;
  if ( a3 - (__int64)v4 < 2 )
    return 4294954880LL;
  v5 = *v4;
  v6 = (__int64)(v4 + 1);
  v7 = __ROR2__(v5, 8);
  v8 = v7;
  *a2 = v6;
  if ( a3 - v6 < (unsigned __int64)v7 )
    return 4294954880LL;
  v9 = sub_1E5DD10A950(a1, v6, v7);
  if ( v9 )
    return (unsigned int)(v9 - 12544);
  *a2 += v8;
  return 0;
}

