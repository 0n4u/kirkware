// RVA 0x74db0  size 352 B  kind function
// class -
// symbol sub_1E5DCC74DB0  category unknown
// body is Hex-Rays output, unmodified: 00074db0.c
// RVA 0x74DB0  EA 0x1E5DCC74DB0  size 352
// name sub_1E5DCC74DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC74DB0(_QWORD *a1, __int64 a2)
{
  char v3; // [rsp+28h] [rbp-20h]
  __int64 i; // [rsp+30h] [rbp-18h] BYREF
  __int64 v5; // [rsp+38h] [rbp-10h]

  sub_1E5DCC29BD0(a1);
  v5 = *(_QWORD *)(a2 + 16);
  if ( !v5 )
    return a1;
  for ( i = *(_QWORD *)(v5 + 56); i; i = *(_QWORD *)i )
  {
    if ( ((*(_BYTE *)(v5 + 48) ^ 3) & *(_BYTE *)(i + 8) & 3) == 0 )
    {
      v3 = *(_BYTE *)(i + 9);
      if ( v3 == 7 || v3 == 8 || v3 == 11 || v3 == 12 )
        sub_1E5DCC1E8B0((__int64)a1, &i);
    }
  }
  return a1;
}

