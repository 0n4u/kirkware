// RVA 0x1d6af0  size 167 B  kind function
// class -
// symbol sub_1E5DCDD6AF0  category unknown
// body is Hex-Rays output, unmodified: 001d6af0.c
// RVA 0x1D6AF0  EA 0x1E5DCDD6AF0  size 167
// name sub_1E5DCDD6AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD6AF0(float a1)
{
  __int64 v1; // rsi
  float v2; // xmm6_4
  __int64 v3; // rdi
  _DWORD *v4; // rbx
  int v5; // r8d
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  __int64 result; // rax

  v1 = qword_1E5DD3EA8C8;
  v2 = a1;
  v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v4 = (_DWORD *)(v3 + 456);
  v5 = *(_DWORD *)(v3 + 460);
  v6 = *(_DWORD *)(v3 + 456);
  if ( v6 == v5 )
  {
    v7 = v6 + 1;
    if ( v5 )
      v8 = v5 + v5 / 2;
    else
      v8 = 8;
    if ( v8 > v7 )
      v7 = v8;
    sub_1E5DCDDFD30(v3 + 456, (unsigned int)v7);
  }
  result = *(unsigned int *)(v3 + 444);
  *(_DWORD *)(*(_QWORD *)(v3 + 464) + 4LL * (int)(*v4)++) = result;
  if ( a1 == 0.0 )
    v2 = *(float *)(v3 + 616);
  *(float *)(v3 + 444) = v2;
  *(_DWORD *)(v1 + 18840) &= ~1u;
  return result;
}

