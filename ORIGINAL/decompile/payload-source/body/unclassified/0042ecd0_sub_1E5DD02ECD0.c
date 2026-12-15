// RVA 0x42ecd0  size 148 B  kind function
// class -
// symbol sub_1E5DD02ECD0  category unclassified
// body is Hex-Rays output, unmodified: 0042ecd0.c
// RVA 0x42ECD0  EA 0x1E5DD02ECD0  size 148
// name sub_1E5DD02ECD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02ECD0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 result; // rax
  size_t v8; // rbx
  void *v9; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD **)(a1 + 456);
  result = sub_1E5DD033640(a1, a2, a3, 0, (__int64)&v10);
  if ( !(_DWORD)result )
  {
    sub_1E5DCFE8FC0(a1, 2u, a2, v10);
    if ( a3 == v10 )
    {
      v8 = 0;
      v9 = nullptr;
    }
    else
    {
      v8 = a3 - v10;
      v9 = sub_1E5DCFE9610((const void *)(v10 + a2), v8);
      if ( !v9 )
        return 27;
    }
    *v3 = v9;
    v3[1] = v8;
    return 0;
  }
  return result;
}

