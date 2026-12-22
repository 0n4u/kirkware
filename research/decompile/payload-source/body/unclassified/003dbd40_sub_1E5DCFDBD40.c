// RVA 0x3dbd40  size 327 B  kind function
// class -
// symbol sub_1E5DCFDBD40  category unclassified
// body is Hex-Rays output, unmodified: 003dbd40.c
// RVA 0x3DBD40  EA 0x1E5DCFDBD40  size 327
// name sub_1E5DCFDBD40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDBD40(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rbp
  void *v7; // rax
  bool v8; // zf
  __int128 v9; // [rsp+30h] [rbp-18h]
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF

  v3 = a2;
  v5 = **(_QWORD **)(a1 + 8);
  v9 = *(_OWORD *)(a1 + 144);
  if ( a3 )
    return 132;
  if ( !*(_BYTE *)(a1 + 121) )
    return 158;
  if ( !*(_BYTE *)(a1 + 120) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 128))(a1 + 160);
    *(_BYTE *)(a1 + 120) = 1;
  }
  if ( *(_BYTE *)(a1 + 121) )
  {
    LOBYTE(a2) = 1;
    ((void (__fastcall *)(__int64, __int64, __int64))_mm_srli_si128(*(__m128i *)(a1 + 144), 8).m128i_i64[0])(
      v3,
      a2,
      a1 + 160);
  }
  v7 = sub_1E5DCF7CC10(v5, *(_DWORD *)(v3 + 104) * *(_DWORD *)(v3 + 112), (int *)&v10);
  v8 = v10 == 0;
  *(_QWORD *)(v3 + 120) = v7;
  if ( v8 )
  {
    v10 = ((__int64 (__fastcall *)(__int64, __int64))v9)(v3, a1 + 160);
    if ( v10 )
    {
      sub_1E5DCF7CD10(v5, *(_QWORD *)(v3 + 120));
      *(_QWORD *)(v3 + 120) = 0;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 240) + 8LL) |= 1u;
    }
  }
  return v10;
}

