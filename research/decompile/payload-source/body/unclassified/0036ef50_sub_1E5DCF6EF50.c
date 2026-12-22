// RVA 0x36ef50  size 260 B  kind function
// class -
// symbol sub_1E5DCF6EF50  category unclassified
// body is Hex-Rays output, unmodified: 0036ef50.c
// RVA 0x36EF50  EA 0x1E5DCF6EF50  size 260
// name sub_1E5DCF6EF50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall **__fastcall sub_1E5DCF6EF50(_QWORD *a1))()
{
  unsigned __int64 v1; // rdx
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
    operator_delete(v3);
  }
  a1[12] = 0;
  a1[13] = 15;
  *((_BYTE *)a1 + 80) = 0;
  v8 = a1[9];
  if ( v8 > 0xF )
  {
    v9 = (char *)a1[6];
    v10 = v8 + 1;
    if ( v10 >= 0x1000 )
    {
      v11 = *((char **)v9 - 1);
      v6 = v10 + 39;
      v7 = (char *)(v9 - v11);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_17;
      v9 = v11;
    }
    operator_delete(v9);
  }
  a1[8] = 0;
  a1[9] = 15;
  *((_BYTE *)a1 + 48) = 0;
  v12 = a1[5];
  if ( v12 > 0xF )
  {
    v13 = (char *)a1[2];
    v14 = v12 + 1;
    if ( v14 < 0x1000 )
    {
LABEL_15:
      operator_delete(v13);
      goto LABEL_16;
    }
    v15 = *((char **)v13 - 1);
    v6 = v14 + 39;
    v7 = (char *)(v13 - v15);
    if ( (unsigned __int64)(v7 - 8) <= 0x1F )
    {
      v13 = v15;
      goto LABEL_15;
    }
LABEL_17:
    sub_1E5DD0C1FF4(v7, v6);
  }
LABEL_16:
  a1[4] = 0;
  a1[5] = 15;
  *((_BYTE *)a1 + 16) = 0;
  *a1 = &std::_Facet_base::vtable;
  return &std::_Facet_base::vtable;
}

