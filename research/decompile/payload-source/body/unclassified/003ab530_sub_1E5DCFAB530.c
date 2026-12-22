// RVA 0x3ab530  size 79 B  kind function
// class -
// symbol sub_1E5DCFAB530  category unclassified
// body is Hex-Rays output, unmodified: 003ab530.c
// RVA 0x3AB530  EA 0x1E5DCFAB530  size 79
// name sub_1E5DCFAB530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAB530(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int16 *v3; // rbx

  v2 = *(_QWORD *)a1;
  v3 = *(unsigned __int16 **)(v2 + 216);
  sub_1E5DCF79AE0(v2, 0);
  *(_DWORD *)(a1 + 36) = v3[40] << 6;
  *(_DWORD *)(a1 + 40) = (v3[40] - v3[48]) << 6;
  *(_DWORD *)(a1 + 48) = v3[51] << 6;
  return 0;
}

