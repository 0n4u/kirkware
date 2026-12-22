// RVA 0x2cb0a0  size 202 B  kind function
// class -
// symbol sub_1E5DCECB0A0  category crt-stl
// body is Hex-Rays output, unmodified: 002cb0a0.c
// RVA 0x2CB0A0  EA 0x1E5DCECB0A0  size 202
// name sub_1E5DCECB0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCECB0A0(__int64 a1, const void **a2, const void **a3)
{
  const void *v4; // rdx
  const void *v6; // rcx
  size_t v7; // r8
  const void *v8; // rdx
  const void *v9; // rcx
  size_t v10; // r8
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx

  v4 = a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v4 = *a3;
  v6 = a2;
  v7 = (size_t)a2[2];
  if ( (unsigned __int64)a2[3] > 0xF )
    v6 = *a2;
  if ( (const void *)v7 != a3[2] || v7 && memcmp(v6, v4, v7) )
    return (unsigned __int8)sub_1E5DCC2E140(a2, a3) >> 7;
  v8 = a3 + 8;
  if ( (unsigned __int64)a3[11] > 0xF )
    v8 = a3[8];
  v9 = a2 + 8;
  v10 = (size_t)a2[10];
  if ( (unsigned __int64)a2[11] > 0xF )
    v9 = a2[8];
  if ( (const void *)v10 == a3[10] && (!v10 || !memcmp(v9, v8, v10)) )
  {
    v11 = a3 + 4;
    v12 = a2 + 4;
  }
  else
  {
    v11 = a3 + 8;
    v12 = a2 + 8;
  }
  return (unsigned __int8)sub_1E5DCC2E140(v12, v11) >> 7;
}

