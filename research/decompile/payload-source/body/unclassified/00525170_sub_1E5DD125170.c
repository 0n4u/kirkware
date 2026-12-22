// RVA 0x525170  size 191 B  kind function
// class -
// symbol sub_1E5DD125170  category unclassified
// body is Hex-Rays output, unmodified: 00525170.c
// RVA 0x525170  EA 0x1E5DD125170  size 191
// name sub_1E5DD125170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD125170()
{
  unsigned int v0; // ebx
  __int64 v2; // [rsp+20h] [rbp-78h] BYREF
  int v3; // [rsp+28h] [rbp-70h]
  int v4; // [rsp+2Ch] [rbp-6Ch]
  int v5; // [rsp+30h] [rbp-68h]
  int v6; // [rsp+34h] [rbp-64h]
  int v7; // [rsp+38h] [rbp-60h]
  __int128 v8; // [rsp+3Ch] [rbp-5Ch]
  __int128 v9; // [rsp+4Ch] [rbp-4Ch]
  __int128 v10; // [rsp+5Ch] [rbp-3Ch]
  __int128 v11; // [rsp+6Ch] [rbp-2Ch]

  v3 = 1732584193;
  v4 = -271733879;
  v5 = -1732584194;
  v6 = 271733878;
  v7 = -1009589776;
  v2 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v0 = sub_1E5DD125340(&v2);
  if ( !v0 )
    v0 = sub_1E5DD125230(&v2);
  sub_1E5DD1016B0(&v2, 0x5Cu);
  return v0;
}

