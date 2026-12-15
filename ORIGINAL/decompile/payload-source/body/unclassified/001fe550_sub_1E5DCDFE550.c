// RVA 0x1fe550  size 66 B  kind function
// class -
// symbol sub_1E5DCDFE550  category unclassified
// body is Hex-Rays output, unmodified: 001fe550.c
// RVA 0x1FE550  EA 0x1E5DCDFE550  size 66
// name sub_1E5DCDFE550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFE550(_QWORD *a1)
{
  __int64 result; // rax
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  result = sub_1E5DCDFE5A0(a1);
  v3 = (void *)a1[6];
  if ( v3 )
    result = sub_1E5DCDCA910(v3);
  v4 = (void *)a1[4];
  if ( v4 )
    result = sub_1E5DCDCA910(v4);
  v5 = (void *)a1[1];
  if ( v5 )
    return sub_1E5DCDCA910(v5);
  return result;
}

