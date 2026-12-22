// RVA 0x2788e0  size 92 B  kind function
// class -
// symbol sub_1E5DCE788E0  category unclassified
// body is Hex-Rays output, unmodified: 002788e0.c
// RVA 0x2788E0  EA 0x1E5DCE788E0  size 92
// name sub_1E5DCE788E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE788E0(LPVOID *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rcx

  v2 = *((_QWORD **)*a1 + 1);
  while ( !*((_BYTE *)v2 + 25) )
  {
    sub_1E5DCDAEA50((__int64)a1, (__int64)a1, v2[2]);
    v3 = v2;
    v2 = (_QWORD *)*v2;
    operator_delete(v3);
  }
  return operator_delete(*a1);
}

