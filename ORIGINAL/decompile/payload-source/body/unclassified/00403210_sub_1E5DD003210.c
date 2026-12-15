// RVA 0x403210  size 233 B  kind function
// class -
// symbol sub_1E5DD003210  category unclassified
// body is Hex-Rays output, unmodified: 00403210.c
// RVA 0x403210  EA 0x1E5DD003210  size 233
// name sub_1E5DD003210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD003210(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+50h] [rbp-28h]

  v2 = *(__int64 **)(a2 + 616);
  if ( v2 )
  {
    v4 = *v2;
    v8 = 0;
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v4 + 112))(v2, a1, 4);
    if ( DWORD2(v8) )
    {
      v7 = v8;
      sub_1E5DD0073D0(a1, 5, &v7);
    }
    v5 = *v2;
    v9 = 0;
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v5 + 112))(v2, a1, 5);
    if ( (_QWORD)v9 || DWORD2(v9) )
    {
      v7 = v9;
      return sub_1E5DD0073D0(a1, 6, &v7);
    }
  }
  return result;
}

