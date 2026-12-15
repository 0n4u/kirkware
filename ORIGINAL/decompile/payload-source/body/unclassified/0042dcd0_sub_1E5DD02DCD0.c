// RVA 0x42dcd0  size 174 B  kind function
// class -
// symbol sub_1E5DD02DCD0  category unclassified
// body is Hex-Rays output, unmodified: 0042dcd0.c
// RVA 0x42DCD0  EA 0x1E5DD02DCD0  size 174
// name sub_1E5DD02DCD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02DCD0(__int64 a1, char a2, const void *a3, size_t a4)
{
  __int64 v4; // rbx
  _QWORD *v8; // rbx
  size_t v9; // rsi
  __int64 result; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  sub_1E5DD02DA30(a1, *(_QWORD *)(v4 + 1744), a2, a4);
  memmove((void *)(*(_QWORD *)(v4 + 1744) + 36LL), a3, a4);
  v8 = *(_QWORD **)(a1 + 24);
  v9 = a4 + 36;
  result = sub_1E5DD033640(a1, v8[218], v9, 0, (__int64)&v11);
  if ( !(_DWORD)result )
  {
    if ( v11 != v9 )
    {
      v8[220] = v9;
      v8[221] = v11;
    }
    v8[219] = 0;
    return 0;
  }
  return result;
}

