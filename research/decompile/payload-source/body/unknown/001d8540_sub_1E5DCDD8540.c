// RVA 0x1d8540  size 258 B  kind function
// class -
// symbol sub_1E5DCDD8540  category unknown
// body is Hex-Rays output, unmodified: 001d8540.c
// RVA 0x1D8540  EA 0x1E5DCDD8540  size 258
// name sub_1E5DCDD8540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD8540(unsigned __int8 *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rax
  float v7; // xmm2_4
  float v8; // xmm1_4
  bool result; // al

  v1 = qword_1E5DD3EA8C8;
  v3 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), a1);
  v4 = qword_1E5DD3EA8C8;
  v5 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v5
    && *(_DWORD *)(56 * v5 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == v3 )
  {
    if ( (*(_BYTE *)(v1 + 18936) & 1) == 0 )
    {
      v6 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19216);
      v7 = (float)(*(float *)(*(_QWORD *)v6 + 12LL) * 0.5) + *(float *)(*(_QWORD *)v6 + 4LL);
      v8 = (float)(*(float *)(*(_QWORD *)v6 + 16LL) * 0.5) + *(float *)(*(_QWORD *)v6 + 8LL);
      *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 1u;
      *(_DWORD *)(v4 + 18960) = 1056964608;
      *(float *)(v4 + 18952) = v7;
      *(_DWORD *)(v4 + 18964) = 1056964608;
      *(float *)(v4 + 18956) = v8;
      *(_DWORD *)(v4 + 18940) = 4;
    }
    result = sub_1E5DCDD0520(a1, nullptr, 201326895);
    if ( !result )
    {
      sub_1E5DCDD8650();
      return 0;
    }
  }
  else
  {
    *(_DWORD *)(v1 + 18936) = 0;
    return 0;
  }
  return result;
}

