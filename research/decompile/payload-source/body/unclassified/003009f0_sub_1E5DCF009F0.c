// RVA 0x3009f0  size 901 B  kind function
// class -
// symbol sub_1E5DCF009F0  category unclassified
// body is Hex-Rays output, unmodified: 003009f0.c
// RVA 0x3009F0  EA 0x1E5DCF009F0  size 901
// name sub_1E5DCF009F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF009F0(unsigned __int64 *a1)
{
  unsigned __int8 v1; // r11
  unsigned __int8 v2; // r12
  unsigned __int64 v4; // r15
  BOOL v5; // r13d
  unsigned __int8 *v6; // rbx
  unsigned __int64 v7; // r12
  unsigned int v8; // eax
  unsigned int v9; // r9d
  unsigned __int64 v10; // r8
  __int16 *v11; // r10
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned __int8 *v15; // rdi
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  char v18; // al
  __int64 v19; // rax
  __int16 *v20; // rdi
  unsigned __int64 v21; // rdi
  int v22; // esi
  char *v23; // r10
  unsigned __int8 v24; // r11
  char v25; // dl
  unsigned int v26; // ecx
  _BYTE *v27; // rax
  int v29; // ecx
  __int64 v30; // xmm0_8
  unsigned __int64 v31; // rdx
  _BYTE v32[14]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v33; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v34; // [rsp+38h] [rbp-31h]
  __int16 v35; // [rsp+40h] [rbp-29h] BYREF
  int v36; // [rsp+42h] [rbp-27h]
  __int16 v37; // [rsp+46h] [rbp-23h]
  unsigned __int8 *v38; // [rsp+48h] [rbp-21h]
  _BYTE v39[16]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int8 v40[11]; // [rsp+60h] [rbp-9h] BYREF
  char v41; // [rsp+6Bh] [rbp+2h]
  char v42; // [rsp+6Ch] [rbp+3h]
  char v43; // [rsp+6Dh] [rbp+4h]
  char v44; // [rsp+6Fh] [rbp+6h]
  int v45; // [rsp+75h] [rbp+Ch]
  int v46; // [rsp+7Dh] [rbp+14h]
  unsigned int v47; // [rsp+81h] [rbp+18h]
  unsigned __int8 v48; // [rsp+D0h] [rbp+67h]
  unsigned __int8 v49; // [rsp+D8h] [rbp+6Fh]

  v35 = 5631;
  v1 = 0;
  v36 = 2;
  v2 = 0;
  v37 = 2283;
  v48 = 0;
  v38 = nullptr;
  v4 = 0;
  *(_WORD *)v32 = 9727;
  v5 = 0;
  *(_DWORD *)&v32[2] = 0;
  *(_QWORD *)&v32[6] = 0;
  v33 = 637472368;
  v34 = 0;
  v49 = 0;
  a1[4] = 0;
  while ( 1 )
  {
    v6 = (unsigned __int8 *)(*a1 + v1);
    v7 = a1[2] + v2;
    v8 = sub_1E5DCEFF5C0(v6, v40);
    v9 = v47;
    v10 = v8;
    if ( (v47 & 0x1000) != 0 )
      return 0;
    v11 = (__int16 *)v6;
    if ( v49 < 5u )
    {
      if ( (v43 & 0xC7) == 5 )
      {
        v12 = v40[0];
        v11 = (__int16 *)v39;
        qmemcpy(v39, v6, v10);
        *(_DWORD *)&v39[v12 - ((v9 >> 2) & 0xF) - 4] = v46 + (_DWORD)v6 - v7;
        if ( v41 == -1 && v44 == 4 )
          v5 = 1;
      }
      else
      {
        if ( v41 == -24 )
        {
          v11 = &v35;
          v38 = &v6[v45 + v40[0]];
        }
        else
        {
          if ( (v41 & 0xFD) == 0xE9 )
          {
            v13 = (char)v45;
            if ( v41 != -21 )
              v13 = v45;
            v14 = (unsigned __int64)&v6[v40[0] + v13];
            if ( *a1 > v14 || v14 >= *a1 + 5 )
            {
              *(_QWORD *)&v32[6] = v14;
              v11 = (__int16 *)v32;
              v5 = (unsigned __int64)v6 >= v4;
              LODWORD(v10) = 14;
            }
            else
            {
              if ( v4 >= v14 )
                v14 = v4;
              v4 = v14;
            }
            goto LABEL_38;
          }
          if ( (v41 & 0xF0) != 0x70 && (v41 & 0xFC) != 0xE0 && (v42 & 0xF0) != 0x80 )
          {
            if ( (v41 & 0xFE) == 0xC2 )
              v5 = (unsigned __int64)v6 >= v4;
            goto LABEL_38;
          }
          v15 = &v6[v40[0]];
          if ( (v41 & 0xF0) == 0x70 || (v16 = v45, (v41 & 0xFC) == 0xE0) )
            v16 = (char)v45;
          v17 = (unsigned __int64)&v15[v16];
          if ( *a1 <= (unsigned __int64)&v15[v16] && v17 < *a1 + 5 )
          {
            if ( v4 >= v17 )
              v17 = v4;
            v4 = v17;
            goto LABEL_38;
          }
          if ( (v41 & 0xFC) == 0xE0 )
            return 0;
          v18 = v41;
          if ( v41 == 15 )
            v18 = v42;
          v34 = v17;
          v11 = (__int16 *)&v33;
          LOBYTE(v33) = v18 & 0xF ^ 0x71;
        }
        LODWORD(v10) = 16;
      }
    }
    else
    {
      *(_QWORD *)&v32[6] = v6;
      v11 = (__int16 *)v32;
      LODWORD(v10) = 14;
      v5 = 1;
    }
LABEL_38:
    if ( (unsigned __int64)v6 < v4 && (_DWORD)v10 != v40[0] )
      return 0;
    if ( (unsigned int)v10 + v48 > 0x32 )
      return 0;
    v19 = *((unsigned int *)a1 + 9);
    if ( (unsigned int)v19 >= 8 )
      return 0;
    *((_BYTE *)a1 + v19 + 40) = v49;
    *((_BYTE *)a1 + *((unsigned int *)a1 + 9) + 48) = v48;
    v2 = v10 + v48;
    v20 = (__int16 *)(a1[2] + v48);
    ++*((_DWORD *)a1 + 9);
    qmemcpy(v20, v11, (unsigned int)v10);
    v1 = v40[0] + v49;
    v48 += v10;
    v49 += v40[0];
    if ( v5 )
    {
      if ( v1 >= 5u || (v21 = *a1, v22 = v1, (unsigned int)sub_1E5DCF009B0((char *)(*a1 + v1), 5 - (unsigned int)v1)) )
      {
LABEL_55:
        *(_QWORD *)&v32[6] = a1[1];
        v29 = *(_DWORD *)&v32[8];
        v30 = *(_QWORD *)v32;
        v31 = a1[2] + v2;
        a1[3] = v31;
        *(_QWORD *)v31 = v30;
        *(_DWORD *)(v31 + 8) = v29;
        *(_WORD *)(v31 + 12) = *(_WORD *)&v32[12];
        return 1;
      }
      if ( (v24 >= 2u || (unsigned int)sub_1E5DCF009B0(v23, 2 - v22)) && sub_1E5DCEFF580((const void *)(v21 - 5)) )
      {
        v25 = *(_BYTE *)(*a1 - 5);
        if ( !v25 || v25 == -112 || v25 == -52 )
        {
          v26 = 1;
          v27 = (_BYTE *)(*a1 - 4);
          while ( *v27 == v25 )
          {
            ++v26;
            ++v27;
            if ( v26 >= 5 )
            {
              *((_DWORD *)a1 + 8) = 1;
              goto LABEL_55;
            }
          }
        }
      }
      return 0;
    }
  }
}

