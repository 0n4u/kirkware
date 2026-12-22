// RVA 0x1b2f50  size 391 B  kind function
// class -
// symbol sub_1E5DCDB2F50  category engine-netvar
// body is Hex-Rays output, unmodified: 001b2f50.c
// RVA 0x1B2F50  EA 0x1E5DCDB2F50  size 391
// name sub_1E5DCDB2F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCDB2F50(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  void (__fastcall *v5)(__int64); // rbp
  __int64 v6; // rax
  char v7; // al
  __int64 *v8; // rbx
  __int64 v9; // rsi
  unsigned int v10; // eax
  double v12; // xmm0_8
  _QWORD *v13; // rdi
  __int128 v14; // xmm6
  __int64 (__fastcall **v15)(_QWORD *); // rbx
  unsigned int v16; // eax

  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
  (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
    *(_QWORD *)(a1 + 40),
    0xFFFFFFFFLL,
    &dword_1E5DD24781C);
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 240LL);
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
  v5(v4);
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
    *(_QWORD *)(a1 + 40),
    1,
    1,
    0);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
  (*(void (__fastcall **)(_QWORD, const char *, _QWORD))(**(_QWORD **)(a1 + 40) + 232LL))(
    *(_QWORD *)(a1 + 40),
    "GetDispersion",
    0);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 24LL))(*(_QWORD *)(a1 + 40), 4294967294LL);
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 40) + 312LL))(
         *(_QWORD *)(a1 + 40),
         0xFFFFFFFFLL,
         6);
  v8 = *(__int64 **)(a1 + 40);
  v9 = *v8;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64 *, __int64))(v9 + 8))(v8, 4294967294LL);
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
      *(_QWORD *)(a1 + 40),
      1,
      1,
      0);
    v12 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 192LL))(
            *(_QWORD *)(a1 + 40),
            0xFFFFFFFFLL);
    v13 = *(_QWORD **)(a1 + 40);
    v14 = 0;
    *(float *)&v14 = v12;
    v15 = (__int64 (__fastcall **)(_QWORD *))*v13;
    v16 = (*(__int64 (__fastcall **)(_QWORD *))*v13)(v13);
    ((void (__fastcall *)(_QWORD *, _QWORD))v15[2])(v13, v16);
    *(float *)&v14 = (float)(*(float *)&v14 * 0.00092592591) / 10.0;
    return (__m128)v14;
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64 *))v9)(v8);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v9 + 16))(v8, v10);
    return (__m128)0LL;
  }
}

