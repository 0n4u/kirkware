// RVA 0x559da0  size 334 B  kind function
// class -
// symbol sub_1E5DD159DA0  category unclassified
// body is Hex-Rays output, unmodified: 00559da0.c
// RVA 0x559DA0  EA 0x1E5DD159DA0  size 334
// name sub_1E5DD159DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD159DA0(__int64 a1, unsigned int a2, int a3, int a4)
{
  int v8; // ebp
  int v10; // ecx

  v8 = sub_1E5DD138470(a3);
  sub_1E5DD13A300(
    a1,
    3,
    (int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    1629,
    a2,
    a3,
    "received",
    nullptr);
  if ( (v8 & a4) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 112) + 3276LL) |= v8;
    if ( a2 + 2 > 0xD )
      return 0;
    v10 = 9233;
    if ( !_bittest(&v10, a2 + 2) || (v8 & *(_DWORD *)(*(_QWORD *)(a1 + 112) + 3272LL)) != 0 )
    {
      return 0;
    }
    else
    {
      sub_1E5DD13A300(
        a1,
        3,
        (int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        1660,
        a2,
        a3,
        "is unsupported",
        nullptr);
      sub_1E5DD141770(a1, 110, -29952);
      return 4294937344LL;
    }
  }
  else
  {
    sub_1E5DD13A300(
      a1,
      3,
      (int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      1633,
      a2,
      a3,
      "is illegal",
      nullptr);
    sub_1E5DD141770(a1, 47, -26112);
    return 4294941184LL;
  }
}

