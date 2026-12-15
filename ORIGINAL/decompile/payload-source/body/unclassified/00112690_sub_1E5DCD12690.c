// RVA 0x112690  size 154 B  kind function
// class -
// symbol sub_1E5DCD12690  category unclassified
// body is Hex-Rays output, unmodified: 00112690.c
// RVA 0x112690  EA 0x1E5DCD12690  size 154
// name sub_1E5DCD12690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD12690(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rcx

  v6 = llhttp_execute(a1 + 320);
  v8 = *(_QWORD *)(a1 + 360);
  if ( v8 )
  {
    v9 = v8 - a2;
    if ( v9 > a3 )
      return sub_1E5DCD0F970(a1, v7);
  }
  else
  {
    v9 = a3;
  }
  *(_QWORD *)(a1 + 680) += v9;
  *(_QWORD *)(a1 + 776) -= v9;
  *(_QWORD *)(a1 + 768) += v9;
  if ( v6 && (unsigned int)(v6 - 21) > 1 )
    return sub_1E5DCD0F970(a1, v7);
  if ( *(_BYTE *)(a1 + 688) )
    return sub_1E5DCD146E0(a1);
  else
    return sub_1E5DCD12730(a1);
}

