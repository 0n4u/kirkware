// RVA 0x1c79e0  size 92 B  kind function
// class -
// symbol sub_1E5DCDC79E0  category unknown
// body is Hex-Rays output, unmodified: 001c79e0.c
// RVA 0x1C79E0  EA 0x1E5DCDC79E0  size 92
// name sub_1E5DCDC79E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC79E0(int a1)
{
  __int64 result; // rax
  int v3; // ecx

  result = qword_1E5DD3EA8C8;
  v3 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19056);
  if ( v3 < a1 )
    a1 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19056);
  for ( ; a1 > 0; v3 = *(_DWORD *)(result + 19056) )
  {
    --a1;
    *(_OWORD *)(result + 16LL * *(int *)(*(_QWORD *)(result + 19064) + 20LL * v3 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(result + 19064) + 20LL * v3 - 16);
    --*(_DWORD *)(result + 19056);
  }
  return result;
}

