// RVA 0xd9930  size 98 B  kind function
// class -
// symbol sub_1E5DCCD9930  category unclassified
// body is Hex-Rays output, unmodified: 000d9930.c
// RVA 0xD9930  EA 0x1E5DCCD9930  size 98
// name sub_1E5DCCD9930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCCD9930(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 v3; // rcx
  int result; // eax
  int v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v6)(); // [rsp+28h] [rbp-10h]

  v1 = *a1;
  if ( *a1 )
  {
    v5 = 0;
    v6 = &off_1E5DD2FAA68;
    (*(void (__fastcall **)(_QWORD, __int64, int *, _QWORD))(v1 + 40))(0, v1, &v5, 0);
    v3 = a1[1];
    *a1 = 0;
    result = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 48), 0xFFFFFFFF);
    if ( result == 1 )
      result = sub_1E5DCCD7560(v3);
    a1[1] = 0;
  }
  return result;
}

