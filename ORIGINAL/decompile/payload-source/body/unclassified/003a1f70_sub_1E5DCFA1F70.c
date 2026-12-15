// RVA 0x3a1f70  size 964 B  kind function
// class -
// symbol sub_1E5DCFA1F70  category unclassified
// body is Hex-Rays output, unmodified: 003a1f70.c
// RVA 0x3A1F70  EA 0x1E5DCFA1F70  size 964
// name sub_1E5DCFA1F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA1F70(__int64 a1, _BYTE *a2, unsigned __int64 a3)
{
  unsigned int v4; // r8d
  _BYTE *v5; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rdx
  int v9; // ecx
  _DWORD *v10; // rsi
  __int64 v11; // r8
  int v12; // eax
  _BYTE *v13; // rdi
  _BYTE *v14; // r10
  int v15; // ecx
  int v16; // eax
  __int64 result; // rax
  unsigned int v18; // r12d
  unsigned __int8 **v19; // r14
  int v20; // ebp
  unsigned __int8 v21; // al
  int v22; // eax
  unsigned int v23; // r12d
  unsigned __int8 **v24; // rbp
  int v25; // r14d

  v4 = 0;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 32);
  v5 = a2;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 24) = a2;
  if ( (unsigned __int64)a2 < a3 )
  {
    while ( 1 )
    {
      v7 = (unsigned __int8)*v5;
      if ( v7 < 0x1B || v7 == 31 || v7 == 255 )
      {
        v8 = (__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32)) >> 3;
        if ( (unsigned int)v8 >= *(_DWORD *)(a1 + 48) )
          return 6;
        **(_QWORD **)(a1 + 40) = v5;
        if ( v7 == 12 )
        {
          if ( (unsigned __int64)++v5 >= a3 )
            return 6;
          v7 = (unsigned __int8)*v5 | 0x100;
        }
        v9 = *(_DWORD *)(a1 + 52) | v7;
        v10 = &unk_1E5DD198DC0;
        while ( v10[1] != v9 )
        {
          v10 += 8;
          if ( !*v10 )
            goto LABEL_41;
        }
        v11 = *(_QWORD *)(a1 + 56);
        v12 = *v10;
        v13 = (_BYTE *)(v11 + (unsigned int)v10[2]);
        if ( *v10 != 6 && v12 != 7 && !(_DWORD)v8 )
          return 6;
        switch ( v12 )
        {
          case 1:
          case 4:
          case 5:
            v14 = **(_BYTE ***)(a1 + 32);
            if ( *v14 == 30 )
            {
              v15 = (int)sub_1E5DCFA1BF0(**(unsigned __int8 ***)(a1 + 32), *(_QWORD *)(a1 + 16), 0, nullptr) >> 16;
              goto LABEL_37;
            }
            if ( *v14 == 0xFF )
            {
              v15 = (__int16)((unsigned int)(((unsigned __int8)v14[3]
                                            | (((unsigned __int8)v14[2] | ((unsigned __int8)v14[1] << 8)) << 8))
                                           + 128) >> 8);
              goto LABEL_37;
            }
            v16 = sub_1E5DCFA1AB0(**(unsigned __int8 ***)(a1 + 32), *(_QWORD *)(a1 + 16));
            goto LABEL_36;
          case 2:
            v16 = sub_1E5DCFA1A20(a1, *(unsigned __int8 ***)(a1 + 32));
            goto LABEL_36;
          case 3:
            v16 = sub_1E5DCFA3820(a1, *(_QWORD *)(a1 + 32), 3, 0x1E5DCC00000uLL);
LABEL_36:
            v15 = v16;
LABEL_37:
            if ( *((_BYTE *)v10 + 12) == 1 )
            {
              *v13 = v15;
            }
            else if ( *((_BYTE *)v10 + 12) == 2 )
            {
              *(_WORD *)v13 = v15;
            }
            else
            {
              *(_DWORD *)v13 = v15;
            }
            goto LABEL_40;
          case 6:
            v18 = v10[6];
            v19 = *(unsigned __int8 ***)(a1 + 32);
            if ( (unsigned int)v8 <= v18 )
              v18 = v8;
            v20 = 0;
            *(_BYTE *)((unsigned int)v10[7] + v11) = v18;
            if ( !v18 )
              goto LABEL_70;
            do
            {
              v21 = **v19;
              if ( v21 == 30 )
              {
                v22 = (int)sub_1E5DCFA1BF0(*v19, *(_QWORD *)(a1 + 16), 0, nullptr) >> 16;
              }
              else if ( v21 == 0xFF )
              {
                v22 = (__int16)((((((*v19)[2] | ((*v19)[1] << 8)) << 8) | (unsigned int)(*v19)[3]) + 128) >> 8);
              }
              else
              {
                v22 = sub_1E5DCFA1AB0(*v19, *(_QWORD *)(a1 + 16));
              }
              v20 += v22;
              ++v19;
              if ( *((_BYTE *)v10 + 12) == 1 )
              {
                *v13 = v20;
              }
              else if ( *((_BYTE *)v10 + 12) == 2 )
              {
                *(_WORD *)v13 = v20;
              }
              else
              {
                *(_DWORD *)v13 = v20;
              }
              v13 += *((unsigned __int8 *)v10 + 12);
              --v18;
            }
            while ( v18 );
            goto LABEL_40;
          case 7:
            v23 = v10[6];
            v24 = *(unsigned __int8 ***)(a1 + 32);
            if ( (unsigned int)v8 <= v23 )
              v23 = v8;
            v25 = 0;
            *(_BYTE *)((unsigned int)v10[7] + v11) = v23;
            if ( v23 )
            {
              do
              {
                v25 += sub_1E5DCFA1A20(a1, v24++);
                *(_DWORD *)v13 = v25;
                v13 += *((unsigned __int8 *)v10 + 12);
                --v23;
              }
              while ( v23 );
LABEL_40:
              v4 = 0;
            }
            else
            {
LABEL_70:
              v4 = 0;
            }
            break;
          default:
            result = (*((__int64 (__fastcall **)(__int64))v10 + 2))(a1);
            v4 = result;
            if ( !(_DWORD)result )
              break;
            return result;
        }
LABEL_41:
        if ( *v10 != 9 )
          *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 32);
      }
      else
      {
        if ( (unsigned int)((__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32)) >> 3) >= *(_DWORD *)(a1 + 48) )
          return 6;
        **(_QWORD **)(a1 + 40) = v5;
        *(_QWORD *)(a1 + 40) += 8LL;
        switch ( v7 )
        {
          case 0x1Eu:
            while ( (unsigned __int64)++v5 < a3 )
            {
              if ( (*v5 & 0xF0) == 0xF0 || (*v5 & 0xF) == 0xF )
                goto LABEL_43;
            }
            return v4;
          case 0x1Cu:
            v5 += 2;
            break;
          case 0x1Du:
            v5 += 4;
            break;
          default:
            if ( v7 > 0xF6 )
              ++v5;
            break;
        }
      }
LABEL_43:
      if ( (unsigned __int64)++v5 >= a3 )
        return v4;
    }
  }
  return 0;
}

