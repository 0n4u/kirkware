// RVA 0x3A1160  EA 0x1E5DCFA1160  size 171
// name sub_1E5DCFA1160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA1160(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  result = *(_QWORD *)(a1 + 48);
  v3 = (__int64 *)(a1 + 48);
  if ( result )
  {
    v4 = *(_QWORD *)(result + 48);
    v8 = sub_1E5DCFA0F80(a1 + 48, a2, &v10, &v9);
    if ( v8 )
    {
      return 0;
    }
    else
    {
      v5 = v9;
      v6 = sub_1E5DCF7CD20(v4, v9 + 1, &v8);
      v7 = v6;
      if ( !v8 )
      {
        sub_1E5DD16B4D0(v6, v10, (unsigned int)v5);
        *(_BYTE *)(v5 + v7) = 0;
      }
      if ( !v3[5] )
        sub_1E5DCF7AA80(*v3, &v10);
      return v7;
    }
  }
  return result;
}

