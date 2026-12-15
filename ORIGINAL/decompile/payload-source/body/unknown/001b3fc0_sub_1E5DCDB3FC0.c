// RVA 0x1b3fc0  size 340 B  kind function
// class -
// symbol sub_1E5DCDB3FC0  category unknown
// body is Hex-Rays output, unmodified: 001b3fc0.c
// RVA 0x1B3FC0  EA 0x1E5DCDB3FC0  size 340
// name sub_1E5DCDB3FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCDB3FC0(__int64 *a1, __int64 a2, _QWORD *a3)
{
  void (__fastcall *v6)(__int64 *); // rbp
  __int64 v7; // rax
  char v8; // al
  __int64 v9; // rbx
  unsigned int v10; // eax
  double v12; // xmm0_8
  __int64 v13; // rbx
  __int128 v14; // xmm6
  unsigned int v15; // eax

  (*(void (__fastcall **)(__int64 *, _QWORD))(*a1 + 304))(a1, 0);
  (*(void (__fastcall **)(__int64 *, __int64, int *))(*a1 + 32))(a1, 0xFFFFFFFFLL, &dword_1E5DD24781C);
  v6 = *(void (__fastcall **)(__int64 *))(*a1 + 240);
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(v7);
  v6(a1);
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(*a1 + 88))(a1, 1, 1, 0);
  (*(void (__fastcall **)(__int64 *, __int64))(*a1 + 8))(a1, 0xFFFFFFFFLL);
  (*(void (__fastcall **)(__int64 *, __int64, const char *))(*a1 + 32))(a1, 0xFFFFFFFFLL, "Primary");
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 312))(a1, 0xFFFFFFFFLL, 5);
  v9 = *a1;
  if ( v8 )
  {
    if ( a3[3] > 0xFu )
      a3 = (_QWORD *)*a3;
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v9 + 32))(a1, 0xFFFFFFFFLL, a3);
    v12 = (*(double (__fastcall **)(__int64 *, __int64))(*a1 + 192))(a1, 0xFFFFFFFFLL);
    v13 = *a1;
    v14 = 0;
    *(float *)&v14 = v12;
    v15 = (*(__int64 (__fastcall **)(__int64 *))*a1)(a1);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v13 + 16))(a1, v15);
    return (__m128)v14;
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64 *))v9)(a1);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v9 + 16))(a1, v10);
    return (__m128)0xBF800000;
  }
}

