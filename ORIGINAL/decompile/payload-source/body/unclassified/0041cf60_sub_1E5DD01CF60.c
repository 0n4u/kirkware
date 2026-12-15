// RVA 0x41cf60  size 141 B  kind function
// class -
// symbol sub_1E5DD01CF60  category unclassified
// body is Hex-Rays output, unmodified: 0041cf60.c
// RVA 0x41CF60  EA 0x1E5DD01CF60  size 141
// name sub_1E5DD01CF60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01CF60(__int64 a1, bool *a2)
{
  __int64 v2; // rax
  __int64 v5; // rbx
  __int64 result; // rax
  char v7; // cl
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v5 = v2 + 1688;
  if ( (*(_BYTE *)(*(_QWORD *)(v2 + 992) + 156LL) & 1) == 0
    || *(_BYTE *)(v2 + 1922)
    || (v8 = 0, result = sub_1E5DD0025D0(a1, 0, 0, &v8), v7 = v8, *(_BYTE *)(v5 + 234) = v8, !(_DWORD)result) && v7 )
  {
    result = sub_1E5DD03E790(a1, v5, 0, 0);
    *a2 = *(_DWORD *)(v5 + 160) == 0;
  }
  return result;
}

