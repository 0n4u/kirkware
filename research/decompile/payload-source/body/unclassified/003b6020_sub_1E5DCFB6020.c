// RVA 0x3b6020  size 784 B  kind function
// class -
// symbol sub_1E5DCFB6020  category unclassified
// body is Hex-Rays output, unmodified: 003b6020.c
// RVA 0x3B6020  EA 0x1E5DCFB6020  size 784
// name sub_1E5DCFB6020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB6020(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  int *v3; // rbx
  unsigned __int8 *v4; // r15
  __int64 v5; // r9
  unsigned int v7; // r12d
  unsigned __int64 v8; // r10
  __int64 v9; // rbp
  __int64 v10; // r13
  __int64 v11; // r14
  int v12; // ecx
  unsigned __int8 *v13; // rax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rax

  v3 = *(int **)(a1 + 8);
  v4 = a2;
  v5 = a1;
  if ( (int)a3 > 5 )
    return 0;
  v7 = 0;
  if ( (int)a3 > 0 )
  {
    v8 = 0x1E5DCC00000uLL;
    v9 = 0;
    v10 = (int)a3;
    do
    {
      if ( *(_DWORD *)v4 )
      {
        if ( v3[6] >= 1 )
          goto LABEL_27;
        a2 = *((unsigned __int8 **)v3 + 2);
        do
        {
          v13 = *(unsigned __int8 **)v3;
          if ( *(_QWORD *)v3 >= (unsigned __int64)a2 )
            goto LABEL_25;
          v14 = *v13;
          *(_QWORD *)v3 = v13 + 1;
        }
        while ( v14 == 32 || v14 == 9 );
        if ( v14 == 13 || v14 == 10 )
        {
          v3[6] = 2;
        }
        else
        {
          if ( v14 == 59 )
          {
            v3[6] = 1;
            goto LABEL_26;
          }
          if ( (_BYTE)v14 == 26 )
LABEL_25:
            v3[6] = 3;
        }
LABEL_26:
        if ( v3[6] < 1 )
        {
          a2 = *(unsigned __int8 **)v3;
          a3 = *((_QWORD *)v3 + 2);
          v11 = *(_QWORD *)v3 - 1LL;
          while ( 1 )
          {
            if ( (unsigned __int64)a2 >= a3 )
            {
LABEL_37:
              v3[6] = 3;
              goto LABEL_38;
            }
            v15 = *a2;
            *(_QWORD *)v3 = ++a2;
            if ( v15 == 32 || v15 == 9 )
              goto LABEL_38;
            if ( v15 == 13 || v15 == 10 )
              break;
            if ( v15 == 59 )
            {
              v3[6] = 1;
              goto LABEL_38;
            }
            if ( (_BYTE)v15 == 26 )
              goto LABEL_37;
          }
          v3[6] = 2;
        }
        else
        {
LABEL_27:
          v11 = 0;
        }
      }
      else
      {
        sub_1E5DCFB6420(v3, a2, a3, v5);
        if ( v3[6] < 2 )
        {
          a2 = *(unsigned __int8 **)v3;
          a3 = *((_QWORD *)v3 + 2);
          v11 = *(_QWORD *)v3 - 1LL;
          while ( 1 )
          {
            if ( (unsigned __int64)a2 >= a3 )
            {
LABEL_13:
              v3[6] = 3;
              goto LABEL_38;
            }
            v12 = *a2;
            *(_QWORD *)v3 = ++a2;
            if ( v12 == 13 || v12 == 10 )
              break;
            if ( (_BYTE)v12 == 26 )
              goto LABEL_13;
          }
          v3[6] = 2;
        }
        else
        {
          v11 = 0;
        }
      }
LABEL_38:
      if ( !v11 )
        break;
      v16 = *(int *)v4;
      if ( (unsigned int)v16 <= 5 )
        __asm { jmp     rcx }
      ++v7;
      ++v9;
      v4 += 16;
    }
    while ( v9 < v10 );
  }
  return v7;
}

