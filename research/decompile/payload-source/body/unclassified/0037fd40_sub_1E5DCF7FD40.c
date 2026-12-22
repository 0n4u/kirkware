// RVA 0x37fd40  size 554 B  kind function
// class -
// symbol sub_1E5DCF7FD40  category unclassified
// body is Hex-Rays output, unmodified: 0037fd40.c
// RVA 0x37FD40  EA 0x1E5DCF7FD40  size 554
// name sub_1E5DCF7FD40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7FD40(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rsi
  unsigned int v7; // edx
  __int64 v9; // rax
  __int64 v10; // rsi
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  if ( !(unsigned int)sub_1E5DD16BEE0(a2, "glyph-to-script-map") )
  {
    v6 = *a3;
    v7 = 0;
    if ( !*a3 )
      return 35;
    v9 = *(_QWORD *)(v6 + 184);
    v13 = v9;
    if ( !v9 )
    {
      v7 = sub_1E5DCF82570(v6, &v13, a1);
      if ( v7 )
        return v7;
      v9 = v13;
      *(_QWORD *)(v6 + 184) = v13;
      *(_QWORD *)(v6 + 192) = sub_1E5DCF824B0;
    }
    a3[1] = *(_QWORD *)(v9 + 16);
    return v7;
  }
  if ( !(unsigned int)sub_1E5DD16BEE0(a2, "fallback-script") )
  {
    *(_DWORD *)a3 = *((_DWORD *)*(&off_1E5DD195B40 + *(unsigned int *)(a1 + 24)) + 2);
    return 0;
  }
  if ( !(unsigned int)sub_1E5DD16BEE0(a2, "default-script") )
  {
    *(_DWORD *)a3 = *(_DWORD *)(a1 + 28);
    return 0;
  }
  if ( !(unsigned int)sub_1E5DD16BEE0(a2, "increase-x-height") )
  {
    v10 = *a3;
    v11 = 0;
    if ( !*a3 )
      return 35;
    v12 = *(_QWORD *)(v10 + 184);
    v13 = v12;
    if ( !v12 )
    {
      v11 = sub_1E5DCF82570(v10, &v13, a1);
      if ( v11 )
        return v11;
      v12 = v13;
      *(_QWORD *)(v10 + 184) = v13;
      *(_QWORD *)(v10 + 192) = sub_1E5DCF824B0;
    }
    *((_DWORD *)a3 + 2) = *(_DWORD *)(v12 + 24);
    return v11;
  }
  if ( (unsigned int)sub_1E5DD16BEE0(a2, "darkening-parameters") )
  {
    if ( (unsigned int)sub_1E5DD16BEE0(a2, "no-stem-darkening") )
    {
      return 12;
    }
    else
    {
      *(_BYTE *)a3 = *(_BYTE *)(a1 + 32);
      return 0;
    }
  }
  else
  {
    *(_DWORD *)a3 = *(_DWORD *)(a1 + 36);
    *((_DWORD *)a3 + 1) = *(_DWORD *)(a1 + 40);
    *((_DWORD *)a3 + 2) = *(_DWORD *)(a1 + 44);
    *((_DWORD *)a3 + 3) = *(_DWORD *)(a1 + 48);
    *((_DWORD *)a3 + 4) = *(_DWORD *)(a1 + 52);
    *((_DWORD *)a3 + 5) = *(_DWORD *)(a1 + 56);
    *((_DWORD *)a3 + 6) = *(_DWORD *)(a1 + 60);
    *((_DWORD *)a3 + 7) = *(_DWORD *)(a1 + 64);
    return 0;
  }
}

