// RVA 0x1dee60  size 127 B  kind function
// class -
// symbol sub_1E5DCDDEE60  category unknown
// body is Hex-Rays output, unmodified: 001dee60.c
// RVA 0x1DEE60  EA 0x1E5DCDDEE60  size 127
// name sub_1E5DCDDEE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDEE60(int *a1, __int64 a2)
{
  int v2; // r8d
  int v4; // ecx
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rcx
  __int64 result; // rax

  v2 = a1[1];
  v4 = *a1;
  if ( v4 == v2 )
  {
    v6 = v4 + 1;
    if ( v2 )
      v7 = v2 + v2 / 2;
    else
      v7 = 8;
    if ( v7 > v6 )
      v6 = v7;
    sub_1E5DCDDFA50(a1, (unsigned int)v6);
  }
  v8 = 56LL * *a1;
  result = *((_QWORD *)a1 + 1);
  *(_OWORD *)(v8 + result) = *(_OWORD *)a2;
  *(_OWORD *)(v8 + result + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(v8 + result + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(v8 + result + 48) = *(_QWORD *)(a2 + 48);
  ++*a1;
  return result;
}

