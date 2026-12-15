// RVA 0x39d340  size 106 B  kind function
// class -
// symbol sub_1E5DCF9D340  category unclassified
// body is Hex-Rays output, unmodified: 0039d340.c
// RVA 0x39D340  EA 0x1E5DCF9D340  size 106
// name sub_1E5DCF9D340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9D340(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 (__fastcall *v3)(_QWORD, _QWORD *, _QWORD, __int64 (__fastcall *)(), _QWORD, _QWORD); // r10

  v1 = *(_QWORD *)(*a1 + 1000LL);
  if ( !*(_QWORD *)(v1 + 1240) )
    return 163;
  v3 = *(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD, __int64 (__fastcall *)(), _QWORD, _QWORD))(*(_QWORD *)(v1 + 4320) + 8LL);
  if ( v3 )
    return v3(*(_QWORD *)(*a1 + 152LL), a1, *(unsigned int *)(v1 + 32), sub_1E5DCFA2340, 0, *a1);
  else
    return 7;
}

