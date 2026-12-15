// RVA 0x3b8240  size 188 B  kind function
// class -
// symbol sub_1E5DCFB8240  category unclassified
// body is Hex-Rays output, unmodified: 003b8240.c
// RVA 0x3B8240  EA 0x1E5DCFB8240  size 188
// name sub_1E5DCFB8240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB8240(int *a1, __int64 a2, _DWORD *a3, int a4, unsigned int a5)
{
  int v5; // esi
  int v9; // ebx
  int v10; // esi
  int v11; // edi
  int v12; // ebx
  int v13; // edi
  int v14; // ebx
  __int64 result; // rax

  v5 = a1[4657];
  v9 = sub_1E5DCF77760(a1[4656], a4);
  v10 = v9 + sub_1E5DCF77760(v5, a5);
  LODWORD(a2) = sub_1E5DCFB9620(a2, a5);
  v11 = *(_DWORD *)(*(_QWORD *)a1 + 76LL);
  v12 = sub_1E5DCF77760(*(_DWORD *)(*(_QWORD *)a1 + 68LL), v10);
  *a3 = a1[4659] + v12 + sub_1E5DCF77760(v11, a2);
  v13 = *(_DWORD *)(*(_QWORD *)a1 + 80LL);
  v14 = sub_1E5DCF77760(*(_DWORD *)(*(_QWORD *)a1 + 72LL), v10);
  result = sub_1E5DCF77760(v13, a2);
  a3[1] = a1[4660] + v14 + result;
  return result;
}

