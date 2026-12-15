// RVA 0x36f060  size 250 B  kind function
// class -
// symbol sub_1E5DCF6F060  category unclassified
// body is Hex-Rays output, unmodified: 0036f060.c
// RVA 0x36F060  EA 0x1E5DCF6F060  size 250
// name sub_1E5DCF6F060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF6F060(_QWORD *a1)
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

  v1 = a1[13];
  if ( v1 > 0xF )
  {
    v3 = (char *)a1[10];
    v4 = v1 + 1;
    if ( v4 >= 0x1000 )
    {
      v5 = *((char **)v3 - 1);
      v6 = v4 + 39;
      v7 = (char *)(v3 - v5);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_17;
      v3 = v5;
    }
    result = operator_delete(v3);
  }
  a1[12] = 0;
  a1[13] = 15;
  *((_BYTE *)a1 + 80) = 0;
  v9 = a1[9];
  if ( v9 > 0xF )
  {
    v10 = (char *)a1[6];
    v11 = v9 + 1;
    if ( v11 >= 0x1000 )
    {
      v12 = *((char **)v10 - 1);
      v6 = v11 + 39;
      v7 = (char *)(v10 - v12);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_17;
      v10 = v12;
    }
    result = operator_delete(v10);
  }
  a1[8] = 0;
  a1[9] = 15;
  *((_BYTE *)a1 + 48) = 0;
  v13 = a1[5];
  if ( v13 > 0xF )
  {
    v14 = (char *)a1[2];
    v15 = v13 + 1;
    if ( v15 < 0x1000 )
    {
LABEL_15:
      result = operator_delete(v14);
      goto LABEL_16;
    }
    v16 = *((char **)v14 - 1);
    v6 = v15 + 39;
    v7 = (char *)(v14 - v16);
    if ( (unsigned __int64)(v7 - 8) <= 0x1F )
    {
      v14 = v16;
      goto LABEL_15;
    }
LABEL_17:
    sub_1E5DD0C1FF4(v7, v6);
  }
LABEL_16:
  a1[4] = 0;
  a1[5] = 15;
  *((_BYTE *)a1 + 16) = 0;
  return result;
}

