// RVA 0x1d3340  size 146 B  kind function
// class -
// symbol sub_1E5DCDD3340  category unknown
// body is Hex-Rays output, unmodified: 001d3340.c
// RVA 0x1D3340  EA 0x1E5DCDD3340  size 146
// name sub_1E5DCDD3340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD3340(float a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdi
  _DWORD *v3; // rbx
  int v4; // r8d
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  __int64 result; // rax

  v1 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v2 = *(_QWORD *)(v1 + 16456);
  v3 = (_DWORD *)(v2 + 472);
  v4 = *(_DWORD *)(v2 + 476);
  v5 = *(_DWORD *)(v2 + 472);
  if ( v5 == v4 )
  {
    v6 = v5 + 1;
    if ( v4 )
      v7 = v4 + v4 / 2;
    else
      v7 = 8;
    if ( v7 > v6 )
      v6 = v7;
    sub_1E5DCDDFD30(v2 + 472, (unsigned int)v6);
  }
  result = *(unsigned int *)(v2 + 448);
  *(_DWORD *)(*(_QWORD *)(v2 + 480) + 4LL * (int)(*v3)++) = result;
  *(float *)(v2 + 448) = a1;
  return result;
}

