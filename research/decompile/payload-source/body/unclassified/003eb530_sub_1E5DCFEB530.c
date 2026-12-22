// RVA 0x3eb530  size 123 B  kind function
// class -
// symbol sub_1E5DCFEB530  category unclassified
// body is Hex-Rays output, unmodified: 003eb530.c
// RVA 0x3EB530  EA 0x1E5DCFEB530  size 123
// name sub_1E5DCFEB530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEB530(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // rbx
  _DWORD *v6; // rsi
  __int64 v7; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(v2 + 72);
  *(_QWORD *)(v2 + 72) = a2;
  v6 = *(_DWORD **)(a1 + 16);
  if ( v6 )
  {
    (*(void (**)(void))(*(_QWORD *)v6 + 120LL))();
    v6[46] = 0;
    sub_1E5DCFECE20(v6 + 2);
  }
  v7 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(a1 + 36) = 0;
  if ( v7 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2);
  result = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(result + 72) = v5;
  return result;
}

