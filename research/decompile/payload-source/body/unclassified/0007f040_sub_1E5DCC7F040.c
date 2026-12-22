// RVA 0x7f040  size 155 B  kind function
// class -
// symbol sub_1E5DCC7F040  category unclassified
// body is Hex-Rays output, unmodified: 0007f040.c
// RVA 0x7F040  EA 0x1E5DCC7F040  size 155
// name sub_1E5DCC7F040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7F040(__int64 a1)
{
  char *v2; // rax
  char *v3; // rdx
  char *v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h]
  _QWORD v8[5]; // [rsp+40h] [rbp-28h] BYREF

  v2 = (char *)sub_1E5DCC52D50(v8, a1, 1u);
  v3 = v2;
  if ( *((_QWORD *)v2 + 3) <= 0xFu )
  {
    v4 = &v2[*((_QWORD *)v2 + 2)];
  }
  else
  {
    v2 = *(char **)v2;
    v4 = &v2[*((_QWORD *)v3 + 2)];
  }
  for ( ; v2 != v4; ++v2 )
  {
    if ( *v2 == 47 )
      *v2 = 92;
  }
  v7 = 0u;
  v6 = 0;
  v6 = *(_OWORD *)v3;
  v7 = *((_OWORD *)v3 + 1);
  *((_QWORD *)v3 + 2) = 0;
  *v3 = 0;
  *((_QWORD *)v3 + 3) = 15;
  sub_1E5DCC55850(a1, &v6);
  return 1;
}

