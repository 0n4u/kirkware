// RVA 0x55a370  size 233 B  kind function
// class -
// symbol sub_1E5DD15A370  category unclassified
// body is Hex-Rays output, unmodified: 0055a370.c
// RVA 0x55A370  EA 0x1E5DD15A370  size 233
// name sub_1E5DD15A370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD15A370(__int64 a1)
{
  LPVOID *v2; // rcx

  sub_1E5DD1599B0(
    a1,
    3,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x4D1u,
    "=> handshake wrapup");
  sub_1E5DD1599B0(
    a1,
    1,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x4D3u,
    "Switch to application keys for inbound traffic");
  sub_1E5DD142880(a1, *(_QWORD *)(a1 + 152));
  sub_1E5DD1599B0(
    a1,
    1,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x4D6u,
    "Switch to application keys for outbound traffic");
  sub_1E5DD1428A0(a1, *(_QWORD *)(a1 + 152));
  v2 = *(LPVOID **)(a1 + 96);
  if ( v2 )
  {
    sub_1E5DD13AC80(v2);
    sub_1E5DD0C58E0(*(LPVOID *)(a1 + 96));
  }
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0;
  sub_1E5DD1599B0(
    a1,
    3,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x4E3u,
    "<= handshake wrapup");
}

