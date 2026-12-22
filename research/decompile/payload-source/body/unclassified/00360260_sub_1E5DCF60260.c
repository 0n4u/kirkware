// RVA 0x360260  size 189 B  kind function
// class -
// symbol sub_1E5DCF60260  category unclassified
// body is Hex-Rays output, unmodified: 00360260.c
// RVA 0x360260  EA 0x1E5DCF60260  size 189
// name sub_1E5DCF60260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF60260(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  unsigned __int8 *v3; // rbx
  unsigned __int8 *v4; // rbp
  unsigned __int8 *v5; // r14
  unsigned __int8 *v6; // r15
  unsigned int v7; // esi
  int v8; // edi
  unsigned int v9; // esi
  int v10; // edi

  v3 = a3;
  if ( *((_QWORD *)a3 + 3) <= 0xFu )
  {
    v4 = &a3[*((_QWORD *)a3 + 2)];
  }
  else
  {
    v3 = *(unsigned __int8 **)a3;
    v4 = (unsigned __int8 *)(*((_QWORD *)a3 + 2) + *(_QWORD *)a3);
  }
  if ( *((_QWORD *)a2 + 3) <= 0xFu )
  {
    v5 = a2;
    v6 = &a2[*((_QWORD *)a2 + 2)];
  }
  else
  {
    v5 = *(unsigned __int8 **)a2;
    v6 = (unsigned __int8 *)(*((_QWORD *)a2 + 2) + *(_QWORD *)a2);
  }
  if ( v5 == v6 )
  {
LABEL_12:
    if ( v3 != v4 )
      return 1;
  }
  else
  {
    while ( v3 != v4 )
    {
      v7 = *v3;
      v8 = sub_1E5DD0C718C(*v5);
      if ( v8 < (int)sub_1E5DD0C718C(v7) )
        return 1;
      v9 = *v5;
      v10 = sub_1E5DD0C718C(*v3);
      if ( v10 < (int)sub_1E5DD0C718C(v9) )
        break;
      ++v5;
      ++v3;
      if ( v5 == v6 )
        goto LABEL_12;
    }
  }
  return 0;
}

