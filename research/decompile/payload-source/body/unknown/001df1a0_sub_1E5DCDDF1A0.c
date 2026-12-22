// RVA 0x1df1a0  size 94 B  kind function
// class -
// symbol sub_1E5DCDDF1A0  category unknown
// body is Hex-Rays output, unmodified: 001df1a0.c
// RVA 0x1DF1A0  EA 0x1E5DCDDF1A0  size 94
// name sub_1E5DCDDF1A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDF1A0(__int64 a1, __int64 *a2)
{
  int v2; // r8d
  int v4; // ecx
  int v6; // ecx
  int v7; // eax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 4);
  v4 = *(_DWORD *)a1;
  if ( v4 == v2 )
  {
    v6 = v4 + 1;
    if ( v2 )
      v7 = v2 + v2 / 2;
    else
      v7 = 8;
    if ( v7 > v6 )
      v6 = v7;
    sub_1E5DCDDF040((int *)a1, v6);
  }
  result = *a2;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * (int)(*(_DWORD *)a1)++) = *a2;
  return result;
}

