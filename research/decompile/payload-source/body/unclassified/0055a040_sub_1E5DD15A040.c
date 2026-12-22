// RVA 0x55a040  size 228 B  kind function
// class -
// symbol sub_1E5DD15A040  category unclassified
// body is Hex-Rays output, unmodified: 0055a040.c
// RVA 0x55A040  EA 0x1E5DD15A040  size 228
// name sub_1E5DD15A040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15A040(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned int v9; // edi
  unsigned __int8 *v10; // rcx

  LODWORD(result) = sub_1E5DD141FB0(a1, 0);
  v9 = result;
  if ( (_DWORD)result )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x41u,
      (__int64)"mbedtls_ssl_read_record",
      result);
    return v9;
  }
  else if ( *(_DWORD *)(a1 + 248) == 22 && (v10 = *(unsigned __int8 **)(a1 + 232), *v10 == a2) )
  {
    *a3 = v10 + 4;
    *a4 = *(_QWORD *)(a1 + 304) - 4LL;
    return (unsigned int)result;
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x47u,
      "Receive unexpected handshake message.");
    sub_1E5DD141770(a1, 10, -30464);
    return 4294936832LL;
  }
}

