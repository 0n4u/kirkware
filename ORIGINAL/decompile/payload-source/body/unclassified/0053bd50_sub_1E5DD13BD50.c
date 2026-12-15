// RVA 0x53bd50  size 248 B  kind function
// class -
// symbol sub_1E5DD13BD50  category unclassified
// body is Hex-Rays output, unmodified: 0053bd50.c
// RVA 0x53BD50  EA 0x1E5DD13BD50  size 248
// name sub_1E5DD13BD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13BD50(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  size_t v8; // rbx

  *a4 = 0;
  result = *(_QWORD *)(a1 + 440);
  if ( result )
  {
    v8 = -1;
    do
      ++v8;
    while ( *(_BYTE *)(result + v8) );
    if ( a2 > a3 || v8 + 7 > a3 - a2 )
    {
      return 4294940160LL;
    }
    else
    {
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        9592,
        "server side, adding alpn extension");
      *(_WORD *)a2 = 4096;
      *a4 = v8 + 7;
      *(_WORD *)(a2 + 2) = __ROR2__(v8 + 3, 8);
      *(_WORD *)(a2 + 4) = __ROR2__(v8 + 1, 8);
      *(_BYTE *)(a2 + 6) = v8;
      memmove((void *)(a2 + 7), *(const void **)(a1 + 440), v8);
      *(_DWORD *)(*(_QWORD *)(a1 + 112) + 3272LL) |= 0x100u;
      return 0;
    }
  }
  return result;
}

