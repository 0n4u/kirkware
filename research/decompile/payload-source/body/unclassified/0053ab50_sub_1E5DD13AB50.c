// RVA 0x53ab50  size 108 B  kind function
// class -
// symbol sub_1E5DD13AB50  category unclassified
// body is Hex-Rays output, unmodified: 0053ab50.c
// RVA 0x53AB50  EA 0x1E5DD13AB50  size 108
// name sub_1E5DD13AB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13AB50(_DWORD *a1)
{
  __int64 v1; // r8
  unsigned __int8 v2; // dl
  unsigned int v3; // eax

  v1 = *(_QWORD *)a1;
  if ( *(int *)(*(_QWORD *)a1 + 348LL) >= 0 )
    return sub_1E5DD13E0A0();
  v2 = 1;
  v3 = *(_DWORD *)(v1 + 344) / *(_DWORD *)(v1 + 340) + 1;
  if ( *(_DWORD *)(v1 + 344) / *(_DWORD *)(v1 + 340) != -1 )
  {
    do
    {
      ++v2;
      v3 >>= 1;
    }
    while ( v3 );
  }
  if ( ++a1[4] <= (int)v2 )
    return sub_1E5DD13E0A0();
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    7497,
    "no longer retransmitting hello request");
  return 0;
}

