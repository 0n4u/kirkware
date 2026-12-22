// RVA 0x1F680  EA 0x1E5DCC1F680  size 790
// name sub_1E5DCC1F680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1F680(__int64 a1, _BYTE *a2, _BYTE *a3, double a4, int a5)
{
  int v5; // r9d
  _BYTE *v6; // r15
  int v10; // eax
  bool v11; // cc
  __int64 v12; // rdx
  char *v13; // r11
  char *v14; // rcx
  char *v15; // rdx
  unsigned __int64 v16; // rdx
  int v17; // ecx
  int v18; // r9d
  char v19; // r13
  int v20; // r14d
  int v21; // eax
  _BYTE *v22; // r12
  _BYTE *v23; // rbp
  _BYTE *traits; // rbx
  unsigned int v25; // eax
  _BYTE *v26; // rdx
  signed __int64 v27; // rbx
  char *v28; // rsi
  signed __int64 v29; // rbp
  _BYTE *v30; // [rsp+30h] [rbp-358h] BYREF
  int v31; // [rsp+38h] [rbp-350h]
  _BYTE Src[773]; // [rsp+40h] [rbp-348h] BYREF
  _BYTE v33[11]; // [rsp+345h] [rbp-43h] BYREF

  v5 = a5;
  v6 = a3;
  if ( a4 != 0.0 )
  {
    if ( a5 >= 0 )
    {
      if ( a5 )
      {
        v10 = 1000000;
        v11 = a5 < 1000000;
        if ( a5 < 1000000 )
        {
          if ( a5 <= 15 )
            goto LABEL_12;
          v11 = a5 < 1000000;
        }
        if ( v11 )
          v10 = a5;
        v13 = (char *)&unk_1E5DD1F1060;
        v5 = v10;
        if ( v10 > 309 )
          v10 = 309;
        v12 = v10;
LABEL_19:
        v14 = v13;
        v15 = &v13[8 * v12 + 40];
        if ( v5 <= 155 )
        {
          if ( v13 != v15 )
          {
            do
            {
              if ( *(_QWORD *)&a4 <= *(_QWORD *)v14 )
                break;
              v14 += 8;
            }
            while ( v14 != v15 );
          }
        }
        else
        {
          v16 = (v15 - v13) >> 3;
          while ( (__int64)v16 > 0 )
          {
            a3 = (_BYTE *)(v16 >> 1);
            if ( *(_QWORD *)&v14[8 * (v16 >> 1)] >= *(_QWORD *)&a4 )
            {
              v16 >>= 1;
            }
            else
            {
              v14 += 8 * (v16 >> 1) + 8;
              v16 += -1LL - (_QWORD)a3;
            }
          }
        }
        v17 = ((v14 - v13) >> 3) - 5;
        if ( v5 > v17 && v17 >= -4 )
        {
          v18 = v5 - v17;
          v19 = 1;
          v20 = v18 - 1;
          if ( v18 - 1 > 66 )
            v20 = 66;
          v21 = v20;
          if ( v20 < 0 )
          {
            v21 = 6;
LABEL_36:
            v22 = nullptr;
            v23 = nullptr;
            traits = *(_BYTE **)sub_1E5DCC205D0((unsigned int)&v30, (unsigned int)Src, (unsigned int)v33, v18, v21);
            goto LABEL_46;
          }
          if ( v20 < 1000000000 )
            goto LABEL_36;
          v22 = nullptr;
          traits = v33;
          v23 = nullptr;
LABEL_46:
          if ( v20 > 0 )
          {
            for ( ; *(traits - 1) == 48; --traits )
              ;
            if ( *(traits - 1) == 46 )
              --traits;
          }
          v27 = traits - Src;
          if ( v6 - a2 < v27 )
            goto LABEL_52;
          memcpy(a2, Src, v27);
          v28 = &a2[v27];
          if ( !v19 )
          {
            v29 = v23 - v22;
            if ( v6 - v28 < v29 )
            {
LABEL_52:
              *(_QWORD *)a1 = v6;
              *(_DWORD *)(a1 + 8) = 132;
              return a1;
            }
            memcpy(v28, v22, v29);
            v28 += v29;
          }
          *(_QWORD *)a1 = v28;
          *(_DWORD *)(a1 + 8) = 0;
          return a1;
        }
        v19 = 0;
        v20 = v5 - 1;
        if ( v5 - 1 > 766 )
          v20 = 766;
        v25 = v20;
        if ( v20 >= 0 )
        {
          if ( v20 >= 1000000000 )
          {
            v26 = v33;
            v31 = 132;
            v30 = v33;
            goto LABEL_45;
          }
        }
        else
        {
          v25 = 6;
        }
        sub_1E5DCC17890((__int64)&v30, Src, v33, a4, v25);
        v26 = v30;
LABEL_45:
        LOBYTE(a3) = 101;
        v23 = v30;
        traits = (_BYTE *)`anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                            Src,
                            v26,
                            a3);
        v22 = traits;
        goto LABEL_46;
      }
      v5 = 1;
    }
    else
    {
      v5 = 6;
    }
LABEL_12:
    v12 = v5;
    v13 = (char *)&unk_1E5DD1F0A40 + 8 * ((v5 - 1) * (v5 + 10) / 2);
    goto LABEL_19;
  }
  if ( a2 == a3 )
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
  }
  else
  {
    *a2 = 48;
    *(_QWORD *)a1 = a2 + 1;
    *(_DWORD *)(a1 + 8) = 0;
  }
  return a1;
}

