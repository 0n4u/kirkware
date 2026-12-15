// RVA 0x5631e0  size 395 B  kind function
// class -
// symbol sub_1E5DD1631E0  category unclassified
// body is Hex-Rays output, unmodified: 005631e0.c
// RVA 0x5631E0  EA 0x1E5DD1631E0  size 395
// name sub_1E5DD1631E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1631E0(char **a1, unsigned __int64 a2, __int64 a3)
{
  char *v3; // rax
  __int64 v7; // rbx
  int v8; // edi
  int v9; // eax
  __int64 v10; // rbp
  unsigned int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rax
  char *v14; // xmm1_8
  __int64 result; // rax
  __int128 v16; // [rsp+20h] [rbp-88h] BYREF
  char *v17; // [rsp+30h] [rbp-78h]
  _OWORD v18[3]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v19; // [rsp+70h] [rbp-38h]
  __int128 v20; // [rsp+80h] [rbp-28h]
  __int64 v21; // [rsp+B0h] [rbp+8h] BYREF

  v3 = *a1;
  v7 = a3;
  if ( (unsigned __int64)*a1 >= a2 )
  {
LABEL_12:
    result = 0;
    *(_QWORD *)(v7 + 24) = 0;
    if ( *a1 != (char *)a2 )
      return 4294957722LL;
  }
  else
  {
    while ( 1 )
    {
      memset(v18, 0, sizeof(v18));
      v19 = 0;
      v20 = 0;
      v8 = (unsigned __int8)*v3;
      *a1 = v3 + 1;
      LODWORD(v16) = v8;
      v9 = sub_1E5DD11E5D0(a1, a2, &v21);
      if ( v9 )
        return (unsigned int)(v9 - 9472);
      v10 = v21;
      v17 = *a1;
      *((_QWORD *)&v16 + 1) = v21;
      if ( (v8 & 0xC0) != 0x80 )
        return 4294957726LL;
      v11 = sub_1E5DD163E90(&v16, v18);
      v12 = v11;
      if ( v11 && v11 != -8320 )
      {
        sub_1E5DD11E780(*(_QWORD **)(a3 + 24));
        *(_QWORD *)(a3 + 24) = 0;
        return v12;
      }
      if ( LODWORD(v18[0]) == 4 )
        sub_1E5DD11E110(*((_QWORD **)&v19 + 1));
      if ( *(_QWORD *)(v7 + 16) )
      {
        if ( *(_QWORD *)(v7 + 24) )
          return 4294957824LL;
        v13 = sub_1E5DD0C5850(1);
        *(_QWORD *)(v7 + 24) = v13;
        v7 = v13;
        if ( !v13 )
          return 4294957718LL;
      }
      v14 = v17;
      *(_OWORD *)v7 = v16;
      *(_QWORD *)(v7 + 16) = v14;
      v3 = &(*a1)[v10];
      *a1 = v3;
      if ( (unsigned __int64)v3 >= a2 )
        goto LABEL_12;
    }
  }
  return result;
}

