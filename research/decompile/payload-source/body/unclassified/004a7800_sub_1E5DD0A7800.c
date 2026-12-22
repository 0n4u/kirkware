// RVA 0x4a7800  size 412 B  kind function
// class -
// symbol sub_1E5DD0A7800  category unclassified
// body is Hex-Rays output, unmodified: 004a7800.c
// RVA 0x4A7800  EA 0x1E5DD0A7800  size 412
// name sub_1E5DD0A7800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A7800(char **a1)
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

  v1 = (unsigned __int64)a1[20];
  if ( v1 > 0xF )
  {
    v3 = a1[17];
    v4 = v1 + 1;
    if ( v4 >= 0x1000 )
    {
      v5 = *((char **)v3 - 1);
      v6 = v4 + 39;
      v7 = (char *)(v3 - v5);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_27;
      v3 = v5;
    }
    result = operator_delete(v3);
  }
  a1[20] = (char *)15;
  a1[19] = nullptr;
  *((_BYTE *)a1 + 136) = 0;
  v9 = (unsigned __int64)a1[15];
  if ( v9 > 0xF )
  {
    v10 = a1[12];
    v11 = v9 + 1;
    if ( v11 >= 0x1000 )
    {
      v12 = *((char **)v10 - 1);
      v6 = v11 + 39;
      v7 = (char *)(v10 - v12);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_27;
      v10 = v12;
    }
    result = operator_delete(v10);
  }
  a1[14] = nullptr;
  a1[15] = (char *)15;
  *((_BYTE *)a1 + 96) = 0;
  v13 = (unsigned __int64)a1[11];
  if ( v13 > 0xF )
  {
    v14 = a1[8];
    v15 = v13 + 1;
    if ( v15 >= 0x1000 )
    {
      v16 = *((char **)v14 - 1);
      v6 = v15 + 39;
      v7 = (char *)(v14 - v16);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_27;
      v14 = v16;
    }
    result = operator_delete(v14);
  }
  a1[10] = nullptr;
  a1[11] = (char *)15;
  *((_BYTE *)a1 + 64) = 0;
  v17 = (unsigned __int64)a1[7];
  if ( v17 > 0xF )
  {
    v18 = a1[4];
    v19 = v17 + 1;
    if ( v19 >= 0x1000 )
    {
      v20 = *((char **)v18 - 1);
      v6 = v19 + 39;
      v7 = (char *)(v18 - v20);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_27;
      v18 = v20;
    }
    result = operator_delete(v18);
  }
  a1[6] = nullptr;
  a1[7] = (char *)15;
  *((_BYTE *)a1 + 32) = 0;
  v21 = (unsigned __int64)a1[3];
  if ( v21 > 0xF )
  {
    v22 = *a1;
    v23 = v21 + 1;
    if ( v23 < 0x1000 )
    {
LABEL_25:
      result = operator_delete(v22);
      goto LABEL_26;
    }
    v24 = *((char **)v22 - 1);
    v6 = v23 + 39;
    v7 = (char *)(v22 - v24);
    if ( (unsigned __int64)(v7 - 8) <= 0x1F )
    {
      v22 = v24;
      goto LABEL_25;
    }
LABEL_27:
    sub_1E5DD0C1FF4(v7, v6);
  }
LABEL_26:
  a1[2] = nullptr;
  a1[3] = (char *)15;
  *(_BYTE *)a1 = 0;
  return result;
}

