// RVA 0x563e90  size 796 B  kind function
// class -
// symbol sub_1E5DD163E90  category unclassified
// body is Hex-Rays output, unmodified: 00563e90.c
// RVA 0x563E90  EA 0x1E5DD163E90  size 796
// name sub_1E5DD163E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD163E90(__int64 a1, __int64 a2)
{
  char *v4; // rdi
  int v5; // eax
  __int128 v6; // xmm0
  char *v7; // r14
  __int64 result; // rax
  bool v9; // zf
  __int64 v10; // rax
  char *v11; // rcx
  __int128 v12; // [rsp+30h] [rbp-29h]
  char *v13; // [rsp+40h] [rbp-19h]
  __int128 v14; // [rsp+50h] [rbp-9h]
  __int128 v15; // [rsp+60h] [rbp+7h]
  __int128 v16; // [rsp+70h] [rbp+17h]
  __int128 v17; // [rsp+80h] [rbp+27h]
  char *v18; // [rsp+90h] [rbp+37h]
  char *v19; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v20; // [rsp+D0h] [rbp+77h] BYREF

  switch ( *(_DWORD *)a1 & 0xDF )
  {
    case 0x80:
      v4 = (char *)(*(_QWORD *)(a1 + 16) + *(_QWORD *)(a1 + 8));
      v19 = *(char **)(a1 + 16);
      v5 = sub_1E5DD11E750(&v19, (__int64)v4, &v20, 6);
      if ( v5 )
      {
        v6 = v14;
        goto LABEL_14;
      }
      v7 = v19;
      LODWORD(v12) = 6;
      v13 = v19;
      *((_QWORD *)&v12 + 1) = v20;
      if ( v20 != 8 || memcmp(&unk_1E5DD224510, v19, 8u) )
        return 4294958976LL;
      v19 = v7 + 8;
      *(_QWORD *)&v15 = v13;
      v5 = sub_1E5DD11E750(&v19, (__int64)v4, &v20, 160);
      if ( v5 )
        goto LABEL_13;
      if ( v4 != &v19[v20] )
        return 4294957722LL;
      v5 = sub_1E5DD11E750(&v19, (__int64)v4, &v20, 48);
      if ( v5 )
        goto LABEL_13;
      if ( v4 != &v19[v20] )
        return 4294957722LL;
      v5 = sub_1E5DD11E750(&v19, (__int64)v4, &v20, 6);
      if ( !v5 )
      {
        *((_QWORD *)&v16 + 1) = v19;
        DWORD2(v15) = 6;
        v19 += v20;
        *(_QWORD *)&v16 = v20;
        v5 = sub_1E5DD11E750(&v19, (__int64)v4, &v20, 4);
        if ( !v5 )
        {
          *((_QWORD *)&v17 + 1) = v20;
          LODWORD(v17) = 4;
          v18 = v19;
          if ( &v19[v20] == v4 )
          {
            v6 = v12;
            goto LABEL_18;
          }
          return 4294957722LL;
        }
      }
LABEL_13:
      v6 = v12;
LABEL_14:
      v9 = v5 == 9472;
      result = (unsigned int)(v5 - 9472);
      if ( v9 )
      {
LABEL_18:
        *(_OWORD *)(a2 + 8) = v6;
        *(_QWORD *)a2 = 0;
        *(_OWORD *)(a2 + 24) = v15;
        *(_OWORD *)(a2 + 40) = v16;
        *(_OWORD *)(a2 + 56) = v17;
        *(_QWORD *)(a2 + 72) = v18;
        return 0;
      }
      return result;
    case 0x81:
      *(_OWORD *)a2 = 0;
      *(_OWORD *)(a2 + 16) = 0;
      *(_OWORD *)(a2 + 32) = 0;
      *(_OWORD *)(a2 + 48) = 0;
      *(_OWORD *)(a2 + 64) = 0;
      *(_DWORD *)a2 = 1;
      goto LABEL_25;
    case 0x82:
      *(_OWORD *)a2 = 0;
      *(_OWORD *)(a2 + 16) = 0;
      *(_OWORD *)(a2 + 32) = 0;
      *(_OWORD *)(a2 + 48) = 0;
      *(_OWORD *)(a2 + 64) = 0;
      *(_DWORD *)a2 = 2;
      goto LABEL_25;
    case 0x84:
      v19 = *(char **)(a1 + 16);
      v11 = v19;
      *(_OWORD *)a2 = 0;
      *(_OWORD *)(a2 + 16) = 0;
      *(_OWORD *)(a2 + 32) = 0;
      *(_OWORD *)(a2 + 48) = 0;
      *(_OWORD *)(a2 + 64) = 0;
      *(_DWORD *)a2 = 4;
      result = sub_1E5DD11E750(&v19, (__int64)&v11[*(_QWORD *)(a1 + 8)], &v20, 48);
      if ( !(_DWORD)result )
        return sub_1E5DD162870(&v19, (__int64)&v19[v20], a2 + 8);
      return result;
    case 0x86:
      *(_OWORD *)a2 = 0;
      *(_OWORD *)(a2 + 16) = 0;
      *(_OWORD *)(a2 + 32) = 0;
      *(_OWORD *)(a2 + 48) = 0;
      *(_OWORD *)(a2 + 64) = 0;
      *(_DWORD *)a2 = 6;
      goto LABEL_25;
    case 0x87:
      *(_OWORD *)a2 = 0;
      *(_OWORD *)(a2 + 16) = 0;
      *(_OWORD *)(a2 + 32) = 0;
      *(_OWORD *)(a2 + 48) = 0;
      *(_OWORD *)(a2 + 64) = 0;
      *(_DWORD *)a2 = 7;
      v10 = *(_QWORD *)(a1 + 8);
      if ( v10 != 4 && v10 != 16 )
        return 4294957056LL;
LABEL_25:
      *(_OWORD *)(a2 + 8) = *(_OWORD *)a1;
      *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 16);
      return 0;
    default:
      return 4294958976LL;
  }
}

