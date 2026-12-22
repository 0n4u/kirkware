// RVA 0x3b4ca0  size 121 B  kind function
// class -
// symbol sub_1E5DCFB4CA0  category unclassified
// body is Hex-Rays output, unmodified: 003b4ca0.c
// RVA 0x3B4CA0  EA 0x1E5DCFB4CA0  size 121
// name sub_1E5DCFB4CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void (__fastcall *__fastcall sub_1E5DCFB4CA0(__int64 *a1))(__int64)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  __int64 v4; // rax
  void (__fastcall *result)(__int64); // rax

  v1 = a1[2];
  v3 = *a1;
  if ( v1 )
  {
    v4 = a1[4];
    *(_OWORD *)(v1 + 152) = *(_OWORD *)v4;
    *(_OWORD *)(v1 + 168) = *(_OWORD *)(v4 + 16);
    *(_QWORD *)(v1 + 184) = *(_QWORD *)(v4 + 32);
  }
  result = (void (__fastcall *)(__int64))a1[231];
  if ( result )
  {
    result(a1[230]);
    result = (void (__fastcall *)(__int64))sub_1E5DCF7CD10(v3, a1[230]);
    a1[230] = 0;
  }
  return result;
}

