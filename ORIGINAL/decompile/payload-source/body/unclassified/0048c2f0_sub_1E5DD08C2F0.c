// RVA 0x48c2f0  size 151 B  kind function
// class -
// symbol sub_1E5DD08C2F0  category unclassified
// body is Hex-Rays output, unmodified: 0048c2f0.c
// RVA 0x48C2F0  EA 0x1E5DD08C2F0  size 151
// name sub_1E5DD08C2F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08C2F0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = a1;
  if ( a1 || (result = sub_1E5DD087470(320, a2), (v2 = result) != 0) )
  {
    *(_DWORD *)v2 = 0;
    *(_QWORD *)(v2 + 8) = 0;
    *(_QWORD *)(v2 + 16) = 0;
    *(_QWORD *)(v2 + 24) = 0;
    *(_QWORD *)(v2 + 32) = 0;
    *(_QWORD *)(v2 + 144) = 0;
    *(_QWORD *)(v2 + 152) = 0;
    *(_QWORD *)(v2 + 160) = 0;
    *(_QWORD *)(v2 + 168) = 0;
    *(_QWORD *)(v2 + 288) = 0;
    *(_QWORD *)(v2 + 296) = 0;
    *(_QWORD *)(v2 + 304) = 0;
    *(_DWORD *)(v2 + 312) = 0;
    sub_1E5DD08B830(v2 + 40, 10);
    sub_1E5DD08B830(v2 + 176, 10);
    return v2;
  }
  return result;
}

