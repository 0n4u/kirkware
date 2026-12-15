// RVA 0x434f60  size 141 B  kind function
// class -
// symbol sub_1E5DD034F60  category unclassified
// body is Hex-Rays output, unmodified: 00434f60.c
// RVA 0x434F60  EA 0x1E5DD034F60  size 141
// name sub_1E5DD034F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD034F60(__int64 a1)
{
  __int64 v1; // rax
  __int64 result; // rax
  unsigned int v4; // edi
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( !v1 || (*(_BYTE *)(*(_QWORD *)(v1 + 992) + 148LL) & 3) == 0 || sub_1E5DCFE79B0(a1, "hds-collect") )
    return 0;
  result = sub_1E5DCFE78C0(&v5, a1, (__int64)&off_1E5DD1BC368, 2);
  if ( (_DWORD)result )
    return result;
  v4 = sub_1E5DCFE7830(a1, (__int64)v5);
  if ( !v4 )
    return 0;
  sub_1E5DCFE7980(a1, v5);
  return v4;
}

