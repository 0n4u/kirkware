// RVA 0x3887b0  size 248 B  kind function
// class -
// symbol sub_1E5DCF887B0  category unclassified
// body is Hex-Rays output, unmodified: 003887b0.c
// RVA 0x3887B0  EA 0x1E5DCF887B0  size 248
// name sub_1E5DCF887B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF887B0(__int64 a1, unsigned int a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // r8
  unsigned int v9; // edx
  const void *v10; // rdx
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a1 + 152);
  v4 = a2;
  if ( *(_QWORD *)(a1 + 1040) || (result = sub_1E5DCF87FC0(a1, nullptr), (v11 = result) == 0) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 1040) + 24LL);
    if ( (unsigned int)v4 > *(unsigned __int16 *)(a1 + 14) )
      return 6;
    if ( (_DWORD)v4 )
    {
      v7 = *(_QWORD *)(v6 + 24) + 16 * v4;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)(a1 + 720) + 344LL))(
                 a1,
                 *(unsigned __int16 *)(v7 - 8),
                 &v12);
      v11 = result;
      if ( (_DWORD)result )
        return result;
      sub_1E5DCF7CD10(v3, *(_QWORD *)(a1 + 32));
      *(_QWORD *)(a1 + 32) = v12;
      v8 = *(_QWORD *)(v7 - 16);
      v9 = *(_DWORD *)v6;
    }
    else
    {
      sub_1E5DCF7CD10(v3, *(_QWORD *)(a1 + 32));
      v10 = *(const void **)(a1 + 1072);
      *(_QWORD *)(a1 + 32) = 0;
      *(_QWORD *)(a1 + 32) = sub_1E5DCF7CF20(v3, v10, (int *)&v11);
      result = v11;
      if ( v11 )
        return result;
      v8 = 0;
      v9 = 0;
    }
    return sub_1E5DCF87DE0(a1, v9, v8);
  }
  return result;
}

