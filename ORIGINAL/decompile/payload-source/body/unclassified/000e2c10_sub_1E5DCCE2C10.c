// RVA 0xe2c10  size 199 B  kind function
// class -
// symbol sub_1E5DCCE2C10  category unclassified
// body is Hex-Rays output, unmodified: 000e2c10.c
// RVA 0xE2C10  EA 0x1E5DCCE2C10  size 199
// name sub_1E5DCCE2C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2C10(__int64 a1, const void *a2, size_t a3)
{
  __int64 v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rdx

  v5 = *(_QWORD *)(a1 + 48);
  if ( !*(_QWORD *)(v5 + 256) )
  {
    v6 = (_QWORD *)sub_1E5DD09BEE4(24);
    *v6 = 0;
    v6[1] = 0;
    v6[2] = 0;
    v7 = *(_QWORD *)(v5 + 256);
    *(_QWORD *)(v5 + 256) = v6;
    if ( v7 )
      sub_1E5DCD08680();
  }
  if ( (__int64)(*(_QWORD *)(*(_QWORD *)(v5 + 256) + 8LL) - **(_QWORD **)(v5 + 256)) >> 6 == *(_QWORD *)(v5 + 312) )
    return 0xFFFFFFFFLL;
  if ( a3 + *(_QWORD *)(v5 + 168) > *(_QWORD *)(v5 + 296) )
    return 0xFFFFFFFFLL;
  sub_1E5DCC2A7F0((void **)(v5 + 152), a2, a3);
  return 0;
}

