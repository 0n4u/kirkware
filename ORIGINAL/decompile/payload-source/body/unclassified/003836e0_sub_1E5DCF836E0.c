// RVA 0x3836e0  size 850 B  kind function
// class -
// symbol sub_1E5DCF836E0  category unclassified
// body is Hex-Rays output, unmodified: 003836e0.c
// RVA 0x3836E0  EA 0x1E5DCF836E0  size 850
// name sub_1E5DCF836E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF836E0(__int64 a1, int a2, int a3, int a4, char a5, char a6)
{
  __int64 v6; // rdi
  int v8; // ebp
  __int64 v11; // r11
  int v12; // r9d
  unsigned int v13; // eax
  int v14; // edi
  int v15; // r10d
  int *v16; // r11
  __int64 v17; // r14
  int v18; // r8d
  int v19; // ecx
  int v20; // ecx
  int v21; // edx
  unsigned int v22; // eax
  signed int v23; // ecx
  int v24; // r8d
  int v25; // eax
  __int64 result; // rax
  char v27; // al
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  int v32; // r8d
  bool v33; // sf
  unsigned int v34; // eax
  unsigned int v35; // ecx
  int v36; // ecx
  int v37; // eax

  v6 = *(_QWORD *)(a1 + 4464);
  v8 = *(_DWORD *)(a1 + 4460);
  v11 = v6 + 516LL * a2;
  if ( (v8 & 4) == 0 || *(_BYTE *)(v11 + 272) )
    return (unsigned int)a3;
  v12 = -a3;
  if ( a3 > 0 )
    v12 = a3;
  if ( a2 == 1 )
  {
    if ( (v8 & 2) != 0 )
    {
LABEL_7:
      v13 = *(_DWORD *)(v11 + 68);
      v14 = 98;
      v15 = v12;
      if ( v13 )
      {
        v16 = (int *)(v11 + 76);
        v17 = v13;
        do
        {
          v18 = v15;
          v15 = *v16;
          v19 = *v16;
          v16 += 3;
          v20 = v19 - v12;
          v21 = v14;
          if ( v12 - v15 >= 0 )
            v20 = v12 - v15;
          if ( v20 < v14 )
            v14 = v20;
          if ( v20 >= v21 )
            v15 = v18;
          --v17;
        }
        while ( v17 );
      }
      v22 = (v15 + 32) & 0xFFFFFFC0;
      if ( v12 < v15 )
      {
        v36 = v12;
        if ( v12 > (int)(v22 - 48) )
          v36 = v15;
        v15 = v36;
      }
      else if ( v12 >= (int)(v22 + 48) )
      {
        v15 = v12;
      }
      if ( a2 == 1 )
      {
        if ( v15 >= 64 )
        {
          result = -((v15 + 16) & 0xFFFFFFC0);
          if ( a3 >= 0 )
            return (v15 + 16) & 0xFFFFFFC0;
          return result;
        }
        goto LABEL_72;
      }
      if ( (v8 & 8) != 0 )
      {
        if ( v15 < 64 )
        {
LABEL_72:
          result = 4294967232LL;
          if ( a3 >= 0 )
            return 64;
          return result;
        }
        goto LABEL_87;
      }
      if ( v15 >= 48 )
      {
        if ( v15 >= 128 )
        {
LABEL_87:
          v23 = (v15 + 32) & 0xFFFFFFC0;
LABEL_88:
          result = (unsigned int)-v23;
          if ( a3 >= 0 )
            return (unsigned int)v23;
          return result;
        }
        v23 = (v15 + 22) & 0xFFFFFFC0;
        v37 = v12 - v23;
        if ( v23 - v12 >= 0 )
          v37 = ((v15 + 22) & 0xFFFFFFC0) - v12;
        if ( v37 < 16 )
          goto LABEL_88;
        v23 = v12;
        if ( v12 >= 48 )
          goto LABEL_88;
        result = (unsigned int)-((v12 + 64) >> 1);
        if ( a3 >= 0 )
          return (unsigned int)((v12 + 64) >> 1);
      }
      else
      {
        result = (unsigned int)-((v15 + 64) >> 1);
        if ( a3 >= 0 )
          return (unsigned int)((v15 + 64) >> 1);
      }
      return result;
    }
  }
  else if ( (v8 & 1) != 0 )
  {
    goto LABEL_7;
  }
  if ( (a6 & 2) != 0 && a2 == 1 )
  {
    v23 = v12;
    if ( v12 < 192 )
      goto LABEL_88;
  }
  v23 = v12;
  if ( (a5 & 1) != 0 )
  {
    if ( v12 < 80 )
      v23 = 64;
  }
  else if ( v12 < 56 )
  {
    v23 = 56;
  }
  if ( !*(_DWORD *)(v11 + 68) )
    goto LABEL_88;
  v24 = *(_DWORD *)(v11 + 76);
  v25 = v24 - v23;
  if ( v23 - v24 >= 0 )
    v25 = v23 - v24;
  if ( v25 < 40 )
  {
    v23 = *(_DWORD *)(v11 + 76);
    if ( v24 >= 48 )
      goto LABEL_88;
    result = 4294967248LL;
    if ( a3 >= 0 )
      return 48;
    return result;
  }
  if ( v23 >= 192 )
  {
    v32 = 0;
    v33 = a3 < 0;
    if ( a3 > 0 )
    {
      if ( a4 > 0 )
      {
LABEL_53:
        v34 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 128LL) + 24LL);
        if ( v34 < 0xA )
        {
          v32 = a4;
          goto LABEL_57;
        }
        if ( v34 < 0x1E )
        {
          v32 = (int)(a4 * (30 - v34)) / 20;
LABEL_57:
          if ( v32 < 0 )
            v32 = -v32;
        }
LABEL_59:
        v35 = (v23 - v32 + 32) & 0xFFFFFFC0;
        result = -v35;
        if ( a3 >= 0 )
          return v35;
        return result;
      }
      v33 = a3 < 0;
    }
    if ( !v33 || a4 >= 0 )
      goto LABEL_59;
    goto LABEL_53;
  }
  v27 = v23;
  v28 = v23 & 0xFFFFFFC0;
  v29 = v27 & 0x3F;
  if ( v29 >= 0xA )
  {
    if ( v29 < 0x20 )
    {
      v30 = v28 + 10;
      result = -v30;
      if ( a3 >= 0 )
        return v30;
      return result;
    }
    if ( v29 < 0x36 )
      v29 = 54;
  }
  v31 = v29 + v28;
  result = -v31;
  if ( a3 >= 0 )
    return v31;
  return result;
}

