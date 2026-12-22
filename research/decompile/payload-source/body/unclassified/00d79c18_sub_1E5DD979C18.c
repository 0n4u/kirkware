// RVA 0xd79c18  size 18 B  kind function
// class -
// symbol sub_1E5DD979C18  category unclassified
// body is Hex-Rays output, unmodified: 00d79c18.c
// RVA 0xD79C18  EA 0x1E5DD979C18  size 18
// name sub_1E5DD979C18
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD979C18(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  __int64 v4; // rbp
  __int64 v5; // r12
  __int64 v6; // r14
  _QWORD *v8; // [rsp+10h] [rbp-18h]
  __int64 v9; // [rsp+18h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v9 = v6;
  _InterlockedExchange64(&v9, (__int64)&retaddr);
  v9 = *(_QWORD *)(v4 + 348);
  v3 = *(_BYTE *)(v9 ^ 0x7DDF81A8);
  if ( v3 == 1 || v3 == 2 )
    return sub_1E5DD9796AB();
  v9 += 1559840541;
  v8 = (_QWORD *)(v4 + 348);
  if ( *(_QWORD *)(v9 - 1559840541 + 290) )
  {
    v9 = a1;
    *v8 = -2147480229;
    *v8 += 2147480229LL;
  }
  v9 = v5;
  if ( __SETP__(3566333, 0) )
    return sub_1E5DD979873();
  else
    return sub_1E5DD979A33(-1992621561, a2, a3);
}

