// RVA 0x272900  size 717 B  kind function
// class -
// symbol sub_1E5DCE72900  category unclassified
// body is Hex-Rays output, unmodified: 00272900.c
// RVA 0x272900  EA 0x1E5DCE72900  size 717
// name sub_1E5DCE72900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE72900(int ***a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  __int64 v6; // r10
  int *v7; // r9
  unsigned __int64 v8; // rdx
  int *v9; // rax
  int v10; // eax
  __int64 v11; // rax
  int v12; // ecx
  int v13; // r9d
  int v14; // r9d
  int **v15; // r10
  int *v16; // r8
  unsigned __int64 v17; // rcx
  int *v18; // rax
  _QWORD v19[4]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v20[48]; // [rsp+40h] [rbp-38h] BYREF

  if ( a2 )
  {
    v2 = a2;
    do
    {
      if ( *(_DWORD *)v2 == 27 )
      {
        v13 = *(_DWORD *)(v2 + 16);
        if ( v13 < 0 )
        {
          v14 = ~v13;
          if ( v14 >= 0x40000000 )
          {
            v15 = *a1;
            v16 = **a1;
            v17 = ((char *)(*a1)[1] - (char *)v16) >> 3;
            while ( (__int64)v17 > 0 )
            {
              v18 = &v16[2 * (v17 >> 1)];
              if ( v18[1] >= v14 )
              {
                v17 >>= 1;
              }
              else
              {
                v16 = v18 + 2;
                v17 += -1LL - (v17 >> 1);
              }
            }
            if ( v16 == (*a1)[1] || v16[1] != v14 || *v16 <= 0 )
            {
              if ( !*((_DWORD *)v15 + 11) )
                *((_DWORD *)v15 + 11) = 2;
              (*a1)[6] = nullptr;
              (*a1)[7] = nullptr;
              if ( ((_DWORD)(*a1)[5] & 0x40000) == 0 )
              {
                sub_1E5DCC0CA20(
                  (__int64)v19,
                  (__int64)"Encountered a forward reference to a marked sub-expression that does not exist.");
                sub_1E5DCE44DA0((__int64)v20, v19, 2, 0);
                sub_1E5DCE44E20(v20);
              }
            }
          }
        }
      }
      else if ( *(_DWORD *)v2 == 29 )
      {
        v5 = a2;
        v6 = *(_QWORD *)(v2 + 16);
        if ( v6 >= 0x40000000 )
        {
          v7 = **a1;
          v8 = ((char *)(*a1)[1] - (char *)v7) >> 3;
          while ( (__int64)v8 > 0 )
          {
            v9 = &v7[2 * (v8 >> 1)];
            if ( v9[1] >= (int)v6 )
            {
              v8 >>= 1;
            }
            else
            {
              v7 = v9 + 2;
              v8 += -1LL - (v8 >> 1);
            }
          }
          if ( v7 == (*a1)[1] || v7[1] != (_DWORD)v6 )
            v10 = -1;
          else
            v10 = *v7;
          v6 = v10;
        }
        if ( v6 < 0 )
        {
LABEL_20:
          if ( !*((_DWORD *)*a1 + 11) )
            *((_DWORD *)*a1 + 11) = 2;
          (*a1)[6] = nullptr;
          (*a1)[7] = nullptr;
          if ( ((_DWORD)(*a1)[5] & 0x40000) == 0 )
          {
            sub_1E5DCC0CA20(
              (__int64)v19,
              (__int64)"Encountered a forward reference to a recursive sub-expression that does not exist.");
            sub_1E5DCE44DA0((__int64)v20, v19, 2, 0);
            sub_1E5DCE44E20(v20);
          }
        }
        else
        {
          while ( *(_DWORD *)v5 || *(_DWORD *)(v5 + 16) != v6 )
          {
            v5 = *(_QWORD *)(v5 + 8);
            if ( !v5 )
              goto LABEL_20;
          }
          *(_QWORD *)(v2 + 16) = v5;
          v11 = *(_QWORD *)(v5 + 8);
          if ( v11 )
          {
            while ( 2 )
            {
              switch ( *(_DWORD *)v11 )
              {
                case 1:
                  if ( *(_DWORD *)(v11 + 16) != v6 )
                    goto LABEL_30;
                  break;
                case 0x12:
                case 0x16:
                case 0x17:
                case 0x18:
                case 0x19:
                  v12 = *(_DWORD *)(v11 + 304);
                  if ( !v12 )
                    goto LABEL_30;
                  if ( v12 > 0 )
                    *(_DWORD *)(v2 + 24) = v12 - 1;
                  break;
                default:
LABEL_30:
                  v11 = *(_QWORD *)(v11 + 8);
                  if ( v11 )
                    continue;
                  break;
              }
              break;
            }
          }
        }
      }
      v2 = *(_QWORD *)(v2 + 8);
    }
    while ( v2 );
  }
}

