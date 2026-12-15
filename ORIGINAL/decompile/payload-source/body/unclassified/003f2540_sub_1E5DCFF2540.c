// RVA 0x3f2540  size 159 B  kind function
// class -
// symbol sub_1E5DCFF2540  category unclassified
// body is Hex-Rays output, unmodified: 003f2540.c
// RVA 0x3F2540  EA 0x1E5DCFF2540  size 159
// name sub_1E5DCFF2540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF2540(__int64 a1, int *a2, SOCKET *a3)
{
  int *v4; // rbx
  int v7; // ecx

  v4 = a2;
  if ( *(_QWORD *)(a1 + 664) )
  {
    LOBYTE(a2) = 1;
    sub_1E5DCFFA720(a1, a2);
    *a3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(a1 + 664))(*(_QWORD *)(a1 + 672), 0, v4);
    sub_1E5DCFFA720(a1, 0);
  }
  else
  {
    *a3 = socket(*a2, a2[1], a2[2]);
  }
  if ( *a3 == -1 )
    return 7;
  v7 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 2004LL);
  if ( v7 )
  {
    if ( *v4 == 23 )
      v4[10] = v7;
  }
  return 0;
}

