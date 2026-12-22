// RVA 0x1d3bf0  size 60 B  kind function
// class -
// symbol sub_1E5DCDD3BF0  category unknown
// body is Hex-Rays output, unmodified: 001d3bf0.c
// RVA 0x1D3BF0  EA 0x1E5DCDD3BF0  size 60
// name sub_1E5DCDD3BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD3BF0(unsigned int a1)
{
  __int64 v1; // r9
  __int64 result; // rax
  unsigned int v3; // edx

  v1 = qword_1E5DD3EA8C8;
  result = a1;
  if ( (a1 & 0xF800) != 0 )
    result = sub_1E5DCDC5A80(qword_1E5DD3EA8C8, a1);
  if ( (unsigned int)result <= 0x1FF )
  {
    v3 = *(_DWORD *)(v1 + 4LL * (int)result + 240);
    if ( v3 != -1 )
      return v3;
  }
  return result;
}

