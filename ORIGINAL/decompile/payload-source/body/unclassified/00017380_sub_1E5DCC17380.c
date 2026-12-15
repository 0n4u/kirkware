// RVA 0x17380  size 146 B  kind function
// class -
// symbol sub_1E5DCC17380  category unclassified
// body is Hex-Rays output, unmodified: 00017380.c
// RVA 0x17380  EA 0x1E5DCC17380  size 146
// name sub_1E5DCC17380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC17380(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  sub_1E5DD09FF4C();
  v2 = (void *)a1[11];
  if ( v2 )
    sub_1E5DD0C58E0(v2);
  a1[11] = 0;
  v3 = (void *)a1[9];
  if ( v3 )
    sub_1E5DD0C58E0(v3);
  a1[9] = 0;
  v4 = (void *)a1[7];
  if ( v4 )
    sub_1E5DD0C58E0(v4);
  a1[7] = 0;
  v5 = (void *)a1[5];
  if ( v5 )
    sub_1E5DD0C58E0(v5);
  a1[5] = 0;
  v6 = (void *)a1[3];
  if ( v6 )
    sub_1E5DD0C58E0(v6);
  a1[3] = 0;
  v7 = (void *)a1[1];
  if ( v7 )
    sub_1E5DD0C58E0(v7);
  a1[1] = 0;
  return sub_1E5DD09FC74(a1);
}

