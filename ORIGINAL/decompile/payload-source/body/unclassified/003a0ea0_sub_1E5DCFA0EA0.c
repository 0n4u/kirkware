// RVA 0x3a0ea0  size 98 B  kind function
// class -
// symbol sub_1E5DCFA0EA0  category unclassified
// body is Hex-Rays output, unmodified: 003a0ea0.c
// RVA 0x3A0EA0  EA 0x1E5DCFA0EA0  size 98
// name sub_1E5DCFA0EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA0EA0(__int64 a1, __int64 *a2, int a3)
{
  __int64 result; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]

  result = *(_QWORD *)(a1 + 208);
  v5 = *(_QWORD **)(result + 80);
  if ( v5 )
  {
    v7 = *a2;
    v8 = a3;
    return (*(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD, __int64))(*v5 + 8LL))(
             v5[1],
             &v7,
             *(_QWORD *)(*v5 + 8LL),
             a1);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 1000);
    if ( !*(_QWORD *)(v6 + 1304) )
      return sub_1E5DCF7AA80(*(_QWORD *)(v6 + 1264), a2);
  }
  return result;
}

