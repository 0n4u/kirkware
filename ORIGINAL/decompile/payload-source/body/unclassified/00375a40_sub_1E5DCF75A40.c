// RVA 0x375a40  size 73 B  kind function
// class -
// symbol sub_1E5DCF75A40  category unclassified
// body is Hex-Rays output, unmodified: 00375a40.c
// RVA 0x375A40  EA 0x1E5DCF75A40  size 73
// name sub_1E5DCF75A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF75A40(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  if ( !a1 )
    return 0;
  v2 = *(_QWORD *)(a1 + 136);
  if ( !v2 )
    return 0;
  result = (*(__int64 (**)(void))(*(_QWORD *)(v2 + 16) + 24LL))();
  if ( (unsigned int)result >= *(_DWORD *)(a1 + 16) )
    return 0;
  return result;
}

