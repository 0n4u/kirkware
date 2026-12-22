// RVA 0x562ff0  size 483 B  kind function
// class -
// symbol sub_1E5DD162FF0  category unclassified
// body is Hex-Rays output, unmodified: 00562ff0.c
// RVA 0x562FF0  EA 0x1E5DD162FF0  size 483
// name sub_1E5DD162FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD162FF0(char **a1, unsigned __int64 a2, __int64 a3)
{
  int v6; // eax
  char *v8; // rdx
  __int64 v9; // rdi
  char v10; // bl
  int v11; // eax
  __int64 v12; // rbp
  unsigned int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rax
  char *v16; // xmm1_8
  __int64 v17; // [rsp+20h] [rbp-88h] BYREF
  __int128 v18; // [rsp+28h] [rbp-80h] BYREF
  char *v19; // [rsp+38h] [rbp-70h]
  _OWORD v20[3]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v21; // [rsp+70h] [rbp-38h]
  __int128 v22; // [rsp+80h] [rbp-28h]
  __int64 v23; // [rsp+C8h] [rbp+20h] BYREF

  v6 = sub_1E5DD11E750(a1, a2, &v23, 48);
  if ( v6 )
    return (unsigned int)(v6 - 9472);
  v8 = *a1;
  if ( &(*a1)[v23] != (char *)a2 )
    return 4294957722LL;
  v9 = a3;
  if ( (unsigned __int64)v8 >= a2 )
  {
LABEL_16:
    v14 = 0;
    *(_QWORD *)(v9 + 24) = 0;
    if ( *a1 != (char *)a2 )
      return (unsigned int)-9574;
  }
  else
  {
    while ( 1 )
    {
      memset(v20, 0, sizeof(v20));
      v21 = 0;
      v22 = 0;
      v10 = *v8;
      LODWORD(v18) = (unsigned __int8)*v8;
      *a1 = v8 + 1;
      v11 = sub_1E5DD11E5D0(a1, a2, &v17);
      if ( v11 )
        return (unsigned int)(v11 - 9472);
      v12 = v17;
      v19 = *a1;
      *((_QWORD *)&v18 + 1) = v17;
      if ( (v10 & 0xC0) != 0x80 )
        return (unsigned int)-9570;
      v13 = sub_1E5DD163E90(&v18, v20);
      v14 = v13;
      if ( v13 && v13 != -8320 )
      {
        sub_1E5DD11E780(*(_QWORD **)(a3 + 24));
        *(_QWORD *)(a3 + 24) = 0;
        return v14;
      }
      if ( LODWORD(v20[0]) == 4 )
        sub_1E5DD11E110(*((_QWORD **)&v21 + 1));
      if ( *(_QWORD *)(v9 + 16) )
      {
        if ( *(_QWORD *)(v9 + 24) )
          return (unsigned int)-9472;
        v15 = sub_1E5DD0C5850(1);
        *(_QWORD *)(v9 + 24) = v15;
        v9 = v15;
        if ( !v15 )
          return (unsigned int)-9578;
      }
      v16 = v19;
      *(_OWORD *)v9 = v18;
      *(_QWORD *)(v9 + 16) = v16;
      v8 = &(*a1)[v12];
      *a1 = v8;
      if ( (unsigned __int64)v8 >= a2 )
        goto LABEL_16;
    }
  }
  return v14;
}

