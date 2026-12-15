// RVA 0x4883c0  size 776 B  kind function
// class -
// symbol sub_1E5DD0883C0  category unclassified
// body is Hex-Rays output, unmodified: 004883c0.c
// RVA 0x4883C0  EA 0x1E5DD0883C0  size 776
// name sub_1E5DD0883C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0883C0(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        unsigned __int64 a8,
        int a9)
{
  __int64 v11; // rdx
  unsigned int v12; // edi
  int v13; // eax
  int v14; // eax
  __int64 result; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // [rsp+58h] [rbp-A0h]
  int v19; // [rsp+68h] [rbp-90h] BYREF
  __int64 v20; // [rsp+70h] [rbp-88h]
  int v21; // [rsp+78h] [rbp-80h]
  __int128 v22; // [rsp+7Ch] [rbp-7Ch]
  __int64 v23; // [rsp+8Ch] [rbp-6Ch]
  __int64 v24; // [rsp+94h] [rbp-64h]

  v11 = a6;
  v18 = a4;
  if ( *a7 >= a8 )
    return 0;
  v12 = 0;
  while ( 2 )
  {
    switch ( *(_DWORD *)a1 )
    {
      case 0:
      case 2:
      case 5:
        sub_1E5DD087520((__int64)(a1 + 60), a1 + 58, a1[59], v11, a7, a8);
        if ( a1[58] < (unsigned __int64)a1[59] )
          return 0;
        v13 = *(_DWORD *)a1;
        if ( *(_DWORD *)a1 != 5 )
        {
          a1[58] = 0;
          v14 = v13 + 1;
          goto LABEL_23;
        }
        result = 1;
        break;
      case 1:
        if ( *a4 == a5 )
        {
          if ( a9 == 3 )
          {
            result = sub_1E5DD08B620(a1 + 47, a2, a1[57]);
            if ( !(_DWORD)result )
            {
              v14 = 4;
              goto LABEL_23;
            }
          }
          else
          {
            LOBYTE(v12) = a9 != 0;
            result = v12;
          }
        }
        else if ( *((_BYTE *)a1 + 4)
               || (a1[13] = -1, a1[14] = -1, result = sub_1E5DD08A340(a1 + 11), !(_DWORD)result)
               && (result = sub_1E5DD08B280(a1 + 1, a2, a1 + 11), !(_DWORD)result) )
        {
          *((_BYTE *)a1 + 4) = 0;
          if ( (unsigned int)sub_1E5DD08A1F0(a1 + 11, a1 + 60) )
            goto LABEL_27;
          a1[59] = *((unsigned int *)a1 + 23);
          v14 = 2;
          goto LABEL_23;
        }
        break;
      case 3:
        result = ((__int64 (__fastcall *)(__int64, __int64))a1[4])(a1[1], a2);
        if ( (_DWORD)result == 1 && a9 != 1 )
        {
          v16 = sub_1E5DD08A410(a1 + 11);
          result = sub_1E5DD08A990(a1[57], a2, v16, a1[14]);
          if ( !(_DWORD)result )
          {
            v14 = 1;
            goto LABEL_23;
          }
        }
        break;
      case 4:
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, __int64, __int64 *, unsigned __int64, _DWORD))a1[50])(
                   a1[47],
                   a2,
                   0,
                   0,
                   0,
                   v11,
                   a7,
                   a8,
                   0);
        if ( (_DWORD)result == 1 )
        {
          v17 = a1[57];
          v19 = 0;
          v20 = sub_1E5DD08B030(v17);
          v21 = *((_DWORD *)a1 + 24);
          v22 = 0;
          v23 = 0;
          v24 = 0;
          if ( (unsigned int)sub_1E5DD08A100(&v19, a1 + 60) )
            goto LABEL_27;
          a1[59] = 12;
          v14 = 5;
LABEL_23:
          *(_DWORD *)a1 = v14;
          if ( *a7 < a8 )
          {
            v11 = a6;
            a4 = v18;
            continue;
          }
          return 0;
        }
        break;
      default:
LABEL_27:
        result = 11;
        break;
    }
    return result;
  }
}

