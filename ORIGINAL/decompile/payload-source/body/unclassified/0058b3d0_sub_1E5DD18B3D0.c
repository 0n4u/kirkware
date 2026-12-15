// RVA 0x58b3d0  size 118 B  kind function
// class -
// symbol sub_1E5DD18B3D0  category unclassified
// body is Hex-Rays output, unmodified: 0058b3d0.c
// RVA 0x58B3D0  EA 0x1E5DD18B3D0  size 118
// name sub_1E5DD18B3D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18B3D0()
{
  void *v0; // rcx

  if ( (unsigned __int64)qword_1E5DD2FA6C8 > 0xF )
  {
    v0 = (void *)qword_1E5DD2FA6B0;
    if ( (unsigned __int64)(qword_1E5DD2FA6C8 + 1) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD2FA6B0 - *(_QWORD *)(qword_1E5DD2FA6B0 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v0 = *(void **)(qword_1E5DD2FA6B0 - 8);
    }
    operator_delete(v0);
  }
  unk_1E5DD2FA6C0 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(qword_1E5DD2FA6B0) = 0;
}

