// RVA 0x37e320  size 79 B  kind function
// class -
// symbol sub_1E5DCF7E320  category unclassified
// body is Hex-Rays output, unmodified: 0037e320.c
// RVA 0x37E320  EA 0x1E5DCF7E320  size 79
// name sub_1E5DCF7E320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7E320(__int64 a1)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)a1 )
    (*(void (__fastcall **)(_QWORD))(v2 + 16))(*(_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  return (*(__int64 (__fastcall **)(__int64, __int64))(v2 + 16))(v2, a1);
}

