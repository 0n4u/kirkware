// RVA 0x4cb170  size 181 B  kind function
// class -
// symbol sub_1E5DD0CB170  category crt-stl
// body is Hex-Rays output, unmodified: 004cb170.c
// RVA 0x4CB170  EA 0x1E5DD0CB170  size 181
// name sub_1E5DD0CB170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CB170(int a1)
{
  __int64 v1; // rbx
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1;
  if ( a1 == 9 )
    return 64;
  v3 = a1 + 1;
  if ( dword_1E5DD3E5C90 )
  {
    v4 = sub_1E5DD0DE8B8();
    v5 = *(_QWORD *)(v4 + 144);
    sub_1E5DD0E07A0(v4, &v5);
    if ( v3 <= 0x100 )
      return *(_WORD *)(*(_QWORD *)v5 + 2 * v1) & 0x40;
    if ( *(int *)(v5 + 8) > 1 )
      return sub_1E5DD0E3258((unsigned int)v1);
  }
  else if ( v3 <= 0x100 )
  {
    return off_1E5DD2F92A0[a1] & 0x40;
  }
  return 0;
}

