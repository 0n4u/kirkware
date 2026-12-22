// RVA 0x367a0  size 88 B  kind function
// class -
// symbol sub_1E5DCC367A0  category unknown
// body is Hex-Rays output, unmodified: 000367a0.c
// RVA 0x367A0  EA 0x1E5DCC367A0  size 88
// name sub_1E5DCC367A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC367A0(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCC3A010(a1, v3, a2);
  *(_DWORD *)v3 = *(_DWORD *)a2;
  *(_OWORD *)(v3 + 8) = 0;
  *(_QWORD *)(v3 + 24) = 0;
  *(_QWORD *)(v3 + 32) = 0;
  *(_OWORD *)(v3 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(v3 + 24) = *(_OWORD *)(a2 + 24);
  *(_BYTE *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 15;
  result = *(unsigned __int8 *)(a2 + 40);
  *(_BYTE *)(v3 + 40) = result;
  *(_QWORD *)(a1 + 8) += 48LL;
  return result;
}

