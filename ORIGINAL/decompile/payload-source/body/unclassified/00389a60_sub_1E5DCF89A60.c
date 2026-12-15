// RVA 0x389a60  size 55 B  kind function
// class -
// symbol sub_1E5DCF89A60  category unclassified
// body is Hex-Rays output, unmodified: 00389a60.c
// RVA 0x389A60  EA 0x1E5DCF89A60  size 55
// name sub_1E5DCF89A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF89A60(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)(a1 + 720);
  *a4 = 0;
  if ( v4 && *(_DWORD *)(a1 + 1184) )
    *(_DWORD *)a4 = (*(__int64 (**)(void))(v4 + 176))();
  return 0;
}

