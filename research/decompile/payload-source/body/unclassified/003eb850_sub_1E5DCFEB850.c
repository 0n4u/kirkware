// RVA 0x3eb850  size 96 B  kind function
// class -
// symbol sub_1E5DCFEB850  category unclassified
// body is Hex-Rays output, unmodified: 003eb850.c
// RVA 0x3EB850  EA 0x1E5DCFEB850  size 96
// name sub_1E5DCFEB850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEB850(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v6; // r10
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 result; // rax

  v6 = *(_QWORD *)(a1 + 16);
  *a6 = 0;
  if ( !a4 )
    return 0;
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(v8 + 72);
  *(_QWORD *)(v8 + 72) = a2;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 184LL))(a1);
  *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) = v9;
  return result;
}

