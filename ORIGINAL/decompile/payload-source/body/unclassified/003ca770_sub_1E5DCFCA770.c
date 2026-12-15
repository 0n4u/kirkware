// RVA 0x3ca770  size 135 B  kind function
// class -
// symbol sub_1E5DCFCA770  category unclassified
// body is Hex-Rays output, unmodified: 003ca770.c
// RVA 0x3CA770  EA 0x1E5DCFCA770  size 135
// name sub_1E5DCFCA770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCA770(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r8
  _DWORD *v7; // rsi
  _DWORD *v8; // r14
  __int64 result; // rax
  int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v4 = 1986884728;
    v5 = 1236;
    v6 = 1084;
  }
  else
  {
    v4 = 1752003704;
    v5 = 1232;
    v6 = 1080;
  }
  v7 = (_DWORD *)(v6 + a1);
  v8 = (_DWORD *)(v5 + a1);
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(a1 + 672))(a1, v4, a2, &v10);
  if ( !(_DWORD)result )
  {
    *v7 = v10;
    *v8 = BaseFeature::vfunc2(a2);
    return 0;
  }
  return result;
}

