// RVA 0x402b60  size 79 B  kind function
// class -
// symbol sub_1E5DD002B60  category unclassified
// body is Hex-Rays output, unmodified: 00402b60.c
// RVA 0x402B60  EA 0x1E5DD002B60  size 79
// name sub_1E5DD002B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD002B60(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  v4 = *(_QWORD *)(a2 + 8LL * a3 + 616);
  if ( !v4 )
    return 1;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *, _QWORD))(*(_QWORD *)v4 + 112LL))(
         v4,
         a1,
         1,
         &v6,
         0) )
  {
    return 1;
  }
  result = v6;
  if ( v6 <= 0 )
    return 1;
  return result;
}

