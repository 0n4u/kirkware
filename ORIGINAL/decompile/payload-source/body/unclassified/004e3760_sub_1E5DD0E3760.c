// RVA 0x4e3760  size 882 B  kind function
// class -
// symbol sub_1E5DD0E3760  category unclassified
// body is Hex-Rays output, unmodified: 004e3760.c
// RVA 0x4E3760  EA 0x1E5DD0E3760  size 882
// name sub_1E5DD0E3760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD0E3760(unsigned int a1, double *a2, __int16 a3)
{
  int v3; // ebp
  char v7; // di
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rax
  double v11; // xmm0_8
  double v12; // xmm0_8
  int v13; // ebx
  double v14; // xmm0_8
  int v15; // ecx
  double v16; // xmm6_8
  char v17; // r14
  char v18; // r12
  unsigned int v19; // edx
  unsigned int v20; // eax
  __int64 v21; // r9
  bool v22; // bp
  int v23; // eax
  bool v24; // zf
  int v26; // [rsp+80h] [rbp+8h] BYREF
  double v27; // [rsp+98h] [rbp+20h]

  v3 = 0;
  v7 = a1;
  v8 = 0;
  v9 = v7 & 0x1F;
  if ( (a1 & 8) != 0 && (a3 & 0x80u) != 0 )
  {
    v8 = 1;
    v9 &= ~8u;
    goto LABEL_58;
  }
  if ( (a1 & 4) != 0 && (a3 & 0x200) != 0 )
  {
    v8 = 4;
    v9 &= ~4u;
    goto LABEL_58;
  }
  if ( (a1 & 1) == 0 || (a3 & 0x400) == 0 )
  {
    if ( (a1 & 2) == 0 || (a3 & 0x800) == 0 )
      goto LABEL_58;
    v12 = *a2;
    v13 = (a1 >> 4) & 1;
    if ( *a2 == 0.0 )
    {
      v13 = 1;
LABEL_57:
      v9 &= ~2u;
      v8 = v13 != 0 ? 0x10 : 0;
      goto LABEL_58;
    }
    v26 = 0;
    v14 = sub_1E5DD0C7670(v12, &v26);
    v15 = v26 - 1536;
    v27 = v14;
    if ( v26 - 1536 < -1074 )
    {
      v13 = 1;
      v16 = v14 * 0.0;
LABEL_56:
      *a2 = v16;
      goto LABEL_57;
    }
    v17 = 0;
    v18 = 0;
    HIWORD(v27) = BYTE6(v27) & 0xF | 0x10;
    if ( v15 < -1021 )
    {
      v19 = HIDWORD(v27);
      v20 = LODWORD(v27);
      v21 = (unsigned int)(-1021 - v15);
      do
      {
        if ( (v20 & 1) != 0 && !v13 )
          v13 = 1;
        v24 = v18 == 0;
        v18 = v20 & 1;
        if ( !v24 )
          v17 = 1;
        v20 >>= 1;
        LODWORD(v27) = v20;
        if ( (v19 & 1) != 0 )
        {
          v20 |= 0x80000000;
          LODWORD(v27) = v20;
        }
        v19 >>= 1;
        --v21;
      }
      while ( v21 );
      HIDWORD(v27) = v19;
    }
    v16 = v27;
    LOBYTE(v3) = v14 < 0.0;
    if ( v3 )
    {
      v16 = -v27;
      v27 = -v27;
    }
    v22 = v14 < 0.0;
    if ( !v18 && !v17 )
      goto LABEL_56;
    v23 = sub_1E5DD0E44C0();
    if ( v23 )
    {
      if ( v23 != 256 )
      {
        if ( v23 != 512 )
          goto LABEL_56;
        v22 = v14 >= 0.0;
      }
      v24 = !v22;
    }
    else
    {
      if ( !v18 )
        goto LABEL_56;
      if ( v17 )
      {
LABEL_55:
        *(_QWORD *)&v16 = *(_QWORD *)&v27 + 1LL;
        goto LABEL_56;
      }
      v24 = (LOBYTE(v27) & 1) == 0;
    }
    if ( v24 )
      goto LABEL_56;
    goto LABEL_55;
  }
  v8 = 8;
  v10 = a3 & 0x6000;
  if ( (a3 & 0x6000) == 0 )
  {
    if ( *a2 > 0.0 )
    {
      v9 &= ~1u;
      *a2 = INFINITY;
      goto LABEL_58;
    }
LABEL_22:
    v11 = -INFINITY;
    goto LABEL_23;
  }
  if ( v10 == 0x2000 )
  {
    if ( *a2 > 0.0 )
    {
      v9 &= ~1u;
      *a2 = 1.797693134862316e308;
      goto LABEL_58;
    }
    goto LABEL_22;
  }
  if ( v10 != 0x4000 )
  {
    if ( v10 != 24576 )
    {
LABEL_24:
      v9 &= ~1u;
      goto LABEL_58;
    }
    v11 = 1.797693134862316e308;
    if ( *a2 <= 0.0 )
    {
      v9 &= ~1u;
      *a2 = -1.797693134862316e308;
      goto LABEL_58;
    }
LABEL_23:
    *a2 = v11;
    goto LABEL_24;
  }
  v9 &= ~1u;
  if ( *a2 <= 0.0 )
    *a2 = -1.797693134862316e308;
  else
    *a2 = INFINITY;
LABEL_58:
  if ( (a1 & 0x10) != 0 && (a3 & 0x1000) != 0 )
  {
    v8 |= 0x20uLL;
    v9 &= ~0x10u;
  }
  if ( v8 )
    sub_1E5DD0E4490(v8);
  return v9 == 0;
}

