// RVA 0x107250  size 140 B  kind function
// class -
// symbol sub_1E5DCD07250  category unclassified
// body is Hex-Rays output, unmodified: 00107250.c
// RVA 0x107250  EA 0x1E5DCD07250  size 140
// name sub_1E5DCD07250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD07250(__int64 *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  result = (_QWORD *)*a1;
  *(_BYTE *)(*a1 + 976) = 0;
  v2 = *a1;
  if ( *(_BYTE *)(*a1 + 977) )
  {
    *(_BYTE *)(v2 + 977) = 0;
    v4 = 0;
    v5 = 0;
    v6 = 15;
    LOBYTE(v4) = 0;
    sub_1E5DCD0F880(v2, 1000, &v4);
    *(_DWORD *)(v2 + 972) = 1;
    v3 = *(_QWORD *)(v2 + 112);
    result = sub_1E5DCCD6C60(&v7);
    *(_QWORD *)(v2 + 304) = *(_QWORD *)(v3 + 256) + *result;
  }
  return result;
}

