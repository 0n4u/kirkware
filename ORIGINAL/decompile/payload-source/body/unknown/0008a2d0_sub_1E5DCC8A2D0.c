// RVA 0x8a2d0  size 580 B  kind function
// class -
// symbol sub_1E5DCC8A2D0  category unknown
// body is Hex-Rays output, unmodified: 0008a2d0.c
// RVA 0x8A2D0  EA 0x1E5DCC8A2D0  size 580
// name sub_1E5DCC8A2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DCC8A2D0(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned __int8 *v5; // rsi
  unsigned __int8 *v6; // rbx
  unsigned __int8 *v9; // rbp
  unsigned __int8 v10; // bp
  char v11; // cl
  __int64 v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rax

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( !a4 )
    v4 = *(_QWORD *)(a1 + 176);
  if ( a2 != a3 )
  {
    while ( 2 )
    {
      if ( v4 )
      {
        switch ( *(_DWORD *)(v4 + 8) )
        {
          case 1:
          case 8:
          case 9:
          case 0xD:
          case 0xE:
          case 0x14:
            v4 = *(_QWORD *)(v4 + 16);
            continue;
          case 2:
            if ( *(a2 - 1) != 10 )
            {
              do
              {
                if ( *v6 == 10 )
                  break;
                ++v6;
              }
              while ( v6 != a3 );
              if ( v6 != a3 )
                ++v6;
            }
            return v6;
          case 3:
            do
            {
              if ( *v6 == 10 )
                break;
              ++v6;
            }
            while ( v6 != a3 );
            return v6;
          case 6:
            do
            {
              v9 = v6 + 1;
              if ( (unsigned __int8 *)sub_1E5DCC8AB40(
                                        (_DWORD)v6,
                                        (int)v6 + 1,
                                        *(_QWORD *)(v4 + 40),
                                        (unsigned int)*(_QWORD *)(v4 + 40) + 1,
                                        *(_QWORD *)(a1 + 208),
                                        *(_DWORD *)(a1 + 184)) != v6 )
                break;
              ++v6;
            }
            while ( v9 != v5 );
            return v6;
          case 7:
            goto LABEL_20;
          case 0xC:
          case 0x15:
            v4 = 0;
            continue;
          case 0x10:
            do
            {
              if ( !v4 )
                break;
              v17 = sub_1E5DCC8A2D0(a1, v6, v5, *(_QWORD *)(v4 + 16));
              v4 = *(_QWORD *)(v4 + 40);
              v5 = (unsigned __int8 *)v17;
            }
            while ( v6 != (unsigned __int8 *)v17 );
            return v5;
          default:
            return v6;
        }
        while ( 1 )
        {
LABEL_20:
          v10 = *v6;
          if ( (*(_DWORD *)(a1 + 184) & 0x100) != 0 )
            v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 208) + 8LL) + 32LL))(
                    *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL),
                    v10);
          if ( *(_QWORD *)(v4 + 32) && (unsigned __int8 *)sub_1E5DCC8AC50(v6, v6 + 1) != v6 )
          {
            v11 = 1;
            goto LABEL_35;
          }
          v12 = *(_QWORD *)(v4 + 56);
          if ( v12 )
          {
            v13 = *(_DWORD *)(v12 + 4);
            v14 = 0;
            if ( v13 )
              break;
          }
LABEL_31:
          v16 = *(_QWORD *)(v4 + 40);
          if ( v16 && ((unsigned __int8)(1 << (v10 & 7)) & *(_BYTE *)(((unsigned __int64)v10 >> 3) + v16)) != 0 )
            goto LABEL_33;
          v11 = 0;
LABEL_35:
          if ( v11 == (*(_BYTE *)(v4 + 12) & 1) && ++v6 != v5 )
            continue;
          return v6;
        }
        v15 = *(_QWORD *)(v12 + 8);
        while ( *(_BYTE *)(v14 + v15) > v10 || v10 > *(_BYTE *)((unsigned int)(v14 + 1) + v15) )
        {
          v14 = (unsigned int)(v14 + 2);
          if ( (unsigned int)v14 >= v13 )
            goto LABEL_31;
        }
LABEL_33:
        v11 = 1;
        goto LABEL_35;
      }
      break;
    }
  }
  return v6;
}

