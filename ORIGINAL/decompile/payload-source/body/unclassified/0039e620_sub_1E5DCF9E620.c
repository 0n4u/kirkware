// RVA 0x39e620  size 46 B  kind function
// class -
// symbol sub_1E5DCF9E620  category unclassified
// body is Hex-Rays output, unmodified: 0039e620.c
// RVA 0x39E620  EA 0x1E5DCF9E620  size 46
// name sub_1E5DCF9E620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9E620(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)(a1 + 720);
  *a4 = 0;
  if ( v4 )
    *(_DWORD *)a4 = (*(__int64 (**)(void))(v4 + 176))();
  return 0;
}

