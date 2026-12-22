// RVA 0x4b7030  size 690 B  kind function
// class -
// symbol sub_1E5DD0B7030  category unclassified
// body is Hex-Rays output, unmodified: 004b7030.c
// RVA 0x4B7030  EA 0x1E5DD0B7030  size 690
// name sub_1E5DD0B7030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B7030(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  char *v5; // r8
  unsigned __int64 v6; // rdx
  char *v7; // rcx
  __int64 result; // rax
  unsigned __int64 v9; // rdx
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // r8
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  unsigned __int64 v15; // rdx
  char *v16; // r8
  unsigned __int64 v17; // rdx
  char *v18; // rcx
  unsigned __int64 v19; // rdx
  char *v20; // r8
  unsigned __int64 v21; // rdx
  char *v22; // rcx
  unsigned __int64 v23; // rdx
  char *v24; // r8
  unsigned __int64 v25; // rdx
  char *v26; // rcx
  unsigned __int64 v27; // rdx
  char *v28; // r8
  unsigned __int64 v29; // rdx
  char *v30; // rcx
  unsigned __int64 v31; // rdx
  char *v32; // r8
  unsigned __int64 v33; // rdx
  char *v34; // rcx
  unsigned __int64 v35; // rdx
  char *v36; // r8

  v1 = a1[32];
  if ( v1 > 0xF )
  {
    v3 = (char *)a1[29];
    v4 = v1 + 1;
    if ( v4 >= 0x1000 )
    {
      v5 = *((char **)v3 - 1);
      v6 = v4 + 39;
      v7 = (char *)(v3 - v5);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_42;
      v3 = v5;
    }
    result = operator_delete(v3);
  }
  a1[32] = 15;
  a1[31] = 0;
  *((_BYTE *)a1 + 232) = 0;
  v9 = a1[28];
  if ( v9 > 0xF )
  {
    v10 = (char *)a1[25];
    v11 = v9 + 1;
    if ( v11 >= 0x1000 )
    {
      v12 = *((char **)v10 - 1);
      v6 = v11 + 39;
      v7 = (char *)(v10 - v12);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_42;
      v10 = v12;
    }
    result = operator_delete(v10);
  }
  a1[27] = 0;
  a1[28] = 15;
  *((_BYTE *)a1 + 200) = 0;
  v13 = a1[24];
  if ( v13 > 0xF )
  {
    v14 = (char *)a1[21];
    v15 = v13 + 1;
    if ( v15 >= 0x1000 )
    {
      v16 = *((char **)v14 - 1);
      v6 = v15 + 39;
      v7 = (char *)(v14 - v16);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_42;
      v14 = v16;
    }
    result = operator_delete(v14);
  }
  a1[23] = 0;
  a1[24] = 15;
  *((_BYTE *)a1 + 168) = 0;
  v17 = a1[20];
  if ( v17 > 0xF )
  {
    v18 = (char *)a1[17];
    v19 = v17 + 1;
    if ( v19 >= 0x1000 )
    {
      v20 = *((char **)v18 - 1);
      v6 = v19 + 39;
      v7 = (char *)(v18 - v20);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_42;
      v18 = v20;
    }
    result = operator_delete(v18);
  }
  a1[19] = 0;
  a1[20] = 15;
  *((_BYTE *)a1 + 136) = 0;
  v21 = a1[16];
  if ( v21 > 0xF )
  {
    v22 = (char *)a1[13];
    v23 = v21 + 1;
    if ( v23 >= 0x1000 )
    {
      v24 = *((char **)v22 - 1);
      v6 = v23 + 39;
      v7 = (char *)(v22 - v24);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_42;
      v22 = v24;
    }
    result = operator_delete(v22);
  }
  a1[15] = 0;
  a1[16] = 15;
  *((_BYTE *)a1 + 104) = 0;
  v25 = a1[12];
  if ( v25 > 0xF )
  {
    v26 = (char *)a1[9];
    v27 = v25 + 1;
    if ( v27 >= 0x1000 )
    {
      v28 = *((char **)v26 - 1);
      v6 = v27 + 39;
      v7 = (char *)(v26 - v28);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_42;
      v26 = v28;
    }
    result = operator_delete(v26);
  }
  a1[11] = 0;
  a1[12] = 15;
  *((_BYTE *)a1 + 72) = 0;
  v29 = a1[8];
  if ( v29 > 0xF )
  {
    v30 = (char *)a1[5];
    v31 = v29 + 1;
    if ( v31 >= 0x1000 )
    {
      v32 = *((char **)v30 - 1);
      v6 = v31 + 39;
      v7 = (char *)(v30 - v32);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_42;
      v30 = v32;
    }
    result = operator_delete(v30);
  }
  a1[7] = 0;
  a1[8] = 15;
  *((_BYTE *)a1 + 40) = 0;
  v33 = a1[4];
  if ( v33 > 0xF )
  {
    v34 = (char *)a1[1];
    v35 = v33 + 1;
    if ( v35 < 0x1000 )
    {
LABEL_40:
      result = operator_delete(v34);
      goto LABEL_41;
    }
    v36 = *((char **)v34 - 1);
    v6 = v35 + 39;
    v7 = (char *)(v34 - v36);
    if ( (unsigned __int64)(v7 - 8) <= 0x1F )
    {
      v34 = v36;
      goto LABEL_40;
    }
LABEL_42:
    sub_1E5DD0C1FF4(v7, v6);
  }
LABEL_41:
  a1[3] = 0;
  a1[4] = 15;
  *((_BYTE *)a1 + 8) = 0;
  return result;
}

