// RVA 0x36450  size 103 B  kind function
// class -
// symbol sub_1E5DCC36450  category unknown
// body is Hex-Rays output, unmodified: 00036450.c
// RVA 0x36450  EA 0x1E5DCC36450  size 103
// name sub_1E5DCC36450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC36450(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = xmmword_1E5DD3D5F20;
  if ( (_QWORD)xmmword_1E5DD3D5F20 == *((_QWORD *)&xmmword_1E5DD3D5F20 + 1) )
    return sub_1E5DCC39DD0(a1, xmmword_1E5DD3D5F20, a2);
  *(_OWORD *)xmmword_1E5DD3D5F20 = 0;
  *(_QWORD *)(v3 + 16) = 0;
  *(_QWORD *)(v3 + 24) = 0;
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_BYTE *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(v3 + 40) = *(_DWORD *)(a2 + 40);
  result = *(unsigned __int8 *)(a2 + 44);
  *(_BYTE *)(v3 + 44) = result;
  *(_QWORD *)&xmmword_1E5DD3D5F20 = xmmword_1E5DD3D5F20 + 48;
  return result;
}

