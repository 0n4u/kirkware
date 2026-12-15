// RVA 0x376420  size 230 B  kind function
// class -
// symbol sub_1E5DCF76420  category unclassified
// body is Hex-Rays output, unmodified: 00376420.c
// RVA 0x376420  EA 0x1E5DCF76420  size 230
// name sub_1E5DCF76420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF76420(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx

  v2 = *a1;
  if ( a1[4] )
    result = (*(__int64 (__fastcall **)(_QWORD))(v2 + 16))(*a1);
  v4 = a1[5];
  a1[4] = 0;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(v2 + 16))(v2);
  v5 = a1[6];
  a1[5] = 0;
  if ( v5 )
    result = (*(__int64 (__fastcall **)(__int64))(v2 + 16))(v2);
  v6 = a1[8];
  a1[6] = 0;
  if ( v6 )
    result = (*(__int64 (__fastcall **)(__int64))(v2 + 16))(v2);
  v7 = a1[11];
  a1[8] = 0;
  if ( v7 )
    result = (*(__int64 (__fastcall **)(__int64))(v2 + 16))(v2);
  a1[11] = 0;
  a1[9] = 0;
  a1[1] = 0;
  *((_DWORD *)a1 + 4) = 0;
  *((_DWORD *)a1 + 6) = 0;
  *((_DWORD *)a1 + 14) = 0;
  *((_DWORD *)a1 + 20) = 0;
  *((_OWORD *)a1 + 6) = *(_OWORD *)(a1 + 3);
  *((_OWORD *)a1 + 7) = *(_OWORD *)(a1 + 5);
  *((_OWORD *)a1 + 8) = *(_OWORD *)(a1 + 7);
  *((_OWORD *)a1 + 9) = *(_OWORD *)(a1 + 9);
  a1[20] = a1[11];
  return result;
}

