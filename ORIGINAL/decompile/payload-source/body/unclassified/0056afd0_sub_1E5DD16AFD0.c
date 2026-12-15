// RVA 0x56afd0  size 235 B  kind function
// class -
// symbol sub_1E5DD16AFD0  category unclassified
// body is Hex-Rays output, unmodified: 0056afd0.c
// RVA 0x56AFD0  EA 0x1E5DD16AFD0  size 235
// name sub_1E5DD16AFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD16AFD0(__int64 a1, __int64 a2)
{
  _DWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp-8h]

  if ( !a2 )
    a2 = 1;
  __asm { rdsspq  r10 }
  if ( _R10 || *(_QWORD *)a1 )
  {
    while ( 1 )
    {
      v4[0] = -2147483610;
      v4[1] = 0;
      v5 = 0;
      v6 = 0;
      v7 = 1;
      v8 = a1;
      RtlUnwind(*(PVOID *)a1, *(PVOID *)(a1 + 80), (PEXCEPTION_RECORD)v4, (PVOID)a2);
    }
  }
  _mm_setcsr(*(_DWORD *)(a1 + 88));
  __asm { fnclex }
  return (*(__int64 (**)(void))(a1 + 80))();
}

