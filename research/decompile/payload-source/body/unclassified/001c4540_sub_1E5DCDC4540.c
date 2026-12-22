// RVA 0x1c4540  size 154 B  kind function
// class -
// symbol sub_1E5DCDC4540  category unclassified
// body is Hex-Rays output, unmodified: 001c4540.c
// RVA 0x1C4540  EA 0x1E5DCDC4540  size 154
// name sub_1E5DCDC4540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC4540(_QWORD *a1)
{
  __int64 result; // rax
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx

  sub_1E5DCDF72D0();
  result = sub_1E5DCDFBFE0(a1 + 21);
  v3 = (void *)a1[23];
  if ( v3 )
    result = sub_1E5DCDCA910(v3);
  v4 = (void *)a1[16];
  if ( v4 )
    result = sub_1E5DCDCA910(v4);
  v5 = (void *)a1[14];
  if ( v5 )
    result = sub_1E5DCDCA910(v5);
  v6 = (void *)a1[12];
  if ( v6 )
    result = sub_1E5DCDCA910(v6);
  v7 = (void *)a1[5];
  if ( v7 )
    result = sub_1E5DCDCA910(v7);
  v8 = (void *)a1[3];
  if ( v8 )
    result = sub_1E5DCDCA910(v8);
  v9 = (void *)a1[1];
  if ( v9 )
    return sub_1E5DCDCA910(v9);
  return result;
}

