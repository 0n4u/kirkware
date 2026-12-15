// RVA 0x44aef0  size 795 B  kind function
// class -
// symbol sub_1E5DD04AEF0  category unclassified
// body is Hex-Rays output, unmodified: 0044aef0.c
// RVA 0x44AEF0  EA 0x1E5DD04AEF0  size 795
// name sub_1E5DD04AEF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04AEF0(unsigned int *a1, __int64 a2, __int16 a3, char a4)
{
  __int64 result; // rax
  __int64 v5; // r11
  __int64 v8; // rcx
  __int64 v9; // r9
  _BYTE *v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r9
  unsigned __int8 *v13; // rdx
  unsigned __int8 *v14; // rcx
  __int64 v15; // r9
  unsigned __int8 v16; // al
  __int64 v17; // r9
  _BYTE *v18; // rdx
  __int64 v19; // r9
  char v20; // cl
  char v21; // cl
  __int64 v22; // r9
  unsigned __int8 *v23; // rcx
  unsigned __int8 *v24; // rdx
  __int64 v25; // r9
  unsigned __int8 v26; // al

  result = *((unsigned __int8 *)a1 + 16);
  v5 = *a1;
  if ( (_BYTE)result )
  {
    if ( (_BYTE)result == 2 )
    {
      result = *((unsigned __int8 *)a1 + 17);
      if ( (_BYTE)result == 8 )
      {
        v17 = *a1;
        result = v5 + a2 + 2 * v5;
        v18 = (_BYTE *)(v5 + result);
        if ( a4 >= 0 )
        {
          if ( (_DWORD)v5 )
          {
            do
            {
              v21 = *(_BYTE *)(result - 1);
              result -= 3;
              *(v18 - 1) = v21;
              v18 -= 4;
              v18[2] = *(_BYTE *)(result + 1);
              v18[1] = *(_BYTE *)result;
              *v18 = a3;
              --v17;
            }
            while ( v17 );
          }
          *((_WORD *)a1 + 9) = 8196;
          *((_QWORD *)a1 + 1) = (unsigned int)(4 * v5);
        }
        else
        {
          if ( (unsigned int)v5 > 1 )
          {
            v19 = (unsigned int)(v5 - 1);
            do
            {
              *(v18 - 1) = a3;
              v20 = *(_BYTE *)(result - 1);
              result -= 3;
              *(v18 - 2) = v20;
              *(v18 - 3) = *(_BYTE *)(result + 1);
              v18 -= 4;
              *v18 = *(_BYTE *)result;
              --v19;
            }
            while ( v19 );
          }
          *(v18 - 1) = a3;
          *((_WORD *)a1 + 9) = 8196;
          *((_QWORD *)a1 + 1) = (unsigned int)(4 * v5);
        }
      }
      else if ( (_BYTE)result == 16 )
      {
        v22 = *a1;
        v23 = (unsigned __int8 *)(a2 + 6 * v5);
        result = 2 * v5;
        v24 = &v23[2 * v5];
        if ( a4 >= 0 )
        {
          if ( (_DWORD)v5 )
          {
            do
            {
              v26 = *(v23 - 1);
              v23 -= 6;
              *(v24 - 1) = v26;
              v24 -= 8;
              v24[6] = v23[4];
              v24[5] = v23[3];
              v24[4] = v23[2];
              v24[3] = v23[1];
              result = *v23;
              v24[2] = result;
              v24[1] = a3;
              *v24 = HIBYTE(a3);
              --v22;
            }
            while ( v22 );
          }
        }
        else
        {
          if ( (unsigned int)v5 > 1 )
          {
            v25 = (unsigned int)(v5 - 1);
            do
            {
              *(v24 - 1) = a3;
              v23 -= 6;
              *(v24 - 2) = HIBYTE(a3);
              *(v24 - 3) = v23[5];
              *(v24 - 4) = v23[4];
              *(v24 - 5) = v23[3];
              *(v24 - 6) = v23[2];
              *(v24 - 7) = v23[1];
              v24 -= 8;
              result = *v23;
              *v24 = result;
              --v25;
            }
            while ( v25 );
          }
          *(v24 - 1) = a3;
          *(v24 - 2) = HIBYTE(a3);
        }
        *((_WORD *)a1 + 9) = 16388;
        *((_QWORD *)a1 + 1) = (unsigned int)(8 * v5);
      }
    }
  }
  else
  {
    result = *((unsigned __int8 *)a1 + 17);
    if ( (_BYTE)result == 8 )
    {
      v8 = v5 + a2;
      v9 = (unsigned int)v5;
      v10 = (_BYTE *)(v5 + v5 + a2);
      if ( a4 >= 0 )
      {
        if ( (_DWORD)v5 )
        {
          do
          {
            result = *(unsigned __int8 *)--v8;
            *(v10 - 1) = result;
            v10 -= 2;
            *v10 = a3;
            --v9;
          }
          while ( v9 );
        }
        *((_WORD *)a1 + 9) = 4098;
        *((_QWORD *)a1 + 1) = (unsigned int)(2 * v5);
      }
      else
      {
        if ( (unsigned int)v5 > 1 )
        {
          v11 = (unsigned int)(v5 - 1);
          do
          {
            *(v10 - 1) = a3;
            result = *(unsigned __int8 *)--v8;
            v10 -= 2;
            *v10 = result;
            --v11;
          }
          while ( v11 );
        }
        *(v10 - 1) = a3;
        *((_WORD *)a1 + 9) = 4098;
        *((_QWORD *)a1 + 1) = (unsigned int)(2 * v5);
      }
    }
    else if ( (_BYTE)result == 16 )
    {
      result = 2 * v5;
      v12 = *a1;
      v13 = (unsigned __int8 *)(2 * v5 + a2);
      v14 = &v13[2 * v5];
      if ( a4 >= 0 )
      {
        if ( (_DWORD)v5 )
        {
          do
          {
            v16 = *(v13 - 1);
            v13 -= 2;
            *(v14 - 1) = v16;
            v14 -= 4;
            result = *v13;
            v14[2] = result;
            v14[1] = a3;
            *v14 = HIBYTE(a3);
            --v12;
          }
          while ( v12 );
        }
        *((_WORD *)a1 + 9) = 8194;
        *((_QWORD *)a1 + 1) = (unsigned int)(4 * v5);
      }
      else
      {
        if ( (unsigned int)v5 > 1 )
        {
          v15 = (unsigned int)(v5 - 1);
          do
          {
            *(v14 - 1) = a3;
            v13 -= 2;
            *(v14 - 2) = HIBYTE(a3);
            *(v14 - 3) = v13[1];
            v14 -= 4;
            result = *v13;
            *v14 = result;
            --v15;
          }
          while ( v15 );
        }
        *(v14 - 1) = a3;
        *(v14 - 2) = HIBYTE(a3);
        *((_WORD *)a1 + 9) = 8194;
        *((_QWORD *)a1 + 1) = (unsigned int)(4 * v5);
      }
    }
  }
  return result;
}

