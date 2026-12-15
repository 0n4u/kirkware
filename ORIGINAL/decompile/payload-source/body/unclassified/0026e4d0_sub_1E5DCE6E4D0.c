// RVA 0x26e4d0  size 121 B  kind function
// class -
// symbol sub_1E5DCE6E4D0  category unclassified
// body is Hex-Rays output, unmodified: 0026e4d0.c
// RVA 0x26E4D0  EA 0x1E5DCE6E4D0  size 121
// name sub_1E5DCE6E4D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6E4D0(_QWORD *a1)
{
  int v2; // ecx
  __int64 v3; // rax
  __int64 v4; // rax
  _DWORD *v5; // rax

  v2 = *(_DWORD *)(a1[11] + 16LL) - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      goto LABEL_7;
    v3 = a1[4];
  }
  else
  {
    v4 = a1[5];
    if ( a1[3] == v4 )
      goto LABEL_7;
    v3 = v4 - 1;
  }
  a1[6] = v3;
LABEL_7:
  v5 = (_DWORD *)(a1[27] - 8LL);
  if ( (unsigned __int64)v5 < a1[26] )
  {
    sub_1E5DCE6E5A0(a1);
    v5 = (_DWORD *)(a1[27] - 8LL);
  }
  *v5 = 16;
  a1[27] = v5;
  a1[11] = *(_QWORD *)(a1[11] + 8LL);
  return 1;
}

