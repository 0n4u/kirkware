// RVA 0x33d720  size 124 B  kind function
// class -
// symbol sub_1E5DCF3D720  category unclassified
// body is Hex-Rays output, unmodified: 0033d720.c
// RVA 0x33D720  EA 0x1E5DCF3D720  size 124
// name sub_1E5DCF3D720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF3D720(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCF3E6A0(a1, *(_QWORD *)(a1 + 8), a2);
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 24) = 0;
  *(_OWORD *)v2 = *(_OWORD *)a2;
  *(_OWORD *)(v2 + 16) = *(_OWORD *)(a2 + 16);
  *(_BYTE *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  v5 = *(_QWORD *)(a2 + 32);
  v6 = *(_QWORD *)(a2 + 40);
  v7 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 40) = 0;
  *(_QWORD *)(a2 + 32) = 0;
  *(_QWORD *)(v2 + 32) = v5;
  *(_QWORD *)(v2 + 40) = v6;
  *(_QWORD *)(v2 + 48) = v7;
  result = *(unsigned __int8 *)(a2 + 56);
  *(_BYTE *)(v2 + 56) = result;
  *(_QWORD *)(a1 + 8) += 64LL;
  return result;
}

