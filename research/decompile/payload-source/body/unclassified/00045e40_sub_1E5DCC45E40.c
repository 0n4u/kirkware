// RVA 0x45e40  size 103 B  kind function
// class -
// symbol sub_1E5DCC45E40  category unclassified
// body is Hex-Rays output, unmodified: 00045e40.c
// RVA 0x45E40  EA 0x1E5DCC45E40  size 103
// name sub_1E5DCC45E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC45E40(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  sub_1E5DCC454C0((__int64 *)(a1 + 192), *(_BYTE *)(a1 + 184));
  v3 = *(_QWORD *)(a1 + 168);
  if ( v3 )
  {
    LOBYTE(v2) = v3 != a1 + 112;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2);
    *(_QWORD *)(a1 + 168) = 0;
  }
  sub_1E5DCC2E490(a1 + 64);
  sub_1E5DCC2E490(a1 + 32);
  sub_1E5DCC0E9C0(a1 + 8);
}

