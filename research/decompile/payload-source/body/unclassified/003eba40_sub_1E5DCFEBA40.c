// RVA 0x3eba40  size 51 B  kind function
// class -
// symbol sub_1E5DCFEBA40  category unclassified
// body is Hex-Rays output, unmodified: 003eba40.c
// RVA 0x3EBA40  EA 0x1E5DCFEBA40  size 51
// name sub_1E5DCFEBA40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEBA40(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v4; // rbx
  __int64 result; // rax

  v2 = *(_QWORD **)(a1 + 16);
  v4 = v2[9];
  v2[9] = a2;
  (*(void (**)(void))(*v2 + 104LL))();
  result = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(result + 72) = v4;
  return result;
}

