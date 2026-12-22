// RVA 0x2442E0  EA 0x1E5DCE442E0  size 97
// name sub_1E5DCE442E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE442E0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  int v4; // r8d
  int *v5; // rdx

  v2 = qword_1E5DD76B7C0;
  if ( *(_BYTE *)(qword_1E5DD76B7C0 + 1844) )
  {
    sub_1E5DCDCC8E0(a1, a2);
    sub_1E5DCE35380(*(_QWORD *)(v2 + 1768));
    result = *(_QWORD *)(v2 + 1768);
    v4 = *(_DWORD *)(v2 + 1840);
    v5 = *(int **)(result + 2176);
    if ( v5[42] != v4 )
      result = sub_1E5DCDFC560(v5 + 42, v5, v4);
    *(_BYTE *)(v2 + 1844) = 0;
  }
  *(_BYTE *)(v2 + 1776) = 0;
  return result;
}

