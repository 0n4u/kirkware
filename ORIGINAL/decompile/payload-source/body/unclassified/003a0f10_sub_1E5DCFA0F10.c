// RVA 0x3a0f10  size 107 B  kind function
// class -
// symbol sub_1E5DCFA0F10  category unclassified
// body is Hex-Rays output, unmodified: 003a0f10.c
// RVA 0x3A0F10  EA 0x1E5DCFA0F10  size 107
// name sub_1E5DCFA0F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA0F10(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+28h] [rbp-10h]

  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 80LL);
  if ( !v7 )
    return sub_1E5DCFA0F80(*(_QWORD *)(a1 + 1000) + 1264LL);
  result = (**(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v7)(*(_QWORD *)(v7 + 8), a2, &v9);
  *a3 = v9;
  *a4 = v10;
  return result;
}

