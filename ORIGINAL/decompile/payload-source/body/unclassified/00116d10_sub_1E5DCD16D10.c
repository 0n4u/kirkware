// RVA 0x116d10  size 146 B  kind function
// class -
// symbol sub_1E5DCD16D10  category unclassified
// body is Hex-Rays output, unmodified: 00116d10.c
// RVA 0x116D10  EA 0x1E5DCD16D10  size 146
// name sub_1E5DCD16D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD16D10(__int64 a1, char *a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned int v9; // eax
  unsigned int v10; // esi

  v4 = a1 + 600;
  v9 = sub_1E5DCCE3EE0((unsigned int *)(a1 + 600), a2, a3);
  v10 = v9;
  if ( v9 == 2 )
    return 1;
  sub_1E5DCD18750(a1, v9);
  if ( v10 == 12 )
  {
    *(_QWORD *)v4 = 0;
    *(_DWORD *)(v4 + 8) = 0;
    *(_QWORD *)(v4 + 80) = 0;
    if ( !a4 )
    {
      sub_1E5DCD0C9B0(a1);
      return 0;
    }
    sub_1E5DCD16DB0(a1, &a2[a3], a4, 0);
  }
  return 0;
}

