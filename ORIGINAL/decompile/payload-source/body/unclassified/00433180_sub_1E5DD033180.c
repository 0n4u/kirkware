// RVA 0x433180  size 337 B  kind function
// class -
// symbol sub_1E5DD033180  category unclassified
// body is Hex-Rays output, unmodified: 00433180.c
// RVA 0x433180  EA 0x1E5DD033180  size 337
// name sub_1E5DD033180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD033180(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdx
  int v6; // eax
  __int64 v8; // rax

  v2 = *(_QWORD *)(a1 + 24);
  *a2 = 0;
  if ( *(_BYTE *)(a1 + 4969) && (*(_DWORD *)(*(_QWORD *)(v2 + 992) + 148LL) & 0x40003) == 0 )
    return 0;
  v5 = *(_QWORD *)(a1 + 272) + *(unsigned int *)(a1 + 304);
  if ( v5
    || !*(_BYTE *)(v2 + 958)
    || *(_BYTE *)(a1 + 490) && (*(_BYTE *)(*(_QWORD *)(v2 + 992) + 148LL) & 3) == 0
    || *(_DWORD *)(a1 + 2440) == 11 )
  {
    if ( !*(_BYTE *)(a1 + 4954) || v5 )
      return 0;
    sub_1E5DCFE9190(a1, "REFUSED_STREAM, retrying a fresh connect");
    *(_BYTE *)(a1 + 4954) = 0;
  }
  v6 = *(_DWORD *)(a1 + 3232);
  *(_DWORD *)(a1 + 3232) = v6 + 1;
  if ( v6 >= 5 )
  {
    sub_1E5DCFE90A0(a1, "Connection died, tried %d times before giving up", 5);
    *(_DWORD *)(a1 + 3232) = 0;
    return 55;
  }
  sub_1E5DCFE9190(a1, "Connection died, retrying a fresh connect (retry count: %d)", v6 + 1);
  v8 = off_1E5DD2F6DB0(*(_QWORD *)(a1 + 4544));
  *a2 = v8;
  if ( !v8 )
    return 27;
  sub_1E5DD004D60(v2, 1);
  *(_BYTE *)(v2 + 966) = 1;
  sub_1E5DCFE77F0(a1, 1);
  return 0;
}

