// RVA 0x44a450  size 684 B  kind function
// class -
// symbol sub_1E5DD04A450  category unclassified
// body is Hex-Rays output, unmodified: 0044a450.c
// RVA 0x44A450  EA 0x1E5DD04A450  size 684
// name sub_1E5DD04A450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04A450(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v7; // r11
  int v10; // eax
  _BYTE *v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdi
  int v14; // edx
  int v15; // ecx
  _BYTE *v16; // rax
  int v17; // eax
  _BYTE *v18; // r8
  int v19; // edx
  __int64 v20; // r9
  __int64 v21; // rdi
  int v22; // ecx
  _BYTE *v23; // rax
  int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rsi
  _BYTE *v27; // r9
  int v28; // r8d
  _BYTE *v29; // rdx
  char v30; // al
  int v31; // ecx
  int v32; // eax
  _BYTE *v33; // rcx
  __int64 v34; // r9
  unsigned __int8 *v35; // r8
  __int64 v36; // rdx
  char *v37; // rdx
  __int64 v38; // rax
  char v39; // al
  __int64 v40; // rcx
  __int64 v41; // rdi
  _BYTE *v42; // rdx
  __int64 v43; // rcx

  v7 = *a2;
  if ( *((_BYTE *)a2 + 16) == 3 )
  {
    v10 = *((unsigned __int8 *)a2 + 17);
    if ( (unsigned __int8)v10 >= 8u )
    {
      v34 = *a2;
      if ( (_BYTE)v10 != 8 )
        return;
      v33 = (char *)a2 + 17;
    }
    else
    {
      switch ( v10 )
      {
        case 1:
          v25 = *a2;
          v26 = v7 + a3 - 1;
          v27 = (_BYTE *)(a3 + ((unsigned __int64)(unsigned int)(v7 - 1) >> 3));
          v28 = 7 - ((v7 - 1) & 7);
          if ( (_DWORD)v7 )
          {
            do
            {
              --v26;
              v29 = v27;
              v30 = *v27-- >> v28;
              v31 = v28 + 1;
              *(_BYTE *)(v26 + 1) = v30 & 1;
              v32 = v28;
              if ( v28 != 7 )
                v27 = v29;
              v28 = 0;
              if ( v32 != 7 )
                v28 = v31;
              --v25;
            }
            while ( v25 );
          }
          break;
        case 2:
          v18 = (_BYTE *)(a3 + ((unsigned __int64)(unsigned int)(v7 - 1) >> 2));
          v19 = 6 - 2 * (((_BYTE)v7 - 1) & 3);
          v20 = v7 + a3 - 1;
          v21 = v7;
          if ( (_DWORD)v7 )
          {
            do
            {
              --v20;
              v22 = v19 + 2;
              *(_BYTE *)(v20 + 1) = (*v18 >> v19) & 3;
              v23 = v18 - 1;
              if ( v19 != 6 )
                v23 = v18;
              v18 = v23;
              v24 = v19;
              v19 = 0;
              if ( v24 != 6 )
                v19 = v22;
              --v21;
            }
            while ( v21 );
          }
          break;
        case 4:
          v11 = (_BYTE *)(a3 + ((unsigned __int64)(unsigned int)(v7 - 1) >> 1));
          v12 = v7 + a3 - 1;
          v13 = (unsigned int)v7;
          v14 = 4 * (*a2 & 1);
          if ( (_DWORD)v7 )
          {
            do
            {
              --v12;
              v15 = v14 + 4;
              *(_BYTE *)(v12 + 1) = (*v11 >> v14) & 0xF;
              v16 = v11 - 1;
              if ( v14 != 4 )
                v16 = v11;
              v11 = v16;
              v17 = v14;
              v14 = 0;
              if ( v17 != 4 )
                v14 = v15;
              --v13;
            }
            while ( v13 );
          }
          break;
      }
      *((_BYTE *)a2 + 17) = 8;
      v33 = (char *)a2 + 17;
      *((_BYTE *)a2 + 19) = 8;
      v34 = v7;
      *((_QWORD *)a2 + 1) = v7;
    }
    v35 = (unsigned __int8 *)(v34 + a3 - 1);
    v36 = a3 - 1;
    if ( a6 <= 0 )
    {
      v41 = (unsigned int)(3 * v7);
      v42 = (_BYTE *)(v41 + v36);
      if ( (_DWORD)v7 )
      {
        do
        {
          v43 = *v35;
          v42 -= 3;
          --v35;
          v42[3] = *(_BYTE *)(v43 + a4 + 2 * v43 + 2);
          v42[2] = *(_BYTE *)(v35[1] + a4 + 2LL * v35[1] + 1);
          v42[1] = *(_BYTE *)(v35[1] + a4 + 2LL * v35[1]);
          --v34;
        }
        while ( v34 );
        v33 = (char *)a2 + 17;
      }
      *v33 = 8;
      *((_WORD *)a2 + 9) = 6147;
      *((_QWORD *)a2 + 1) = v41;
      *((_BYTE *)a2 + 16) = 2;
    }
    else
    {
      v37 = (char *)(v36 + 4 * v34);
      if ( (_DWORD)v7 )
      {
        do
        {
          v38 = *v35;
          if ( (int)v38 < a6 )
            v39 = *(_BYTE *)(v38 + a5);
          else
            v39 = -1;
          *v37 = v39;
          *(v37 - 1) = *(_BYTE *)(*v35 + a4 + 2LL * *v35 + 2);
          *(v37 - 2) = *(_BYTE *)(*v35 + a4 + 2LL * *v35 + 1);
          v40 = *v35--;
          *(v37 - 3) = *(_BYTE *)(v40 + a4 + 2 * v40);
          v37 -= 4;
          --v34;
        }
        while ( v34 );
      }
      a2[4] = 537135110;
      *((_QWORD *)a2 + 1) = (unsigned int)(4 * v7);
    }
  }
}

