// RVA 0x3c84e0  size 141 B  kind function
// class -
// symbol sub_1E5DCFC84E0  category unclassified
// body is Hex-Rays output, unmodified: 003c84e0.c
// RVA 0x3C84E0  EA 0x1E5DCFC84E0  size 141
// name sub_1E5DCFC84E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC84E0(_QWORD *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 result; // rax

  v1 = a1[157];
  v3 = a1[20];
  v4 = a1[19];
  if ( v1 )
  {
    v5 = a1[92];
    (*(void (__fastcall **)(_QWORD *, __int64))(v5 + 128))(a1, v1 + 104);
    (*(void (__fastcall **)(_QWORD *, __int64))(v5 + 120))(a1, v1 + 72);
    sub_1E5DCF7AA80(v3, (_QWORD *)(v1 + 128));
    return sub_1E5DCF7CD10(v4, v1);
  }
  return result;
}

