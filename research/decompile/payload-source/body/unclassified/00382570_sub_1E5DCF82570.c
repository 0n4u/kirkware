// RVA 0x382570  size 204 B  kind function
// class -
// symbol sub_1E5DCF82570  category unclassified
// body is Hex-Rays output, unmodified: 00382570.c
// RVA 0x382570  EA 0x1E5DCF82570  size 204
// name sub_1E5DCF82570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF82570(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 result; // rax
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  v6 = sub_1E5DCF7CD20(*(_QWORD *)(a1 + 152), 2 * *(_DWORD *)(a1 + 16) + 760, (int *)&v8);
  result = v8;
  if ( !v8 )
  {
    memset((void *)(v6 + 32), 0, 0x2B8u);
    *(_QWORD *)v6 = a1;
    *(_DWORD *)(v6 + 8) = *(_DWORD *)(a1 + 16);
    *(_QWORD *)(v6 + 16) = v6 + 760;
    *(_QWORD *)(v6 + 752) = a3;
    *(_WORD *)(v6 + 728) = 0;
    *(_QWORD *)(v6 + 740) = 0;
    *(_QWORD *)(v6 + 732) = 0;
    *(_DWORD *)(v6 + 748) = 0;
    v8 = sub_1E5DCF821C0(v6);
    if ( v8 )
    {
      sub_1E5DCF824B0(v6);
      result = v8;
      *a2 = 0;
      return result;
    }
    *(_DWORD *)(v6 + 24) = 0;
    result = v8;
  }
  *a2 = v6;
  return result;
}

