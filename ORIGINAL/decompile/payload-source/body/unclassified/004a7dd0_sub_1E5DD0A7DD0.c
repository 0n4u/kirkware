// RVA 0x4a7dd0  size 218 B  kind function
// class -
// symbol sub_1E5DD0A7DD0  category unclassified
// body is Hex-Rays output, unmodified: 004a7dd0.c
// RVA 0x4A7DD0  EA 0x1E5DD0A7DD0  size 218
// name sub_1E5DD0A7DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A7DD0(char **a1)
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

  v1 = (unsigned __int64)a1[9];
  if ( v1 > 0xF )
  {
    v3 = a1[6];
    v4 = v1 + 1;
    if ( v4 >= 0x1000 )
    {
      v5 = *((char **)v3 - 1);
      v6 = v4 + 39;
      v7 = (char *)(v3 - v5);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_12;
      v3 = v5;
    }
    operator_delete(v3);
  }
  a1[8] = nullptr;
  a1[9] = (char *)15;
  *((_BYTE *)a1 + 48) = 0;
  sub_1E5DCD0B010((__int64)(a1 + 4), (__int64)(a1 + 4), *((_QWORD *)a1[4] + 1));
  result = operator_delete(a1[4]);
  v9 = (unsigned __int64)a1[3];
  if ( v9 > 0xF )
  {
    v10 = *a1;
    v11 = v9 + 1;
    if ( v11 < 0x1000 )
    {
LABEL_10:
      result = operator_delete(v10);
      goto LABEL_11;
    }
    v12 = *((char **)v10 - 1);
    v6 = v11 + 39;
    v7 = (char *)(v10 - v12);
    if ( (unsigned __int64)(v7 - 8) <= 0x1F )
    {
      v10 = v12;
      goto LABEL_10;
    }
LABEL_12:
    sub_1E5DD0C1FF4(v7, v6);
  }
LABEL_11:
  a1[2] = nullptr;
  a1[3] = (char *)15;
  *(_BYTE *)a1 = 0;
  return result;
}

