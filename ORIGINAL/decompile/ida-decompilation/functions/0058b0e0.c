// RVA 0x58B0E0  EA 0x1E5DD18B0E0  size 118
// name sub_1E5DD18B0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18B0E0()
{
  void *v0; // rcx

  if ( *((_QWORD *)&xmmword_1E5DD7697E0 + 1) > 0xFu )
  {
    v0 = (void *)qword_1E5DD7697D0;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_1E5DD7697E0 + 1) + 1LL) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD7697D0 - *(_QWORD *)(qword_1E5DD7697D0 - 8) - 8) > 0x1F )
      {
        sub_1E5DD0C2024();
        JUMPOUT(0x1E5DD18B155LL);
      }
      v0 = *(void **)(qword_1E5DD7697D0 - 8);
    }
    sub_1E5DD09C290(v0);
  }
  xmmword_1E5DD7697E0 = (__int128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(qword_1E5DD7697D0) = 0;
}

