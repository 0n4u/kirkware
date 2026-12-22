// RVA 0x660c0  size 329 B  kind function
// class -
// symbol sub_1E5DCC660C0  category unclassified
// body is Hex-Rays output, unmodified: 000660c0.c
// RVA 0x660C0  EA 0x1E5DCC660C0  size 329
// name sub_1E5DCC660C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC660C0(__int64 a1, unsigned int a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdi

  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 88LL))(
    *(_QWORD *)(a1 + 128),
    *(_QWORD *)(a1 + 120));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 96LL))(
    *(_QWORD *)(a1 + 128),
    *(unsigned int *)(a1 + 136));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 16LL))(*(_QWORD *)(a1 + 128), a2);
  v4 = *(_QWORD *)(a1 + 104);
  v5 = *(_QWORD *)(a1 + 120);
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 56LL))(*(_QWORD *)(a1 + 128));
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 72LL))(v4, v5, v6 - v5);
  v8 = *(_QWORD *)(a1 + 120);
  if ( v7 != (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 56LL))(*(_QWORD *)(a1 + 128)) - v8 )
    return 0xFFFFFFFFLL;
  while ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(*(_QWORD *)(a1 + 128)) && v7 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 88LL))(
      *(_QWORD *)(a1 + 128),
      *(_QWORD *)(a1 + 120));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 96LL))(
      *(_QWORD *)(a1 + 128),
      *(unsigned int *)(a1 + 136));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 16LL))(*(_QWORD *)(a1 + 128), a2);
    v9 = *(_QWORD *)(a1 + 104);
    v10 = *(_QWORD *)(a1 + 120);
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 56LL))(*(_QWORD *)(a1 + 128));
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 72LL))(v9, v10, v11 - v10);
    v12 = *(_QWORD *)(a1 + 120);
    if ( v7 != (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 56LL))(*(_QWORD *)(a1 + 128)) - v12 )
      return 0xFFFFFFFFLL;
  }
  return 0;
}

