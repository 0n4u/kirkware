// RVA 0x550320  size 178 B  kind function
// class -
// symbol sub_1E5DD150320  category unclassified
// body is Hex-Rays output, unmodified: 00550320.c
// RVA 0x550320  EA 0x1E5DD150320  size 178
// name sub_1E5DD150320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD150320(_QWORD **a1)
{
  unsigned int v1; // edi
  _QWORD *v3; // rax

  v1 = 0;
  if ( *(_BYTE *)a1[14] )
  {
    v3 = a1[13];
    if ( v3 )
    {
      if ( v3[16] && ((_BYTE)(*a1)[4] & *((_BYTE *)v3 + 164) & 5) != 0 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          781,
          "Ticket is configured");
        v1 = 1;
      }
    }
  }
  if ( !sub_1E5DD137540(*a1) )
    return v1;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    786,
    "PSK is configured");
  return v1 + 1;
}

