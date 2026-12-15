// RVA 0x40c8c0  size 290 B  kind function
// class -
// symbol sub_1E5DD00C8C0  category unclassified
// body is Hex-Rays output, unmodified: 0040c8c0.c
// RVA 0x40C8C0  EA 0x1E5DD00C8C0  size 290
// name sub_1E5DD00C8C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00C8C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v8; // rsi
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v13; // rcx
  _DWORD v14[10]; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0;
  v14[0] = 0;
  *a5 = 0;
  v10 = sub_1E5DD004FA0(a2, nullptr, 1);
  if ( v10 < 0 )
    return 28;
  while ( 1 )
  {
    if ( !v10 )
      v10 = 0x7FFFFFFFFFFFFFFFLL;
    if ( (int)sub_1E5DD015DA0(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * *(int *)(a1 + 32) + 568), -1, -1, v10) <= 0 )
      return 0xFFFFFFFFLL;
    v11 = sub_1E5DD002540(*(_QWORD *)(a1 + 8), a2, a3, a4, v14);
    if ( v11 <= 0 )
    {
      if ( v14[0] == 81 )
        goto LABEL_11;
      if ( v14[0] )
        return v14[0];
    }
    if ( a4 == v11 )
    {
      v13 = v8 + v11;
      *a5 = v13;
      return 0;
    }
    if ( !v11 )
      return 0xFFFFFFFFLL;
    a4 -= v11;
    a3 += v11;
    v8 += v11;
LABEL_11:
    v10 = sub_1E5DD004FA0(a2, nullptr, 1);
    if ( v10 < 0 )
      return 28;
  }
}

