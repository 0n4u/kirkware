// RVA 0x4ad430  size 881 B  kind function
// class -
// symbol sub_1E5DD0AD430  category unclassified
// body is Hex-Rays output, unmodified: 004ad430.c
// RVA 0x4AD430  EA 0x1E5DD0AD430  size 881
// name sub_1E5DD0AD430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AD430(char **a1)
{
  unsigned __int64 v2; // rdx
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  char *v5; // r8
  unsigned __int64 v6; // rdx
  char *v7; // rcx
  unsigned __int64 v8; // rdx
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // r8
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  unsigned __int64 v14; // rdx
  char *v15; // r8
  char *v16; // rbx
  unsigned __int64 v17; // rdx
  char *v18; // rcx
  unsigned __int64 v19; // rdx
  char *v20; // r8
  char **v21; // rcx
  char *v22; // rcx
  __int64 result; // rax
  char *v24; // rcx
  unsigned __int64 v25; // rdx
  char *v26; // r8
  char *v27; // rcx
  unsigned __int64 v28; // rdx
  char *v29; // r8
  char *v30; // rcx
  unsigned __int64 v31; // rdx
  char *v32; // r8
  unsigned __int64 v33; // rdx
  char *v34; // rcx
  unsigned __int64 v35; // rdx
  char *v36; // r8

  v2 = (unsigned __int64)a1[124];
  if ( v2 > 0xF )
  {
    v3 = a1[121];
    v4 = v2 + 1;
    if ( v4 >= 0x1000 )
    {
      v5 = *((char **)v3 - 1);
      v6 = v4 + 39;
      v7 = (char *)(v3 - v5);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_48;
      v3 = v5;
    }
    operator_delete(v3);
  }
  a1[124] = (char *)15;
  a1[123] = nullptr;
  *((_BYTE *)a1 + 968) = 0;
  sub_1E5DD0A7800(a1 + 85);
  v8 = (unsigned __int64)a1[84];
  if ( v8 > 0xF )
  {
    v9 = a1[81];
    v10 = v8 + 1;
    if ( v10 >= 0x1000 )
    {
      v11 = *((char **)v9 - 1);
      v6 = v10 + 39;
      v7 = (char *)(v9 - v11);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_48;
      v9 = v11;
    }
    operator_delete(v9);
  }
  a1[83] = nullptr;
  a1[84] = (char *)15;
  *((_BYTE *)a1 + 648) = 0;
  v12 = (unsigned __int64)a1[80];
  if ( v12 > 0xF )
  {
    v13 = a1[77];
    v14 = v12 + 1;
    if ( v14 >= 0x1000 )
    {
      v15 = *((char **)v13 - 1);
      v6 = v14 + 39;
      v7 = (char *)(v13 - v15);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_48;
      v13 = v15;
    }
    operator_delete(v13);
  }
  a1[79] = nullptr;
  a1[80] = (char *)15;
  *((_BYTE *)a1 + 616) = 0;
  v16 = a1[75];
  if ( v16 )
  {
    sub_1E5DD0B26C0(a1[75]);
    operator_delete(v16);
  }
  v17 = (unsigned __int64)a1[61];
  if ( v17 > 0xF )
  {
    v18 = a1[58];
    v19 = v17 + 1;
    if ( v19 >= 0x1000 )
    {
      v20 = *((char **)v18 - 1);
      v6 = v19 + 39;
      v7 = (char *)(v18 - v20);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_48;
      v18 = v20;
    }
    operator_delete(v18);
  }
  a1[60] = nullptr;
  a1[61] = (char *)15;
  *((_BYTE *)a1 + 464) = 0;
  v21 = (char **)a1[57];
  if ( v21 )
  {
    LOBYTE(v17) = v21 != a1 + 50;
    (*((void (__fastcall **)(char **, unsigned __int64))*v21 + 4))(v21, v17);
    a1[57] = nullptr;
  }
  v22 = a1[28];
  if ( v22 )
    (**(void (__fastcall ***)(char *, __int64))v22)(v22, 1);
  sub_1E5DCC11030((__int64)(a1 + 25), (__int64)a1[25]);
  result = operator_delete(a1[25]);
  v24 = a1[12];
  if ( v24 )
  {
    v25 = a1[14] - v24;
    if ( v25 >= 0x1000 )
    {
      v26 = *((char **)v24 - 1);
      v6 = v25 + 39;
      v7 = (char *)(v24 - v26);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_48;
      v24 = v26;
    }
    result = operator_delete(v24);
    a1[12] = nullptr;
    a1[13] = nullptr;
    a1[14] = nullptr;
  }
  v27 = a1[8];
  if ( v27 )
  {
    v28 = a1[10] - v27;
    if ( v28 >= 0x1000 )
    {
      v29 = *((char **)v27 - 1);
      v6 = v28 + 39;
      v7 = (char *)(v27 - v29);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_48;
      v27 = v29;
    }
    result = operator_delete(v27);
    a1[8] = nullptr;
    a1[9] = nullptr;
    a1[10] = nullptr;
  }
  v30 = a1[5];
  if ( v30 )
  {
    v31 = a1[7] - v30;
    if ( v31 >= 0x1000 )
    {
      v32 = *((char **)v30 - 1);
      v6 = v31 + 39;
      v7 = (char *)(v30 - v32);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_48;
      v30 = v32;
    }
    result = operator_delete(v30);
    a1[5] = nullptr;
    a1[6] = nullptr;
    a1[7] = nullptr;
  }
  v33 = (unsigned __int64)a1[3];
  if ( v33 > 0xF )
  {
    v34 = *a1;
    v35 = v33 + 1;
    if ( v35 < 0x1000 )
    {
LABEL_46:
      result = operator_delete(v34);
      goto LABEL_47;
    }
    v36 = *((char **)v34 - 1);
    v6 = v35 + 39;
    v7 = (char *)(v34 - v36);
    if ( (unsigned __int64)(v7 - 8) <= 0x1F )
    {
      v34 = v36;
      goto LABEL_46;
    }
LABEL_48:
    sub_1E5DD0C1FF4(v7, v6);
  }
LABEL_47:
  a1[2] = nullptr;
  *(_BYTE *)a1 = 0;
  a1[3] = (char *)15;
  return result;
}

