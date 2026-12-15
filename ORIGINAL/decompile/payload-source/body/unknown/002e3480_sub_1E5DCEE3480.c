// RVA 0x2e3480  size 115 B  kind function
// class -
// symbol sub_1E5DCEE3480  category unknown
// body is Hex-Rays output, unmodified: 002e3480.c
// RVA 0x2E3480  EA 0x1E5DCEE3480  size 115
// name sub_1E5DCEE3480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE3480(__int64 a1, __int64 a2, const void **a3)
{
  char *v4; // r8
  const void **v6; // rax

  v4 = (char *)&qword_1E5DD2FACF0;
  if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
    v4 = (char *)qword_1E5DD2FACF0;
  v6 = sub_1E5DCC20E50(a3, 0, v4, xmmword_1E5DD2FAD00);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v6;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v6 + 1);
  *(_BYTE *)v6 = 0;
  v6[2] = nullptr;
  v6[3] = (const void *)15;
  return a1;
}

