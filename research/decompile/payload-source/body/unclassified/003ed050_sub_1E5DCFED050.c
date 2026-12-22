// RVA 0x3ed050  size 246 B  kind function
// class -
// symbol sub_1E5DCFED050  category unclassified
// body is Hex-Rays output, unmodified: 003ed050.c
// RVA 0x3ED050  EA 0x1E5DCFED050  size 246
// name sub_1E5DCFED050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFED050(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  unsigned int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rbp
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a2;
  v9 = 0;
  sub_1E5DCFE85A0(v14, 100000);
  if ( (unsigned int)sub_1E5DCFE8500((__int64)v14, a3)
    || (unsigned int)sub_1E5DCFE8560((__int64)v14, (__int64)":", 1)
    || (unsigned int)sub_1E5DCFE8560((__int64)v14, a4, a5) )
  {
    return 27;
  }
  v10 = 8 * v5;
  v11 = sub_1E5DCC0EAB0((__int64)v14);
  v12 = sub_1E5DCFE1EF0(*(_QWORD *)(*(_QWORD *)(a1 + 5200) + 8 * v5), v11);
  if ( !v12 )
  {
    sub_1E5DCFE8570((__int64)v14);
    sub_1E5DCFE2000(*(LPVOID **)(v10 + *(_QWORD *)(a1 + 5200)));
    v9 = 27;
  }
  *(_QWORD *)(v10 + *(_QWORD *)(a1 + 5200)) = v12;
  return v9;
}

