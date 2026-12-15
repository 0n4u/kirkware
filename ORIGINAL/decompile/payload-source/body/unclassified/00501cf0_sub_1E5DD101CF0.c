// RVA 0x501cf0  size 334 B  kind function
// class -
// symbol sub_1E5DD101CF0  category unclassified
// body is Hex-Rays output, unmodified: 00501cf0.c
// RVA 0x501CF0  EA 0x1E5DD101CF0  size 334
// name sub_1E5DD101CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD101CF0(__int64 *a1, _QWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  __int64 v6; // rcx
  unsigned int v7; // ebx
  size_t v8; // r8
  char *v9; // r14
  char *v10; // rbx
  _QWORD *v11; // r8
  _BYTE v13[64]; // [rsp+20h] [rbp-78h] BYREF

  v3 = a3;
  if ( a1 )
  {
    v6 = *a1;
    if ( v6 )
    {
      if ( a1[2] )
      {
        if ( a3 > *(unsigned __int8 *)(v6 + 5) )
        {
          v7 = sub_1E5DD1021D0(a1);
          if ( v7 )
            goto LABEL_11;
          v7 = sub_1E5DD1022E0(a1, a2, v3);
          if ( v7 )
            goto LABEL_11;
          v7 = sub_1E5DD1019E0(a1, (__int64)v13);
          if ( v7 )
            goto LABEL_11;
          v6 = *a1;
          a2 = v13;
          v3 = *(unsigned __int8 *)(*a1 + 4);
        }
        v8 = *(unsigned __int8 *)(v6 + 5);
        v9 = (char *)a1[2];
        v10 = &v9[v8];
        memset(v9, 54, v8);
        memset(v10, 92, *(unsigned __int8 *)(*a1 + 5));
        sub_1E5DD0F9B40((__int64)v9, (__int64)v9, a2, v3);
        sub_1E5DD0F9B40((__int64)v10, (__int64)v10, v11, v3);
        v7 = sub_1E5DD1021D0(a1);
        if ( !v7 )
          v7 = sub_1E5DD1022E0(a1, v9, *(unsigned __int8 *)(*a1 + 5));
LABEL_11:
        sub_1E5DD1016B0(v13, 0x40u);
        return v7;
      }
    }
  }
  return 4294946560LL;
}

