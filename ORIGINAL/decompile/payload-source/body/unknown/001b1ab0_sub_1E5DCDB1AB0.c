// RVA 0x1b1ab0  size 224 B  kind function
// class -
// symbol sub_1E5DCDB1AB0  category unknown
// body is Hex-Rays output, unmodified: 001b1ab0.c
// RVA 0x1B1AB0  EA 0x1E5DCDB1AB0  size 224
// name sub_1E5DCDB1AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCDB1AB0(__int64 *a1)
{
  double v3; // xmm0_8
  __int64 v4; // rbx
  __int128 v5; // xmm6
  unsigned int v6; // eax

  if ( a1 )
  {
    (*(void (__fastcall **)(__int64 *, _QWORD))(*a1 + 304))(a1, 0);
    (*(void (__fastcall **)(__int64 *, __int64, const char *))(*a1 + 32))(a1, 0xFFFFFFFFLL, "math");
    (*(void (__fastcall **)(__int64 *, __int64, const char *))(*a1 + 32))(a1, 0xFFFFFFFFLL, "Rand");
    (*(void (__fastcall **)(__int64 *))(*a1 + 240))(a1);
    (*(void (__fastcall **)(__int64 *))(*a1 + 240))(a1);
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(*a1 + 88))(a1, 2, 1, 0);
    v3 = (*(double (__fastcall **)(__int64 *, __int64))(*a1 + 192))(a1, 0xFFFFFFFFLL);
    v4 = *a1;
    v5 = 0;
    *(float *)&v5 = v3;
    v6 = (*(__int64 (__fastcall **)(__int64 *))*a1)(a1);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v4 + 16))(a1, v6);
    return (__m128)v5;
  }
  else
  {
    return (__m128)0LL;
  }
}

