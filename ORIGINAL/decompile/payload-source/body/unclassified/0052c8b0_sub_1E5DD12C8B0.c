// RVA 0x52c8b0  size 404 B  kind function
// class -
// symbol sub_1E5DD12C8B0  category unclassified
// body is Hex-Rays output, unmodified: 0052c8b0.c
// RVA 0x52C8B0  EA 0x1E5DD12C8B0  size 404
// name sub_1E5DD12C8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12C8B0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, void *a5, size_t a6)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r14
  unsigned __int64 v10; // rdi
  char v11; // al
  _BYTE *v12; // rcx
  char v13; // al
  _BYTE *v14; // rcx
  char v15; // al
  unsigned __int64 v17; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int32 v18; // [rsp+28h] [rbp-10h]
  unsigned __int32 v19; // [rsp+2Ch] [rbp-Ch]

  *a4 = 0;
  v7 = *(_QWORD *)(a1 + 352);
  v8 = *(_QWORD *)(a1 + 360);
  v9 = 8 * v7;
  v10 = 8 * v8;
  if ( !v7 && (v8 & 0xF) != 0 )
  {
    v11 = *(_BYTE *)(a1 + 417);
    v12 = (_BYTE *)(a1 + 400);
    if ( v11 )
    {
      if ( v11 == 2 )
        sub_1E5DD128850(v12, (__int8 *)(a1 + 400), (__int8 *)(a1 + 224));
    }
    else
    {
      sub_1E5DD12C2B0(v12, a1 + 400, a1 + 96);
    }
  }
  if ( a6 - 4 > 0xC )
    return 4294967276LL;
  if ( (*(_BYTE *)(a1 + 352) & 0xF) != 0 )
  {
    v13 = *(_BYTE *)(a1 + 417);
    v14 = (_BYTE *)(a1 + 400);
    if ( v13 )
    {
      if ( v13 == 2 )
        sub_1E5DD128850(v14, (__int8 *)(a1 + 400), (__int8 *)(a1 + 224));
    }
    else
    {
      sub_1E5DD12C2B0(v14, a1 + 400, a1 + 96);
    }
  }
  memmove(a5, (const void *)(a1 + 368), a6);
  if ( v9 || v10 )
  {
    v17 = _byteswap_uint64(v10);
    v18 = _byteswap_ulong(HIDWORD(v9));
    v19 = _byteswap_ulong(v9);
    sub_1E5DD0F9B40(a1 + 400, a1 + 400, &v17, 0x10u);
    v15 = *(_BYTE *)(a1 + 417);
    if ( v15 )
    {
      if ( v15 == 2 )
        sub_1E5DD128850((_BYTE *)(a1 + 400), (__int8 *)(a1 + 400), (__int8 *)(a1 + 224));
    }
    else
    {
      sub_1E5DD12C2B0((_QWORD *)(a1 + 400), a1 + 400, a1 + 96);
    }
    sub_1E5DD0F9B40((__int64)a5, (__int64)a5, (_QWORD *)(a1 + 400), a6);
  }
  return 0;
}

