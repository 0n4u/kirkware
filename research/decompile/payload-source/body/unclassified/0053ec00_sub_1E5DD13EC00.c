// RVA 0x53ec00  size 92 B  kind function
// class -
// symbol sub_1E5DD13EC00  category unclassified
// body is Hex-Rays output, unmodified: 0053ec00.c
// RVA 0x53EC00  EA 0x1E5DD13EC00  size 92
// name sub_1E5DD13EC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13EC00(__int64 a1)
{
  unsigned int (__fastcall *v1)(_QWORD); // rax
  int v2; // ebx

  v1 = *(unsigned int (__fastcall **)(_QWORD))(a1 + 176);
  v2 = a1;
  if ( !v1 || v1(*(_QWORD *)(a1 + 160)) != 2 )
    return 0;
  sub_1E5DD1599B0(
    v2,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    305,
    "timer expired");
  return 0xFFFFFFFFLL;
}

