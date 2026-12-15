// RVA 0x36e8a0  size 287 B  kind function
// class -
// symbol sub_1E5DCF6E8A0  category unclassified
// body is Hex-Rays output, unmodified: 0036e8a0.c
// RVA 0x36E8A0  EA 0x1E5DCF6E8A0  size 287
// name sub_1E5DCF6E8A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF6E8A0(__int64 a1, __int64 a2, char **a3)
{
  unsigned __int64 v6; // rdx
  char *v7; // rcx
  unsigned __int64 v8; // rdx
  char *v9; // r8
  unsigned __int64 v10; // rdx
  char *v11; // rcx
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  unsigned __int64 v14; // rdx
  char *v15; // r8

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  *(_OWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 48) = *((_OWORD *)a3 + 1);
  a3[2] = nullptr;
  a3[3] = (char *)15;
  *(_BYTE *)a3 = 0;
  v6 = *(_QWORD *)(a2 + 24);
  if ( v6 > 0xF )
  {
    v7 = *(char **)a2;
    v8 = v6 + 1;
    if ( v8 >= 0x1000 )
    {
      v9 = *((char **)v7 - 1);
      v10 = v8 + 39;
      v11 = (char *)(v7 - v9);
      if ( (unsigned __int64)(v11 - 8) > 0x1F )
        goto LABEL_12;
      v7 = v9;
    }
    operator_delete(v7);
  }
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  v12 = (unsigned __int64)a3[3];
  if ( v12 > 0xF )
  {
    v13 = *a3;
    v14 = v12 + 1;
    if ( v14 < 0x1000 )
    {
LABEL_10:
      operator_delete(v13);
      goto LABEL_11;
    }
    v15 = *((char **)v13 - 1);
    v10 = v14 + 39;
    v11 = (char *)(v13 - v15);
    if ( (unsigned __int64)(v11 - 8) <= 0x1F )
    {
      v13 = v15;
      goto LABEL_10;
    }
LABEL_12:
    sub_1E5DD0C1FF4(v11, v10);
  }
LABEL_11:
  a3[2] = nullptr;
  a3[3] = (char *)15;
  *(_BYTE *)a3 = 0;
  return a1;
}

