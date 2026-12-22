// RVA 0x4e5ad4  size 225 B  kind function
// class -
// symbol sub_1E5DD0E5AD4  category unknown
// body is Hex-Rays output, unmodified: 004e5ad4.c
// RVA 0x4E5AD4  EA 0x1E5DD0E5AD4  size 225
// name sub_1E5DD0E5AD4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E5AD4(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v4; // edi
  int v6; // ebx
  int v7; // ecx
  _QWORD v9[3]; // [rsp+40h] [rbp-28h] BYREF
  char v10; // [rsp+58h] [rbp-10h]

  v4 = a2;
  v6 = a4;
  if ( (unsigned int)sub_1E5DD0EBCF0(a2, 64, a1, a4) )
    invalid_parameter_noinfo_noreturn();
  sub_1E5DD0C6E88(v9, nullptr);
  v7 = 65001;
  if ( *(_DWORD *)(v9[1] + 12LL) == 65001 )
  {
    if ( v10 )
      *(_DWORD *)(v9[0] + 936LL) &= ~2u;
  }
  else if ( (unsigned int)sub_1E5DD0E2760() )
  {
    if ( v10 )
      *(_DWORD *)(v9[0] + 936LL) &= ~2u;
    v7 = 0;
  }
  else
  {
    if ( v10 )
      *(_DWORD *)(v9[0] + 936LL) &= ~2u;
    v7 = 1;
  }
  return sub_1E5DD0E6514(v7, 0, v4, v6, a3, 63, 0, 0);
}

