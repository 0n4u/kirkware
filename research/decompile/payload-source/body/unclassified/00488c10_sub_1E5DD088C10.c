// RVA 0x488c10  size 1200 B  kind function
// class -
// symbol sub_1E5DD088C10  category unclassified
// body is Hex-Rays output, unmodified: 00488c10.c
// RVA 0x488C10  EA 0x1E5DD088C10  size 1200
// name sub_1E5DD088C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD088C10(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  int v13; // eax
  __int64 *v14; // rsi
  __int64 result; // rax
  int v16; // ecx
  int v17; // ecx
  unsigned __int64 v18; // rax
  unsigned int v19; // ebp
  __int64 v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  _BYTE v26[8]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h]

  v13 = *a1;
  v14 = (__int64 *)(a1 + 96);
  while ( 2 )
  {
    switch ( v13 )
    {
      case 0:
        sub_1E5DD087520(a3, a4, a5, (__int64)(a1 + 98), v14, 12);
        if ( (unsigned __int64)*v14 < 0xC )
          return 0;
        *v14 = 0;
        result = sub_1E5DD08BA70(a1 + 74, a1 + 98);
        if ( (_DWORD)result )
        {
          if ( (_DWORD)result == 7 && !*((_BYTE *)a1 + 381) )
            return 9;
        }
        else
        {
          v16 = a1[78];
          *a1 = 1;
          *((_BYTE *)a1 + 381) = 0;
          a1[24] = v16;
          if ( *((_BYTE *)a1 + 376) && !v16 )
          {
            return 2;
          }
          else if ( *((_BYTE *)a1 + 377) && !(unsigned __int8)sub_1E5DD08B860() )
          {
            return 3;
          }
          else
          {
            if ( !*((_BYTE *)a1 + 378) )
              goto LABEL_10;
            return 4;
          }
        }
        return result;
      case 1:
LABEL_10:
        if ( *a4 >= a5 )
          return 0;
        if ( !*v14 )
        {
          v17 = *(unsigned __int8 *)(*a4 + a3);
          if ( !(_BYTE)v17 )
          {
            *a1 = 4;
            goto LABEL_40;
          }
          a1[23] = 4 * v17 + 4;
        }
        sub_1E5DD087520(a3, a4, a5, (__int64)(a1 + 98), v14, (unsigned int)a1[23]);
        if ( *v14 < (unsigned __int64)(unsigned int)a1[23] )
          return 0;
        *v14 = 0;
        *a1 = 2;
        goto LABEL_17;
      case 2:
LABEL_17:
        a1[22] = 1;
        *((_QWORD *)a1 + 15) = v26;
        result = sub_1E5DD08BBB0(a1 + 22, a2, a1 + 98);
        if ( (_DWORD)result )
          return result;
        *((_BYTE *)a1 + 288) = *((_BYTE *)a1 + 379);
        v18 = sub_1E5DD08B9B0(v26);
        if ( v18 == -1 )
        {
          v19 = 8;
          goto LABEL_51;
        }
        *((_QWORD *)a1 + 46) = v18;
        if ( v18 > *((_QWORD *)a1 + 45) )
        {
          v19 = 6;
LABEL_51:
          sub_1E5DD089CE0(v26, a2);
          *((_QWORD *)a1 + 15) = 0;
          return v19;
        }
        v19 = sub_1E5DD08C6A0(a1 + 2, a2, a1 + 22);
        sub_1E5DD089CE0(v26, a2);
        *((_QWORD *)a1 + 15) = 0;
        if ( v19 )
          return v19;
        *a1 = 3;
LABEL_22:
        result = (*((__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *, unsigned __int64, __int64, __int64, __int64, int))a1
                  + 4))(
                   *((_QWORD *)a1 + 1),
                   a2,
                   a3,
                   a4,
                   a5,
                   a6,
                   a7,
                   a8,
                   a9);
        if ( (_DWORD)result == 1 )
        {
          v20 = sub_1E5DD08A410(a1 + 22);
          result = sub_1E5DD08BE80(*((_QWORD *)a1 + 44), v20, *((_QWORD *)a1 + 14));
          if ( !(_DWORD)result )
          {
            *a1 = 1;
            goto LABEL_40;
          }
        }
        return result;
      case 3:
        goto LABEL_22;
      case 4:
        if ( *a4 >= a5 )
          return 0;
        result = sub_1E5DD08BF70(*((_QWORD *)a1 + 44), a3, a4, a5);
        if ( (_DWORD)result != 1 )
          return result;
        *a1 = 5;
LABEL_28:
        sub_1E5DD087520(a3, a4, a5, (__int64)(a1 + 98), v14, 12);
        if ( (unsigned __int64)*v14 < 0xC )
          return 0;
        *v14 = 0;
        v21 = sub_1E5DD08B9C0(v26, a1 + 98);
        if ( v21 )
        {
          if ( v21 == 7 )
            return 9;
          return v21;
        }
        v22 = sub_1E5DD08C390(*((_QWORD *)a1 + 44));
        if ( v22 != v27 )
          return 9;
        result = sub_1E5DD08BB30(a1 + 74, v26);
        if ( (_DWORD)result )
          return result;
        if ( !*((_BYTE *)a1 + 380) )
          return 1;
        *a1 = 6;
LABEL_34:
        while ( 2 )
        {
          v23 = *a4;
          if ( *a4 >= a5 )
          {
            if ( a9 != 3 )
              return 0;
            result = 9;
            if ( !*((_QWORD *)a1 + 48) )
              return 1;
            return result;
          }
          v24 = *v14;
          if ( !*(_BYTE *)(v23 + a3) )
          {
            *a4 = v23 + 1;
            *v14 = ((_BYTE)v24 + 1) & 3;
            continue;
          }
          break;
        }
        if ( v24 )
        {
          *a4 = v23 + 1;
          return 9;
        }
        v25 = sub_1E5DD08C2F0(*((_QWORD *)a1 + 44), a2);
        *((_QWORD *)a1 + 44) = v25;
        if ( !v25 )
          return 5;
        *a1 = 0;
        *v14 = 0;
LABEL_40:
        v13 = *a1;
        if ( (unsigned int)*a1 > 6 )
          return 11;
        continue;
      case 5:
        goto LABEL_28;
      case 6:
        goto LABEL_34;
      default:
        return 11;
    }
  }
}

