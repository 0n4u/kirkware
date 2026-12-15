// RVA 0x515ec0  size 612 B  kind function
// class -
// symbol sub_1E5DD115EC0  category unclassified
// body is Hex-Rays output, unmodified: 00515ec0.c
// RVA 0x515EC0  EA 0x1E5DD115EC0  size 612
// name sub_1E5DD115EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD115EC0(
        unsigned __int16 a1,
        unsigned __int64 a2,
        _BYTE *a3,
        unsigned __int64 a4,
        __int64 *a5)
{
  int v5; // esi
  unsigned __int8 v6; // bp
  __int16 v8; // r12
  unsigned __int64 v11; // rdx
  char v12; // al
  __int64 v14; // rax
  __int64 v15; // rdi
  char v16; // al
  unsigned int v17; // ebx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax

  v5 = a1;
  v6 = 0;
  v8 = a1 & 0x7000;
  v11 = a4;
  if ( (a1 & 0x7000) == 0x4000 )
  {
    v12 = a1;
    if ( (a1 & 0xCF00) != 0x4100 )
      v12 = 0;
    if ( v12 != 65 )
    {
      if ( (a4 & 1) == 0 )
        return 4294967161LL;
      v11 = a4 >> 1;
    }
  }
  if ( a2 )
  {
    if ( v11 != (a2 + 7) >> 3 )
      return 4294967161LL;
  }
  else
  {
    a2 = 8 * v11;
  }
  v14 = sub_1E5DD0C5850(1);
  v15 = v14;
  if ( !v14 )
    return 4294967155LL;
  sub_1E5DD110650(v14);
  v16 = v5;
  if ( (v5 & 0xFFFFCF00) != 0x4100 )
    v16 = 0;
  switch ( v16 )
  {
    case 18:
      if ( a2 <= 0x180 )
      {
        if ( a2 != 384 && a2 != 192 && a2 != 224 && a2 != 256 )
          goto LABEL_38;
        goto LABEL_43;
      }
      if ( a2 == 521 )
        goto LABEL_43;
      if ( a2 == 528 )
      {
        a2 = 521;
        goto LABEL_43;
      }
      goto LABEL_38;
    case 23:
      if ( a2 != 192 && a2 != 256 )
        goto LABEL_38;
      goto LABEL_43;
    case 48:
      if ( ((a2 - 256) & 0xFFFFFFFFFFFFFE7FuLL) != 0 || a2 == 640 )
        goto LABEL_38;
      goto LABEL_43;
  }
  if ( v16 != 65 )
  {
LABEL_38:
    v17 = -135;
    goto LABEL_39;
  }
  if ( a2 != 255 )
  {
    if ( a2 == 256 )
    {
      a2 = 255;
    }
    else if ( a2 != 448 )
    {
      goto LABEL_38;
    }
  }
LABEL_43:
  if ( (v5 & 0xFFFFCF00) == 0x4100 )
    v6 = v5;
  v18 = sub_1E5DD1175D0(v6, a2);
  if ( v18 )
  {
    v19 = sub_1E5DD113140(v15, v18);
    v17 = sub_1E5DD0F9D70(v19);
    if ( !v17 )
    {
      if ( v8 == 0x4000 )
      {
        v20 = sub_1E5DD110AE0(v15, (_QWORD *)(v15 + 208), a3, a4);
        v17 = sub_1E5DD0F9D70(v20);
        if ( !v17 )
        {
          v21 = sub_1E5DD10FE60(v15, (LPVOID *)(v15 + 208));
          v17 = sub_1E5DD0F9D70(v21);
          if ( !v17 )
          {
            *a5 = v15;
            return v17;
          }
        }
      }
      else
      {
        v22 = sub_1E5DD110DF0(*(_DWORD *)v15, (_QWORD *)v15, (__int64)a3, a4);
        v17 = sub_1E5DD0F9D70(v22);
        if ( !v17 )
        {
          *a5 = v15;
          return v17;
        }
      }
    }
  }
  else
  {
    v17 = -134;
  }
LABEL_39:
  sub_1E5DD110600(v15);
  sub_1E5DD0C58E0((LPVOID)v15);
  return v17;
}

