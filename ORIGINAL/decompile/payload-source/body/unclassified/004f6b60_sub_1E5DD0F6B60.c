// RVA 0x4f6b60  size 147 B  kind function
// class -
// symbol sub_1E5DD0F6B60  category unclassified
// body is Hex-Rays output, unmodified: 004f6b60.c
// RVA 0x4F6B60  EA 0x1E5DD0F6B60  size 147
// name sub_1E5DD0F6B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F6B60(__int64 a1, unsigned __int64 *a2, _QWORD *a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v6; // rdx
  unsigned __int8 *v7; // r11
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx

  v3 = a2[1];
  if ( !v3 )
  {
    if ( !*(_BYTE *)a1 )
    {
      *a3 = *(unsigned __int16 *)(a1 + 2);
      return 1;
    }
    return 0;
  }
  v6 = *a2;
  v7 = (unsigned __int8 *)(a1 + 4LL * (unsigned __int8)v6);
  v8 = *v7;
  if ( (unsigned __int8)v8 > 8u )
  {
    if ( v3 > 8 )
    {
      v7 += 4 * *((unsigned __int16 *)v7 + 1) + 4 * ((v6 >> 8) & ((unsigned __int64)qword_1E5DD201F50[v8] >> 8));
      v10 = *v7;
      if ( v3 - 8 >= v10 )
      {
        v9 = v10 + 8;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v9 = *v7;
    if ( v8 <= v3 )
    {
LABEL_6:
      a2[1] = v3 - v9;
      *a2 = v6 >> v9;
      *a3 = *((unsigned __int16 *)v7 + 1);
      return 1;
    }
  }
  return 0;
}

