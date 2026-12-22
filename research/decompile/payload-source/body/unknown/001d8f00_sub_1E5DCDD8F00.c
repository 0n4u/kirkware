// RVA 0x1d8f00  size 134 B  kind function
// class -
// symbol sub_1E5DCDD8F00  category unknown
// body is Hex-Rays output, unmodified: 001d8f00.c
// RVA 0x1D8F00  EA 0x1E5DCDD8F00  size 134
// name sub_1E5DCDD8F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD8F00(int a1, int a2, int a3, _OWORD *a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  __int64 result; // rax

  v4 = qword_1E5DD3EA8C8;
  v5 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
  *(_DWORD *)(qword_1E5DD3EA8C8 + 19236) = a3;
  *(_DWORD *)(v4 + 19280) = a2;
  *(_DWORD *)(v4 + 19232) = a1;
  *(_DWORD *)(v5 + 4LL * a2 + 928) = a1;
  *(_OWORD *)(*(_QWORD *)(v4 + 19224) + 16LL * a2 + 936) = *a4;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 19224) + 912LL) + 8LL * *(int *)(v4 + 19280) + 968) = 2139095039;
  result = *(_QWORD *)(v4 + 19224);
  *(_DWORD *)(*(_QWORD *)(result + 912) + 8LL * *(int *)(v4 + 19280) + 972) = 2139095039;
  return result;
}

