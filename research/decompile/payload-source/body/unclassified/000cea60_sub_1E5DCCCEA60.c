// RVA 0xcea60  size 30 B  kind function
// class -
// symbol sub_1E5DCCCEA60  category unclassified
// body is Hex-Rays output, unmodified: 000cea60.c
// RVA 0xCEA60  EA 0x1E5DCCCEA60  size 30
// name sub_1E5DCCCEA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCEA60(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( !v2 )
  {
    sub_1E5DD09D5FC(0, a2);
    JUMPOUT(0x1E5DCCCEA7DLL);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}

