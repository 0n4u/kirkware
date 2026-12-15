// RVA 0x26d7b0  size 124 B  kind function
// class -
// symbol sub_1E5DCE6D7B0  category unclassified
// body is Hex-Rays output, unmodified: 0026d7b0.c
// RVA 0x26D7B0  EA 0x1E5DCE6D7B0  size 124
// name sub_1E5DCE6D7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D7B0(_QWORD *a1)
{
  __int64 v2; // rcx
  unsigned __int8 *v3; // rax
  unsigned __int8 v4; // dl
  char v5; // al

  v2 = a1[11];
  v3 = (unsigned __int8 *)a1[5];
  if ( v3 == (unsigned __int8 *)a1[4] )
  {
    v4 = *(_BYTE *)(v2 + 280);
    LODWORD(v3) = *(_DWORD *)(v2 + 280) >> 1;
  }
  else
  {
    v4 = *(_BYTE *)(*v3 + v2 + 24);
    LOBYTE(v3) = v4 >> 1;
  }
  v5 = (unsigned __int8)v3 & 1;
  if ( (v4 & 1) != 0 )
  {
    if ( v5 )
      sub_1E5DCE6FCC0(a1, *(_QWORD *)(v2 + 16));
    a1[11] = *(_QWORD *)(a1[11] + 8LL);
    return 1;
  }
  else if ( v5 )
  {
    a1[11] = *(_QWORD *)(v2 + 16);
    return 1;
  }
  else
  {
    return 0;
  }
}

