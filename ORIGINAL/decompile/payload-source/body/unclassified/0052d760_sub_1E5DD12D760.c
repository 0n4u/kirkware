// RVA 0x52d760  size 207 B  kind function
// class -
// symbol sub_1E5DD12D760  category unclassified
// body is Hex-Rays output, unmodified: 0052d760.c
// RVA 0x52D760  EA 0x1E5DD12D760  size 207
// name sub_1E5DD12D760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12D760(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        const void *a4,
        size_t a5,
        _QWORD *a6,
        unsigned __int64 a7,
        __int64 a8,
        void *a9,
        __int64 a10,
        unsigned __int64 a11)
{
  __int64 result; // rax
  unsigned __int8 v13[16]; // [rsp+60h] [rbp-38h] BYREF

  result = sub_1E5DD12D440(a1, a2, a3, a4, a5, a6, a7, a8, (__int64)a9, v13, a11);
  if ( !(_DWORD)result )
  {
    if ( (unsigned int)sub_1E5DD115540(a10, v13, a11) )
    {
      sub_1E5DD1016B0(a9, a3);
      return 4294967281LL;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

