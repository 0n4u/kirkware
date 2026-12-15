// RVA 0x3df0c0  size 133 B  kind function
// class -
// symbol sub_1E5DCFDF0C0  category unclassified
// body is Hex-Rays output, unmodified: 003df0c0.c
// RVA 0x3DF0C0  EA 0x1E5DCFDF0C0  size 133
// name sub_1E5DCFDF0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDF0C0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbp
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 48);
  if ( v1 )
  {
    sub_1E5DCF515F0(v1 + 24);
    *(_QWORD *)(v1 + 80) = 0;
    *(_QWORD *)(v1 + 88) = 0;
    *(_QWORD *)(v1 + 96) = 0;
    *(_QWORD *)(v1 + 24) = 0;
    *(_QWORD *)(v1 + 48) = 0;
    *(_DWORD *)(v1 + 32) = 0;
    *(_DWORD *)(v1 + 56) = 0;
    *(_QWORD *)(v1 + 16) = 0;
    *(_QWORD *)v1 = 0;
    *(_QWORD *)(v1 + 8) = 0;
    result = sub_1E5DCF7CD10(v3, v1);
    *(_QWORD *)(a1 + 16) = 0;
  }
  return result;
}

