// RVA 0x3961c0  size 215 B  kind function
// class -
// symbol sub_1E5DCF961C0  category unclassified
// body is Hex-Rays output, unmodified: 003961c0.c
// RVA 0x3961C0  EA 0x1E5DCF961C0  size 215
// name sub_1E5DCF961C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF961C0(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 result; // rax

  v1 = *a1;
  v3 = a1[51];
  v4 = *(_QWORD *)(v1 + 152);
  if ( v3 )
  {
    sub_1E5DCF8C8C0(v3);
    a1[51] = 0;
  }
  sub_1E5DCF7CD10(v4, a1[40]);
  v5 = a1[42];
  a1[40] = 0;
  *((_DWORD *)a1 + 79) = 0;
  sub_1E5DCF7CD10(v4, v5);
  a1[42] = 0;
  *((_WORD *)a1 + 164) = 0;
  sub_1E5DCF95130(a1 + 43);
  sub_1E5DCF7CD10(v4, a1[21]);
  v6 = a1[23];
  a1[21] = 0;
  result = sub_1E5DCF7CD10(v4, v6);
  a1[23] = 0;
  a1[20] = 0;
  a1[22] = 0;
  a1[24] = 0;
  a1[52] = -1;
  return result;
}

