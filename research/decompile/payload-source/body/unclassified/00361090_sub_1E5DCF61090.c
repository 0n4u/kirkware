// RVA 0x361090  size 305 B  kind function
// class -
// symbol sub_1E5DCF61090  category unclassified
// body is Hex-Rays output, unmodified: 00361090.c
// RVA 0x361090  EA 0x1E5DCF61090  size 305
// name sub_1E5DCF61090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF61090(_QWORD *a1)
{
  char *v2; // rcx
  int *v3; // rax
  size_t *v4; // r8
  unsigned __int64 v5; // r10
  size_t v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 i; // r9
  __int64 v9; // rcx
  const void **v11; // rax
  char *v12; // rax
  _QWORD v13[3]; // [rsp+20h] [rbp-68h] BYREF
  char v14[32]; // [rsp+38h] [rbp-50h] BYREF
  char v15[32]; // [rsp+58h] [rbp-30h] BYREF

  v2 = (char *)qword_1E5DD3E3D88;
  v3 = *((int **)qword_1E5DD3E3D88 + 1);
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( v3[8] >= 4 )
    {
      v2 = (char *)v3;
      v3 = *(int **)v3;
    }
    else
    {
      v3 = *((int **)v3 + 2);
    }
  }
  if ( v2[25] || *((int *)v2 + 8) > 4 )
    goto LABEL_18;
  v4 = (size_t *)(v2 + 40);
  v5 = *((_QWORD *)v2 + 7);
  v6 = (size_t)(v2 + 40);
  if ( *((_QWORD *)v2 + 8) > 0xFu )
    v6 = *v4;
  v7 = 0;
  for ( i = 0xCBF29CE484222325uLL; v7 < v5; ++v7 )
    i = 0x100000001B3LL * (*(unsigned __int8 *)(v6 + v7) ^ (unsigned __int64)i);
  v9 = sub_1E5DCC10F60(a1, v13, v4, i)[1];
  if ( v9 && v9 != a1[1] )
  {
    if ( a1[2] == 1 )
      return 1;
    v11 = (const void **)sub_1E5DCF611D0(a1, v14);
    v12 = sub_1E5DCC5F910(
            v15,
            "AcceptEncoding does not accept any other values if 'disabled' is present. You set the following encodings: ",
            v11);
    sub_1E5DCF61030((__int64)v13, v12);
    sub_1E5DD0BE040(v13, &_TI3_AVinvalid_argument_std__);
LABEL_18:
    sub_1E5DD09D664("invalid map<K, T> key");
  }
  return 0;
}

