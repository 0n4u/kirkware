// RVA 0x5427a0  size 223 B  kind function
// class -
// symbol sub_1E5DD1427A0  category unclassified
// body is Hex-Rays output, unmodified: 005427a0.c
// RVA 0x5427A0  EA 0x1E5DD1427A0  size 223
// name sub_1E5DD1427A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1427A0(__int64 a1)
{
  unsigned int v2; // edi
  __int64 result; // rax

  *(_DWORD *)(*(_QWORD *)(a1 + 112) + 1892LL) = *(_DWORD *)(*(_QWORD *)a1 + 340LL);
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    519,
    "update timeout value to %lu millisecs",
    *(_DWORD *)(*(_QWORD *)(a1 + 112) + 1892LL));
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 112) + 1892LL);
  if ( *(_QWORD *)(a1 + 168) )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      291,
      "set_timer to %d ms",
      v2);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 168))(*(_QWORD *)(a1 + 160), v2 >> 2, v2);
  }
  if ( *(_DWORD *)(a1 + 248) == 22 && **(_BYTE **)(a1 + 232) == 20 )
  {
    result = *(_QWORD *)(a1 + 112);
    *(_BYTE *)(result + 13) = 3;
  }
  else
  {
    result = *(_QWORD *)(a1 + 112);
    *(_BYTE *)(result + 13) = 2;
  }
  return result;
}

