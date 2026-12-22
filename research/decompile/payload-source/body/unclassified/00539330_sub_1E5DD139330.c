// RVA 0x539330  size 167 B  kind function
// class -
// symbol sub_1E5DD139330  category unclassified
// body is Hex-Rays output, unmodified: 00539330.c
// RVA 0x539330  EA 0x1E5DD139330  size 167
// name sub_1E5DD139330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD139330(__int64 a1)
{
  __int64 v2; // rcx

  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    8219,
    "=> handshake wrapup: final free");
  sub_1E5DD138F80(a1);
  sub_1E5DD0C58E0(*(LPVOID *)(a1 + 112));
  v2 = *(_QWORD *)(a1 + 136);
  *(_QWORD *)(a1 + 112) = 0;
  if ( v2 )
  {
    sub_1E5DD142950(v2);
    sub_1E5DD0C58E0(*(LPVOID *)(a1 + 136));
  }
  *(_QWORD *)(a1 + 136) = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0;
  return sub_1E5DD1599B0(
           a1,
           3,
           (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
           8238,
           "<= handshake wrapup: final free");
}

