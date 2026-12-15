// RVA 0x405270  size 168 B  kind function
// class -
// symbol sub_1E5DD005270  category unclassified
// body is Hex-Rays output, unmodified: 00405270.c
// RVA 0x405270  EA 0x1E5DD005270  size 168
// name sub_1E5DD005270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD005270(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 **v4; // rdi
  __int64 result; // rax
  __int64 **v6; // rdi
  __int64 **v7; // rdi

  v2 = *(_QWORD **)(a1 + 16);
  v4 = (__int64 **)v2[4];
  if ( v4 )
  {
    if ( v4[5] )
      sub_1E5DD0021F0(v4 + 5, a2);
    result = off_1E5DD2F6DA0(v4);
  }
  v2[4] = 0;
  v6 = (__int64 **)v2[5];
  if ( v6 )
  {
    if ( v6[5] )
      sub_1E5DD0021F0(v6 + 5, a2);
    result = off_1E5DD2F6DA0(v6);
  }
  v2[5] = 0;
  v7 = (__int64 **)v2[6];
  if ( v7 )
  {
    if ( v7[5] )
      sub_1E5DD0021F0(v7 + 5, a2);
    result = off_1E5DD2F6DA0(v7);
  }
  v2[6] = 0;
  return result;
}

