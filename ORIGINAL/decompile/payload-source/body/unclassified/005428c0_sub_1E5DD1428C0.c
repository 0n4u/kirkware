// RVA 0x5428c0  size 96 B  kind function
// class -
// symbol sub_1E5DD1428C0  category unclassified
// body is Hex-Rays output, unmodified: 005428c0.c
// RVA 0x5428C0  EA 0x1E5DD1428C0  size 96
// name sub_1E5DD1428C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1428C0(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 168) )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      291,
      "set_timer to %d ms",
      a2);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 168))(*(_QWORD *)(a1 + 160), a2 >> 2, a2);
  }
  return result;
}

