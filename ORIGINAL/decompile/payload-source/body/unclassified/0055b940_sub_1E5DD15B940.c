// RVA 0x55b940  size 193 B  kind function
// class -
// symbol sub_1E5DD15B940  category unclassified
// body is Hex-Rays output, unmodified: 0055b940.c
// RVA 0x55B940  EA 0x1E5DD15B940  size 193
// name sub_1E5DD15B940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15B940(__int64 a1)
{
  unsigned int v2; // edi
  _BYTE *v3; // rcx
  __int64 v4; // r8

  sub_1E5DD1599B0(
    a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x4FFu,
    "=> write change cipher spec");
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 58LL) )
  {
    v2 = 0;
  }
  else if ( sub_1E5DD136FC0(*(_QWORD *)(a1 + 384), *(_QWORD *)(a1 + 384) + 0x4000LL, 1u) )
  {
    v2 = -27136;
  }
  else
  {
    *v3 = v4;
    *(_QWORD *)(a1 + 400) = v4;
    *(_DWORD *)(a1 + 392) = 20;
    v2 = sub_1E5DD143420((__int64 *)a1, 0);
    if ( !v2 )
      *(_BYTE *)(*(_QWORD *)(a1 + 112) + 58LL) = 1;
  }
  sub_1E5DD1599B0(
    a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x516u,
    "<= write change cipher spec");
  return v2;
}

