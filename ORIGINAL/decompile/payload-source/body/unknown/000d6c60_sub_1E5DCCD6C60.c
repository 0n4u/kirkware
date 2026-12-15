// RVA 0xd6c60  size 216 B  kind function
// class -
// symbol sub_1E5DCCD6C60  category unknown
// body is Hex-Rays output, unmodified: 000d6c60.c
// RVA 0xD6C60  EA 0x1E5DCCD6C60  size 216
// name sub_1E5DCCD6C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD6C60(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax

  v2 = sub_1E5DD0A26E8();
  v3 = sub_1E5DD0A26CC();
  if ( v2 == 10000000 )
  {
    *a1 = 100 * v3;
    return a1;
  }
  else
  {
    if ( v2 == 24000000 )
      *a1 = 1000000000 * (v3 / 24000000) + 1000000000 * (v3 % 24000000) / 24000000;
    else
      *a1 = 1000000000 * (v3 / v2) + 1000000000 * (v3 % v2) / v2;
    return a1;
  }
}

