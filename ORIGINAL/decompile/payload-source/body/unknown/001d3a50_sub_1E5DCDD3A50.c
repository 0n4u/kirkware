// RVA 0x1d3a50  size 118 B  kind function
// class -
// symbol sub_1E5DCDD3A50  category unknown
// body is Hex-Rays output, unmodified: 001d3a50.c
// RVA 0x1D3A50  EA 0x1E5DCDD3A50  size 118
// name sub_1E5DCDD3A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD3A50(unsigned __int8 *a1)
{
  __int64 v1; // rbx
  int v2; // edi
  int v3; // r8d
  int v4; // ecx
  int v5; // eax
  __int64 result; // rax

  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL;
  v2 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), a1);
  v3 = *(_DWORD *)(v1 + 4);
  if ( *(_DWORD *)v1 == v3 )
  {
    v4 = *(_DWORD *)v1 + 1;
    if ( v3 )
      v5 = v3 + v3 / 2;
    else
      v5 = 8;
    if ( v5 > v4 )
      v4 = v5;
    sub_1E5DCDDFD30(v1, (unsigned int)v4);
  }
  result = *(_QWORD *)(v1 + 8);
  *(_DWORD *)(result + 4LL * (int)(*(_DWORD *)v1)++) = v2;
  return result;
}

