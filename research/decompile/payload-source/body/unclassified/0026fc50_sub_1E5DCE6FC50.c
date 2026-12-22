// RVA 0x26fc50  size 109 B  kind function
// class -
// symbol sub_1E5DCE6FC50  category unclassified
// body is Hex-Rays output, unmodified: 0026fc50.c
// RVA 0x26FC50  EA 0x1E5DCE6FC50  size 109
// name sub_1E5DCE6FC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6FC50(__int64 a1, int a2, __int64 a3)
{
  unsigned __int64 v4; // r9
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 216) - 40LL;
  if ( v4 < *(_QWORD *)(a1 + 208) )
  {
    sub_1E5DCE6E5A0(a1);
    v4 = *(_QWORD *)(a1 + 216) - 40LL;
  }
  *(_DWORD *)(v4 + 8) = a2;
  *(_DWORD *)v4 = 1;
  *(_OWORD *)(v4 + 16) = *(_OWORD *)a3;
  result = *(unsigned __int8 *)(a3 + 16);
  *(_BYTE *)(v4 + 32) = result;
  *(_QWORD *)(a1 + 216) = v4;
  return result;
}

