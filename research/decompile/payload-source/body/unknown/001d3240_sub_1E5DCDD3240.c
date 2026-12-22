// RVA 0x1d3240  size 167 B  kind function
// class -
// symbol sub_1E5DCDD3240  category unknown
// body is Hex-Rays output, unmodified: 001d3240.c
// RVA 0x1D3240  EA 0x1E5DCDD3240  size 167
// name sub_1E5DCDD3240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD3240(char a1)
{
  __int64 v1; // rbx
  int v2; // eax
  float v3; // xmm0_4
  _DWORD *v4; // rdi
  int v5; // ecx
  int v6; // r8d
  int v7; // r8d
  int v8; // eax
  __int64 result; // rax

  v1 = qword_1E5DD3EA8C8;
  v2 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18832);
  if ( (v2 & 4) == 0 )
  {
    if ( !a1 )
      goto LABEL_5;
    v3 = *(float *)(qword_1E5DD3EA8C8 + 14576);
    *(float *)(qword_1E5DD3EA8C8 + 24156) = v3;
    *(float *)(v1 + 14576) = v3 * *(float *)(v1 + 14580);
  }
  *(_DWORD *)(v1 + 18832) = v2 | 4;
LABEL_5:
  v4 = (_DWORD *)(v1 + 19120);
  v5 = *(_DWORD *)(v1 + 19124);
  v6 = *(_DWORD *)(v1 + 19120);
  if ( v6 == v5 )
  {
    v7 = v6 + 1;
    if ( v5 )
      v8 = v5 + v5 / 2;
    else
      v8 = 8;
    if ( v8 > v7 )
      v7 = v8;
    sub_1E5DCDDFD30(v1 + 19120, (unsigned int)v7);
  }
  result = *(unsigned int *)(v1 + 18832);
  *(_DWORD *)(*(_QWORD *)(v1 + 19128) + 4LL * (int)(*v4)++) = result;
  ++*(_WORD *)(v1 + 24160);
  return result;
}

