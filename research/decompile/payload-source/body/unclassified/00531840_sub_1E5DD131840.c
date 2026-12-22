// RVA 0x531840  size 724 B  kind function
// class -
// symbol sub_1E5DD131840  category unclassified
// body is Hex-Rays output, unmodified: 00531840.c
// RVA 0x531840  EA 0x1E5DD131840  size 724
// name sub_1E5DD131840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD131840(
        __int64 *a1,
        int a2,
        char *a3,
        unsigned __int64 a4,
        _QWORD *a5,
        size_t *a6,
        unsigned __int64 a7)
{
  unsigned int v8; // edi
  unsigned __int32 v9; // r15d
  __int64 v10; // rbx
  __int64 v11; // r8
  size_t v12; // rbx
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v17; // [rsp+30h] [rbp-78h] BYREF
  size_t v18; // [rsp+38h] [rbp-70h] BYREF
  __int64 v19; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-58h] BYREF

  *a6 = 0;
  if ( a7 >= a4 - 8 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        v8 = -24704;
        goto LABEL_22;
      }
      if ( a4 - 16 <= 0xFFFFFFF0 && (a4 & 7) == 0 )
      {
        if ( a4 == 16 )
        {
          v8 = sub_1E5DD12B960(a1, a3, 0x10u, (char *)v21, &v18);
          if ( v8 )
            goto LABEL_22;
          v19 = v21[0];
          *a5 = v21[1];
          sub_1E5DD1016B0(v21, 0x10u);
          *a6 = 8;
        }
        else
        {
          v8 = sub_1E5DD131DF0((_DWORD)a1, (_DWORD)a3, a4 >> 3, (unsigned int)&v19, (__int64)a5, (__int64)a6);
          if ( v8 )
            goto LABEL_22;
        }
        if ( (unsigned int)sub_1E5DD115540((__int64)&dword_1E5DD2154C0, (unsigned __int8 *)&v19, 4) )
          v8 = -25344;
        v9 = _byteswap_ulong(HIDWORD(v19));
        v10 = a4 - v9 - 8;
        v11 = v10 ^ qword_1E5DD3E8AB8;
        v12 = v10 & 7;
        v13 = -(__int64)((-(__int64)(qword_1E5DD3E8AB8 ^ ((qword_1E5DD3E8AB8 ^ 7 ^ (unsigned __int64)v11) >> 63))
                        | (unsigned __int64)-(__int64)((qword_1E5DD3E8AB8
                                                      ^ ((qword_1E5DD3E8AB8 ^ 7 ^ (unsigned __int64)v11) >> 63)) >> 1)) >> 63);
        v14 = ((v11 & v13 | ~(v13 ^ qword_1E5DD3E8AB8) & ((qword_1E5DD3E8AB8 ^ 7uLL) - v11)) >> 63) ^ qword_1E5DD3E8AB8;
        v15 = -(__int64)((-(__int64)v14 | (unsigned __int64)-(__int64)(v14 >> 1)) >> 63);
        v20 = 0;
        v8 = -(v15 & 0x6300 | ~(v15 ^ qword_1E5DD3E8AB8) & -v8);
        v17 = sub_1E5DD115580((__int64)a5 + *a6 - 8, (__int64)&v20, 8u, 8 - v12, 0);
        if ( v17 )
        {
          v8 = -25344;
          goto LABEL_22;
        }
        if ( v8 )
          goto LABEL_22;
        memset((char *)a5 + v9, 0, v12);
        *a6 = v9;
        goto LABEL_23;
      }
    }
    else if ( a4 - 24 <= 0x1FFFFFFFFFFFFE8LL && (a4 & 7) == 0 )
    {
      v8 = sub_1E5DD131DF0((_DWORD)a1, (_DWORD)a3, a4 >> 3, (unsigned int)&v19, (__int64)a5, (__int64)a6);
      if ( v8 )
      {
LABEL_22:
        memset(a5, 0, *a6);
        *a6 = 0;
        goto LABEL_23;
      }
      v17 = sub_1E5DD115540((__int64)&qword_1E5DD2154B8, (unsigned __int8 *)&v19, 8);
      if ( v17 )
      {
        v8 = -25344;
        goto LABEL_22;
      }
LABEL_23:
      sub_1E5DD1016B0(&v17, 4u);
      sub_1E5DD1016B0(&v19, 8u);
      return v8;
    }
  }
  return 4294942464LL;
}

