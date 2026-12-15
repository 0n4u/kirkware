// RVA 0x1b2d20  size 547 B  kind function
// class -
// symbol sub_1E5DCDB2D20  category unknown
// body is Hex-Rays output, unmodified: 001b2d20.c
// RVA 0x1B2D20  EA 0x1E5DCDB2D20  size 547
// name sub_1E5DCDB2D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCDB2D20(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  void (__fastcall *v5)(__int64); // rbp
  __int64 v6; // rax
  char v7; // al
  _QWORD *v8; // rbx
  _QWORD *v9; // rcx
  __int64 v10; // rsi
  unsigned int v11; // eax
  __int128 v13; // xmm7
  char v14; // al
  double v15; // xmm0_8
  _QWORD *v16; // rdi
  float v17; // xmm6_4
  __int64 (__fastcall **v18)(_QWORD *); // rbx
  unsigned int v19; // eax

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
    "AccuracyMOA",
    0);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 24LL))(*(_QWORD *)(a1 + 40), 4294967294LL);
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 40) + 312LL))(
         *(_QWORD *)(a1 + 40),
         0xFFFFFFFFLL,
         3);
  v8 = *(_QWORD **)(a1 + 40);
  v9 = v8;
  v10 = *v8;
  if ( !v7 )
    goto LABEL_4;
  v13 = 0;
  *(float *)&v13 = (*(double (__fastcall **)(_QWORD *, __int64))(v10 + 192))(v8, 0xFFFFFFFFLL);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 16LL))(*(_QWORD *)(a1 + 40), 1);
  (*(void (__fastcall **)(_QWORD, const char *, _QWORD))(**(_QWORD **)(a1 + 40) + 232LL))(
    *(_QWORD *)(a1 + 40),
    "GetBuff_Mult",
    0);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 24LL))(*(_QWORD *)(a1 + 40), 4294967294LL);
  v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 40) + 312LL))(
          *(_QWORD *)(a1 + 40),
          0xFFFFFFFFLL,
          6);
  v8 = *(_QWORD **)(a1 + 40);
  v9 = v8;
  v10 = *v8;
  if ( v14 )
  {
    (*(void (__fastcall **)(_QWORD *, __int64))(v10 + 8))(v8, 4294967294LL);
    (*(void (__fastcall **)(_QWORD, const char *, _QWORD))(**(_QWORD **)(a1 + 40) + 232LL))(
      *(_QWORD *)(a1 + 40),
      "Mult_AccuracyMOA",
      0);
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
      *(_QWORD *)(a1 + 40),
      2,
      1,
      0);
    v15 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 192LL))(
            *(_QWORD *)(a1 + 40),
            0xFFFFFFFFLL);
    v16 = *(_QWORD **)(a1 + 40);
    v17 = v15;
    v18 = (__int64 (__fastcall **)(_QWORD *))*v16;
    v19 = (*(__int64 (__fastcall **)(_QWORD *))*v16)(v16);
    ((void (__fastcall *)(_QWORD *, _QWORD))v18[2])(v16, v19);
    *(float *)&v13 = (float)(*(float *)&v13 * 0.00092592591) * v17;
    return (__m128)v13;
  }
  else
  {
LABEL_4:
    v11 = (*(__int64 (__fastcall **)(_QWORD *))v10)(v9);
    (*(void (__fastcall **)(_QWORD *, _QWORD))(v10 + 16))(v8, v11);
    return (__m128)0LL;
  }
}

