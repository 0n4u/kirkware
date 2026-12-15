// RVA 0x1c75c0  size 143 B  kind function
// class -
// symbol sub_1E5DCDC75C0  category unclassified
// body is Hex-Rays output, unmodified: 001c75c0.c
// RVA 0x1C75C0  EA 0x1E5DCDC75C0  size 143
// name sub_1E5DCDC75C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC75C0(__int64 a1)
{
  int v1; // esi
  int v2; // edx
  int v4; // edi
  __int64 v5; // rdx
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rdx
  __int64 result; // rax

  v1 = 1;
  v2 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 )
    v1 = *(_DWORD *)a1;
  v4 = v1 + 1;
  if ( v1 + 1 >= v2 )
  {
    v5 = (unsigned int)(2 * v2);
    if ( v4 > (int)v5 )
      v5 = (unsigned int)v4;
    sub_1E5DCDDF410(a1, v5);
  }
  v6 = *(_DWORD *)(a1 + 4);
  if ( v4 > v6 )
  {
    if ( v6 )
      v7 = v6 + v6 / 2;
    else
      v7 = 8;
    v8 = (unsigned int)v4;
    if ( v7 > v4 )
      v8 = (unsigned int)v7;
    sub_1E5DCDDF410(a1, v8);
  }
  *(_DWORD *)a1 = v4;
  *(_BYTE *)(v1 - 1 + *(_QWORD *)(a1 + 8)) = asc_1E5DD261CFC[0];
  result = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(v1 + result) = 0;
  return result;
}

