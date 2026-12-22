// RVA 0x1d3960  size 240 B  kind function
// class -
// symbol sub_1E5DCDD3960  category unknown
// body is Hex-Rays output, unmodified: 001d3960.c
// RVA 0x1D3960  EA 0x1E5DCDD3960  size 240
// name sub_1E5DCDD3960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDD3960()
{
  __int64 v0; // r10
  __int64 v1; // rcx
  __int64 v2; // r9
  float *v3; // r10
  bool v4; // al
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v0 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_BYTE *)(v0 + 188)
    && *(_QWORD *)(qword_1E5DD3EA8C8 + 19224) == *(_QWORD *)(v0 + 912)
    && (*(_BYTE *)(qword_1E5DD3EA8C8 + 19301) || *(_DWORD *)(qword_1E5DD3EA8C8 + 19312))
    && *(_DWORD *)(qword_1E5DD3EA8C8 + 19280) == *(_DWORD *)(v0 + 344) )
  {
    v1 = qword_1E5DD3EA8C8 + 19304;
    *(_BYTE *)(qword_1E5DD3EA8C8 + 19301) = 0;
    sub_1E5DCDD9520(v1);
    v4 = *(_BYTE *)(v2 + 19369) || *(_BYTE *)(v2 + 19301);
    *(_BYTE *)(v2 + 19300) = v4;
    if ( *(float *)(v2 + 18884) < v3[142]
      || *(float *)(v2 + 18888) < v3[143]
      || v3[144] < *(float *)(v2 + 18892)
      || v3[145] < *(float *)(v2 + 18896) )
    {
      sub_1E5DCDD7730(&v5, v3, v2 + 18884, 0);
    }
  }
}

