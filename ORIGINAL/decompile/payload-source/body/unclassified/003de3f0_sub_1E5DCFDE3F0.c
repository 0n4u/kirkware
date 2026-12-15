// RVA 0x3de3f0  size 197 B  kind function
// class -
// symbol sub_1E5DCFDE3F0  category unclassified
// body is Hex-Rays output, unmodified: 003de3f0.c
// RVA 0x3DE3F0  EA 0x1E5DCFDE3F0  size 197
// name sub_1E5DCFDE3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDE3F0(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rbp
  __int64 result; // rax

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 48);
  if ( v1 )
  {
    v4 = v1[17];
    v5 = v1[29];
    v1[3] = 0;
    v1[6] = 0;
    *((_BYTE *)v1 + 56) = 0;
    v1[8] = 0;
    *((_DWORD *)v1 + 36) = 0;
    *((_DWORD *)v1 + 21) = 9;
    if ( (_QWORD *)v4 != v1 + 20 )
    {
      sub_1E5DCF7CD10(v5, v4);
      v1[17] = 0;
    }
    sub_1E5DCF7CD10(v5, v1[14]);
    memset(v1 + 3, 0, 0xD8u);
    v1[2] = 0;
    *v1 = 0;
    v1[1] = 0;
    result = sub_1E5DCF7CD10(v3, (__int64)v1);
    *(_QWORD *)(a1 + 16) = 0;
  }
  return result;
}

