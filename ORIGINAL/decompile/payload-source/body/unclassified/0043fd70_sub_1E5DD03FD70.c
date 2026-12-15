// RVA 0x43fd70  size 827 B  kind function
// class -
// symbol sub_1E5DD03FD70  category unclassified
// body is Hex-Rays output, unmodified: 0043fd70.c
// RVA 0x43FD70  EA 0x1E5DD03FD70  size 827
// name sub_1E5DD03FD70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03FD70(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v9; // rax
  __int64 v10; // r12
  unsigned int v11; // ebx
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rsi
  const void *v15; // rcx
  _BYTE *v16; // rax
  void *v17; // rbp
  __int64 v18; // rax
  __int64 *v19; // r14
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rdx
  _BYTE *v23; // rax
  void *v24; // rbp
  int v25; // eax
  __int64 v26; // rcx
  _BYTE *v27; // rdx
  __int64 v28; // rax
  unsigned int v29; // eax
  unsigned int v30; // eax
  int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rdx

  v4 = a1;
  sub_1E5DCFDFE80(a2);
  if ( !a3 )
    return 0;
  v9 = sub_1E5DCFE0D20(v4);
  v10 = v9;
  if ( !v9 )
  {
LABEL_59:
    v11 = 27;
    goto LABEL_60;
  }
  v11 = sub_1E5DCFE0E40(a2, v9);
  if ( v11 )
  {
LABEL_60:
    sub_1E5DCFDFE80(a2);
    return v11;
  }
  while ( a3 )
  {
    v12 = v10;
    if ( a3[9] )
    {
      v13 = sub_1E5DCFE0800(v10);
      v14 = v13;
      if ( !v13 )
        goto LABEL_59;
      v15 = (const void *)a3[1];
      if ( v15 && *((_DWORD *)a3 + 4) )
      {
        v16 = sub_1E5DCFE9670(v15, *((int *)a3 + 4));
        v17 = v16;
        if ( !v16 )
          goto LABEL_59;
        v11 = sub_1E5DCFE0DC0(v14, (__int64)v16);
        off_1E5DD2F6DA0(v17);
        v4 = a1;
      }
      else
      {
        v11 = sub_1E5DCFE0DC0(v13, a3[1]);
      }
      if ( !v11 )
      {
        v18 = sub_1E5DCFE0D20(v4);
        v12 = v18;
        if ( !v18 )
          goto LABEL_59;
        v11 = sub_1E5DCFE0E40(v14, v18);
      }
    }
    v19 = a3;
    if ( !v11 )
    {
      while ( 1 )
      {
        if ( !v19 )
          goto LABEL_57;
        v20 = sub_1E5DCFE0800(v12);
        v21 = v20;
        if ( !v20 )
          goto LABEL_59;
        v11 = sub_1E5DCFE0C80(v20, (void *)v19[8], 0);
        if ( v11 )
          goto LABEL_56;
        v22 = v19[7];
        if ( v22 )
        {
          v11 = sub_1E5DCFE0F60(v21, v22);
          if ( v11 )
            goto LABEL_56;
        }
        if ( !a3[9] )
        {
          if ( a3[1] && *((_DWORD *)a3 + 4) )
          {
            v23 = sub_1E5DCFE9670((const void *)a3[1], *((int *)a3 + 4));
            v24 = v23;
            if ( !v23 )
              goto LABEL_59;
            v11 = sub_1E5DCFE0DC0(v21, (__int64)v23);
            off_1E5DD2F6DA0(v24);
          }
          else
          {
            v11 = sub_1E5DCFE0DC0(v21, a3[1]);
          }
          if ( v11 )
            goto LABEL_56;
        }
        v25 = *((_DWORD *)a3 + 20);
        v26 = *((int *)a3 + 8);
        if ( (v25 & 0x80u) != 0 )
          v26 = a3[13];
        if ( (v25 & 3) != 0 )
        {
          v27 = (_BYTE *)v19[3];
          if ( *v27 != 45 || v27[1] )
          {
            v29 = sub_1E5DCFE09F0(v21, (__int64)v27);
          }
          else
          {
            v28 = sub_1E5DD0CBFC0(0);
            v29 = sub_1E5DCFE0980(v21, -1, (__int64)sub_1E5DD0CCB6C, (__int64)sub_1E5DD0400B0, 0, v28);
          }
          v11 = v29;
          if ( v29 )
            goto LABEL_56;
          if ( (a3[10] & 2) == 0 )
          {
LABEL_52:
            v34 = a3[11];
            if ( v34 && (a3[9] || (a3[10] & 0x51) != 0) )
              v11 = sub_1E5DCFE0BA0(v21, v34);
            goto LABEL_56;
          }
          v30 = sub_1E5DCFE0BA0(v21, 0);
          goto LABEL_51;
        }
        if ( (v25 & 0x10) != 0 )
          break;
        if ( (v25 & 0x40) == 0 )
        {
          v32 = a3[3];
          if ( !v26 )
            v26 = -1;
          v33 = v26;
          goto LABEL_50;
        }
        if ( !v26 )
          v26 = -1;
        v30 = sub_1E5DCFE0980(v21, v26, a4, 0, 0, a3[12]);
LABEL_51:
        v11 = v30;
        if ( !v30 )
          goto LABEL_52;
LABEL_56:
        v19 = (__int64 *)v19[9];
        if ( v11 )
          goto LABEL_57;
      }
      v31 = -1;
      v32 = a3[5];
      if ( *((_DWORD *)a3 + 12) )
        v31 = *((_DWORD *)a3 + 12);
      v33 = v31;
LABEL_50:
      v30 = sub_1E5DCFE08C0(v21, v32, v33);
      goto LABEL_51;
    }
LABEL_57:
    a3 = (__int64 *)*a3;
    if ( v11 )
      goto LABEL_60;
    v4 = a1;
  }
  return v11;
}

