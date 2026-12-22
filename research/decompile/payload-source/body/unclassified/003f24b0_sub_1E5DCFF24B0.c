// RVA 0x3f24b0  size 140 B  kind function
// class -
// symbol sub_1E5DCFF24B0  category unclassified
// body is Hex-Rays output, unmodified: 003f24b0.c
// RVA 0x3F24B0  EA 0x1E5DCFF24B0  size 140
// name sub_1E5DCFF24B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF24B0(__int64 a1, const char *a2, unsigned int a3)
{
  const char *v6; // rax
  _BYTE v8[256]; // [rsp+20h] [rbp-128h] BYREF

  if ( a3 == 11 || a3 - 10035 < 2 )
    return 0;
  v6 = (const char *)sub_1E5DD0126F0(a3, v8, 256);
  sub_1E5DCFE9190(a1, "Immediate connect fail for %s: %s", a2, v6);
  *(_DWORD *)(a1 + 3248) = a3;
  return 7;
}

