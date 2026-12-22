// RVA 0x52f7f0  size 234 B  kind function
// class -
// symbol sub_1E5DD12F7F0  category unclassified
// body is Hex-Rays output, unmodified: 0052f7f0.c
// RVA 0x52F7F0  EA 0x1E5DD12F7F0  size 234
// name sub_1E5DD12F7F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12F7F0(
        unsigned __int8 *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  int *v10; // rbx
  unsigned int v11; // r15d
  unsigned __int64 v12[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_DWORD *)a1 + 2) != 1 )
    return 4294946944LL;
  v10 = (int *)(a1 + 16);
  v11 = *a1;
  if ( !*((_QWORD *)a1 + 17) )
    return 4294946944LL;
  result = sub_1E5DD12F680((_QWORD *)a1 + 2, (__int64)(a1 + 208), (__int64)(a1 + 224), a5, a6);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD111490(v10, &v13, a3, a4);
    if ( !(_DWORD)result )
    {
      result = sub_1E5DD1114F0((__int64)v10, (__int64)(v10 + 52), v11, v12, (_BYTE *)(v13 + a3), a4 - v13);
      if ( !(_DWORD)result )
        *a2 = v12[0] + v13;
    }
  }
  return result;
}

