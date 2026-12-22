// RVA 0x4fc7b0  size 393 B  kind function
// class -
// symbol sub_1E5DD0FC7B0  category unclassified
// body is Hex-Rays output, unmodified: 004fc7b0.c
// RVA 0x4FC7B0  EA 0x1E5DD0FC7B0  size 393
// name sub_1E5DD0FC7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FC7B0(__int64 a1, __int64 a2, __int16 a3, char *a4, size_t a5)
{
  unsigned int v5; // ebx
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // ebx

  v5 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0x7F000000) == 0x9000000 )
    v5 = *(_DWORD *)a1 & 0xF600FFFF | 0x8000000;
  if ( (unsigned __int16)a2 > 0x201u )
  {
    if ( (unsigned __int16)a2 != 514 && (unsigned int)(unsigned __int16)a2 - 515 > 1 )
      goto LABEL_21;
LABEL_19:
    if ( a3 != 4097 && a3 )
      goto LABEL_21;
    goto LABEL_10;
  }
  if ( (unsigned __int16)a2 == 513 )
    goto LABEL_19;
  if ( (unsigned __int16)a2 != 257 )
  {
    if ( (unsigned __int16)a2 == 258 )
    {
      if ( a3 == 4611 )
        goto LABEL_10;
    }
    else if ( (unsigned __int16)a2 != 259 )
    {
      goto LABEL_21;
    }
  }
  if ( a3 != 4608 && a3 )
    goto LABEL_21;
LABEL_10:
  v7 = v5 & 0xFFFFFF00;
  if ( (v5 & 0xFFFFFF00) != 0x8000100 && v7 != 134218752 && v7 != 134219008 )
  {
    if ( v7 == 134218240 )
    {
      v8 = sub_1E5DD0FE4C0(a1 + 16, a2, a4, a5);
      goto LABEL_31;
    }
    if ( v7 == 134218496 )
    {
      v8 = sub_1E5DD0FE5F0(a1 + 16, a2, a4, a5);
      goto LABEL_31;
    }
    if ( v5 != 134219273 )
      return 4294967159LL;
    if ( a5 == 65 && (_WORD)a2 == 257 && *a4 == 4 )
    {
      *(_OWORD *)(a1 + 16) = *(_OWORD *)(a4 + 1);
      *(_OWORD *)(a1 + 32) = *(_OWORD *)(a4 + 17);
      return 0;
    }
LABEL_21:
    v9 = -135;
LABEL_32:
    sub_1E5DD0FC320(a1);
    return v9;
  }
  v8 = sub_1E5DD0FB580(a1 + 16, v5, a2, a4, a5);
LABEL_31:
  v9 = v8;
  if ( v8 )
    goto LABEL_32;
  return v9;
}

