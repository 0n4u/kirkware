// RVA 0x3603f0  size 207 B  kind function
// class -
// symbol sub_1E5DCF603F0  category unclassified
// body is Hex-Rays output, unmodified: 003603f0.c
// RVA 0x3603F0  EA 0x1E5DCF603F0  size 207
// name sub_1E5DCF603F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF603F0(_QWORD *a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  char *v7; // r8
  char *v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  char *v11; // rcx
  char *v12; // r8

  *a1 = &cpr::EncodedAuthentication::vtable;
  sub_1E5DCF63470(a1 + 1);
  result = sub_1E5DCF63470(a1 + 5);
  v3 = a1[8];
  if ( v3 > 0xF )
  {
    v4 = v3 + 1;
    v5 = (char *)a1[5];
    if ( v4 >= 0x1000 )
    {
      v6 = v4 + 39;
      v7 = *((char **)v5 - 1);
      v8 = (char *)(v5 - v7);
      if ( (unsigned __int64)(v8 - 8) > 0x1F )
        goto LABEL_12;
      v5 = v7;
    }
    result = operator_delete(v5);
  }
  a1[7] = 0;
  a1[8] = 15;
  *((_BYTE *)a1 + 40) = 0;
  v9 = a1[4];
  if ( v9 > 0xF )
  {
    v10 = v9 + 1;
    v11 = (char *)a1[1];
    if ( v10 < 0x1000 )
    {
LABEL_10:
      result = operator_delete(v11);
      goto LABEL_11;
    }
    v6 = v10 + 39;
    v12 = *((char **)v11 - 1);
    v8 = (char *)(v11 - v12);
    if ( (unsigned __int64)(v8 - 8) <= 0x1F )
    {
      v11 = v12;
      goto LABEL_10;
    }
LABEL_12:
    sub_1E5DD0C1FF4(v8, v6);
  }
LABEL_11:
  a1[3] = 0;
  a1[4] = 15;
  *((_BYTE *)a1 + 8) = 0;
  return result;
}

