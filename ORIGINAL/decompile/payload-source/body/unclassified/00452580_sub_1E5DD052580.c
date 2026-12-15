// RVA 0x452580  size 728 B  kind function
// class -
// symbol sub_1E5DD052580  category unclassified
// body is Hex-Rays output, unmodified: 00452580.c
// RVA 0x452580  EA 0x1E5DD052580  size 728
// name sub_1E5DD052580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD052580(unsigned int *a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // eax
  __int64 v5; // rsi
  unsigned int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rbp
  _BYTE *i; // rax
  char *v11; // rbx
  char v12; // dl
  unsigned int v13; // ecx
  unsigned __int8 *v14; // rbx
  unsigned int v15; // eax
  int v16; // eax
  int v17; // edx
  __int64 v18; // rcx
  char *v19; // rdx
  char *v20; // r9
  int v21; // r8d
  __int64 v22; // r10
  __int16 v23; // dx
  unsigned __int8 *v24; // rbx
  __int16 v25; // dx
  __int16 v26; // ax
  __int64 v27; // [rsp+20h] [rbp-28h] BYREF
  char v28; // [rsp+28h] [rbp-20h]
  char *v29; // [rsp+30h] [rbp-18h]
  int v30; // [rsp+38h] [rbp-10h]

  v3 = a1[275];
  v5 = a3;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      sub_1E5DD04F980(a1, a3);
      return;
    }
    v7 = v3 - 1;
    a1[275] = v7;
    if ( v7 == 1 )
    {
      sub_1E5DD045270((__int64)a1, "No space in chunk cache for sPLT");
      sub_1E5DD04F980(a1, v5);
      return;
    }
  }
  v8 = a1[89];
  if ( (v8 & 1) == 0 )
    sub_1E5DD044AE0((__int64)a1, (__int64)"missing IHDR");
  if ( (v8 & 4) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    sub_1E5DD044AC0((__int64)a1, (__int64)"out of place");
    return;
  }
  v9 = sub_1E5DD053AA0(a1, a3 + 1, 2);
  if ( !v9 )
  {
    sub_1E5DD04F980(a1, v5);
    sub_1E5DD044AC0((__int64)a1, (__int64)"out of memory");
    return;
  }
  sub_1E5DD04DB90((__int64)a1);
  sub_1E5DD0460F0(a1, v9, v5);
  if ( !(unsigned int)sub_1E5DD04F980(a1, 0) )
  {
    *(_BYTE *)(v5 + v9) = 0;
    for ( i = (_BYTE *)v9; *i; ++i )
      ;
    v11 = i + 1;
    if ( (unsigned int)v5 < 2 || (unsigned __int64)v11 > v9 + (unsigned __int64)(unsigned int)(v5 - 2) )
    {
      v19 = "malformed sPLT chunk";
      goto LABEL_31;
    }
    v12 = *v11;
    v13 = 10;
    v14 = i + 2;
    v28 = v12;
    v15 = v5 + v9 - ((_DWORD)i + 2);
    if ( v12 == 8 )
      v13 = 6;
    v17 = v15 % v13;
    v16 = v15 / v13;
    v18 = (__int64)a1;
    if ( v17 )
    {
      v19 = "sPLT chunk has bad length";
LABEL_32:
      sub_1E5DD045270(v18, v19);
      return;
    }
    v30 = v16;
    v29 = (char *)sub_1E5DD04DF60((__int64)a1, 10LL * v16);
    v20 = v29;
    if ( !v29 )
    {
      v19 = "sPLT chunk requires too much memory";
LABEL_31:
      v18 = (__int64)a1;
      goto LABEL_32;
    }
    v21 = 0;
    if ( v30 > 0 )
    {
      v22 = 0;
      while ( 1 )
      {
        if ( v28 == 8 )
        {
          *(_WORD *)&v20[v22] = *v14;
          *(_WORD *)&v20[v22 + 2] = v14[1];
          *(_WORD *)&v20[v22 + 4] = v14[2];
          v23 = v14[3];
          v24 = v14 + 4;
        }
        else
        {
          *(_WORD *)&v20[v22] = v14[1] + (*v14 << 8);
          *(_WORD *)&v20[v22 + 2] = v14[3] + (v14[2] << 8);
          *(_WORD *)&v20[v22 + 4] = v14[5] + (v14[4] << 8);
          v23 = v14[7] + (v14[6] << 8);
          v24 = v14 + 8;
        }
        *(_WORD *)&v20[v22 + 6] = v23;
        ++v21;
        v25 = *v24;
        v26 = v24[1];
        v14 = v24 + 2;
        *(_WORD *)&v20[v22 + 8] = v26 + (v25 << 8);
        v22 += 10;
        if ( v21 >= v30 )
          break;
        v20 = v29;
      }
    }
    v27 = v9;
    sub_1E5DD04EAA0((__int64)a1, a2, (__int64)&v27, 1);
    sub_1E5DD04DE40((__int64)a1, v29);
  }
}

