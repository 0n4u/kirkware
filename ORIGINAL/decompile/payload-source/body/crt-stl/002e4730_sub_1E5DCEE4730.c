// RVA 0x2e4730  size 228 B  kind function
// class -
// symbol sub_1E5DCEE4730  category crt-stl
// body is Hex-Rays output, unmodified: 002e4730.c
// RVA 0x2E4730  EA 0x1E5DCEE4730  size 228
// name sub_1E5DCEE4730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE4730(char *a1)
{
  char *v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v6; // rcx
  char *v7; // rax
  __int64 v8; // rcx
  _BYTE v9[264]; // [rsp+20h] [rbp-108h] BYREF

  v1 = a1;
  v2 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) > 0xFu )
    v1 = *(char **)a1;
  if ( !v2 )
    return -1;
  v3 = v2 - 1;
  v4 = -1;
  if ( v3 != -1 )
    v4 = v3;
  if ( (unsigned __int64)(v4 + 2) >= 0x10 )
    return sub_1E5DD09F670(v1, v4 + 1, ".", 1);
  memset(v9, 0, 0x100u);
  v6 = (unsigned __int8)v1[v4];
  v7 = &v1[v4];
  v9[46] = 1;
  if ( v9[v6] )
    return v7 - v1;
  while ( v7 != v1 )
  {
    v8 = (unsigned __int8)*--v7;
    if ( v9[v8] )
      return v7 - v1;
  }
  return -1;
}

