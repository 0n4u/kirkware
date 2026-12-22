// RVA 0x44aba0  size 465 B  kind function
// class -
// symbol sub_1E5DD04ABA0  category unclassified
// body is Hex-Rays output, unmodified: 0044aba0.c
// RVA 0x44ABA0  EA 0x1E5DD04ABA0  size 465
// name sub_1E5DD04ABA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04ABA0(unsigned int *a1, __int64 a2)
{
  __int64 v2; // r11
  unsigned __int8 v4; // cl
  char v5; // al
  __int64 v6; // r8
  _BYTE *v7; // rcx
  char *v8; // rdx
  char v9; // al
  __int64 v10; // rax
  _BYTE *v11; // rdx
  char *v12; // r9
  char v13; // al
  __int64 v14; // r9
  __int64 v15; // rax
  char *v16; // rdx
  _BYTE *v17; // rax
  char v18; // cl
  __int64 v19; // rax
  _BYTE *v20; // rdx
  char *v21; // r8
  char v22; // al
  char v23; // al
  char v24; // cl
  unsigned __int64 v25; // rax

  v2 = *a1;
  v4 = *((_BYTE *)a1 + 17);
  if ( v4 >= 8u )
  {
    v5 = *((_BYTE *)a1 + 16);
    if ( (v5 & 2) == 0 )
    {
      if ( v5 )
      {
        if ( v5 == 4 )
        {
          v14 = v2;
          if ( v4 == 8 )
          {
            v15 = a2 + 2 * v2;
            v16 = (char *)(v15 - 1);
            v17 = (_BYTE *)(v15 + 2 * v2 - 1);
            if ( (_DWORD)v2 )
            {
              do
              {
                v18 = *v16;
                v16 -= 2;
                *v17 = v18;
                v17 -= 4;
                v17[3] = v16[1];
                v17[2] = v16[1];
                v17[1] = v16[1];
                --v14;
              }
              while ( v14 );
            }
          }
          else
          {
            v19 = a2 + 4 * v2;
            v20 = (_BYTE *)(v19 + 4 * v2 - 1);
            v21 = (char *)(v19 - 1);
            if ( (_DWORD)v2 )
            {
              do
              {
                v22 = *v21;
                v21 -= 4;
                *v20 = v22;
                v20 -= 8;
                v20[7] = v21[3];
                v20[6] = v21[2];
                v20[5] = v21[1];
                v20[4] = v21[2];
                v20[3] = v21[1];
                v20[2] = v21[2];
                v20[1] = v21[1];
                --v14;
              }
              while ( v14 );
            }
          }
        }
      }
      else
      {
        v6 = (unsigned int)v2;
        if ( v4 == 8 )
        {
          v7 = (_BYTE *)(v2 + a2 + 2 * v2 - 1);
          v8 = (char *)(v2 + a2 - 1);
          if ( (_DWORD)v2 )
          {
            do
            {
              v9 = *v8--;
              *v7 = v9;
              v7 -= 3;
              v7[2] = v8[1];
              v7[1] = v8[1];
              --v6;
            }
            while ( v6 );
          }
        }
        else
        {
          v10 = a2 + 2 * v2;
          v11 = (_BYTE *)(v10 + 4 * v2 - 1);
          v12 = (char *)(v10 - 1);
          if ( (_DWORD)v2 )
          {
            do
            {
              v13 = *v12;
              v12 -= 2;
              *v11 = v13;
              v11 -= 6;
              v11[5] = v12[1];
              v11[4] = v12[2];
              v11[3] = v12[1];
              v11[2] = v12[2];
              v11[1] = v12[1];
              --v6;
            }
            while ( v6 );
          }
        }
      }
      *((_BYTE *)a1 + 18) += 2;
      v23 = *((_BYTE *)a1 + 18);
      v24 = *((_BYTE *)a1 + 17);
      *((_BYTE *)a1 + 16) |= 2u;
      v25 = (unsigned __int8)(v23 * v24);
      *((_BYTE *)a1 + 19) = v25;
      if ( (unsigned __int8)v25 < 8u )
        *((_QWORD *)a1 + 1) = (v2 * v25 + 7) >> 3;
      else
        *((_QWORD *)a1 + 1) = v2 * (v25 >> 3);
    }
  }
}

