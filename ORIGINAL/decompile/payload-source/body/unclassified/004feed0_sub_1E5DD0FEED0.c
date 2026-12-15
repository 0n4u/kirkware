// RVA 0x4feed0  size 151 B  kind function
// class -
// symbol sub_1E5DD0FEED0  category unclassified
// body is Hex-Rays output, unmodified: 004feed0.c
// RVA 0x4FEED0  EA 0x1E5DD0FEED0  size 151
// name sub_1E5DD0FEED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FEED0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  unsigned __int8 v8; // al
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64, __int64); // r10

  if ( (a2 || a4) && !a3 )
    return 4294951296LL;
  if ( !*(_QWORD *)a1 )
    return 4294951296LL;
  if ( !a4 )
  {
    v7 = sub_1E5DD101E70(a2);
    v8 = sub_1E5DD101B90(v7);
    a4 = v8;
    if ( !v8 )
      return 4294951296LL;
  }
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)a1 + 32LL);
  if ( v9 )
    return v9(a1, a2, a3, a4);
  else
    return 4294951168LL;
}

