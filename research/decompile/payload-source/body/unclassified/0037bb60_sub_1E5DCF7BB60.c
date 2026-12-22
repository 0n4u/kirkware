// RVA 0x37bb60  size 110 B  kind function
// class -
// symbol sub_1E5DCF7BB60  category unclassified
// body is Hex-Rays output, unmodified: 0037bb60.c
// RVA 0x37BB60  EA 0x1E5DCF7BB60  size 110
// name sub_1E5DCF7BB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7BB60(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall *v3)(__int64); // rax
  void (__fastcall *v7)(__int64); // rdx

  v3 = *(void (__fastcall **)(__int64))(a2 + 16);
  if ( v3 )
    v3(a2);
  v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)(a3 + 24) + 96LL);
  if ( v7 )
    v7(a2);
  if ( *(_QWORD *)(a2 + 56) )
    (*(void (__fastcall **)(__int64))(a1 + 16))(a1);
  *(_QWORD *)(a2 + 56) = 0;
  return (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 16))(a1, a2);
}

