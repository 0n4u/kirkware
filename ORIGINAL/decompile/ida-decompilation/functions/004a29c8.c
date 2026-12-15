// RVA 0x4A29C8  EA 0x1E5DD0A29C8  size 711
// name sub_1E5DD0A29C8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A29C8(__int64 *a1, __int64 a2, unsigned __int64 a3, _BYTE *a4, char a5)
{
  __int64 v7; // r15
  unsigned __int64 v9; // r13
  char v10; // dl
  _BYTE *v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  unsigned __int8 *v14; // rdx
  void (__fastcall ***v15)(_QWORD, __int64); // r8
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  char v17; // cl
  __int64 v18; // rdi
  unsigned __int64 v19; // rsi
  char v21; // al
  __int128 *v22; // rax
  __int128 *v23; // rax
  char v24; // al
  char v25; // r15
  __int64 v26; // rcx
  int v27; // eax
  int v28; // ecx
  bool v29; // zf
  __int64 v30; // rdx
  char v31; // r15
  unsigned __int8 *v32; // r8
  int v33; // eax
  char v34; // al
  char v35; // cl
  char v36; // [rsp+20h] [rbp-58h]
  unsigned int v37; // [rsp+24h] [rbp-54h]
  _QWORD v39[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v40; // [rsp+40h] [rbp-38h] BYREF
  __int128 v41; // [rsp+50h] [rbp-28h]

  v7 = a2;
  v9 = 1;
  if ( *a4 )
  {
    v10 = *a4;
    v11 = a4;
    do
    {
      v12 = a3 + 1;
      if ( v10 != *a4 )
        v12 = a3;
      a3 = v12;
      v10 = *++v11;
    }
    while ( *v11 );
  }
  v40 = 0;
  v41 = 0;
  sub_1E5DCC16FD0(&v40, 0, a3);
  v13 = sub_1E5DD09FDC8(1);
  v39[1] = v13;
  v39[0] = sub_1E5DCC35980(v39);
  if ( v13 )
  {
    v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    v15 = v16;
    if ( v16 )
      (**v16)(v16, 1);
  }
  v17 = 0;
  v36 = 0;
  v18 = 0;
  v19 = 0;
  v37 = -2;
  if ( a3 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v21 = a4[v18];
        if ( !v21 || v21 == *a4 )
          break;
        ++v18;
      }
      v22 = &v40;
      if ( *((_QWORD *)&v41 + 1) > 0xFu )
        v22 = (__int128 *)v40;
      if ( *((_BYTE *)v22 + v19) )
      {
        v23 = &v40;
        if ( *((_QWORD *)&v41 + 1) > 0xFu )
          v23 = (__int128 *)v40;
        v18 += *((char *)v23 + v19);
      }
      else
      {
        v18 += v9;
        v24 = a4[v18];
        if ( v24 == *a4 || !v24 )
        {
          v37 = v19;
LABEL_49:
          v14 = (unsigned __int8 *)&v40;
          if ( *((_QWORD *)&v41 + 1) > 0xFu )
            v14 = (unsigned __int8 *)v40;
          v35 = 127;
          if ( v9 < 0x7F )
            v35 = v9;
          v14[v19] = v35;
          v17 = v36;
          goto LABEL_54;
        }
        if ( (unsigned __int8)sub_1E5DCC88C90(a1, v7, v15) )
          goto LABEL_49;
        v25 = a4[v18];
        if ( a5 == 1 )
        {
          if ( !*((_BYTE *)a1 + 8) )
          {
            v26 = *a1;
            if ( !*a1
              || ((v14 = **(unsigned __int8 ***)(v26 + 56)) == nullptr || **(int **)(v26 + 80) <= 0
                ? (v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 48LL))(v26))
                : (v27 = *v14),
                  v27 == -1) )
            {
              *a1 = 0;
            }
            else
            {
              *((_BYTE *)a1 + 9) = v27;
            }
            *((_BYTE *)a1 + 8) = 1;
          }
          v28 = 0;
          v29 = v25 == *((_BYTE *)a1 + 9);
        }
        else
        {
          LOBYTE(v14) = a4[v18];
          v31 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(*(_QWORD *)v39[0] + 32LL))(v39[0], v14);
          if ( !*((_BYTE *)a1 + 8) )
          {
            v30 = *a1;
            if ( !*a1
              || ((v32 = **(unsigned __int8 ***)(v30 + 56)) == nullptr || **(int **)(v30 + 80) <= 0
                ? (v33 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v30 + 48LL))(*a1))
                : (v33 = *v32),
                  v33 == -1) )
            {
              *a1 = 0;
            }
            else
            {
              *((_BYTE *)a1 + 9) = v33;
            }
            *((_BYTE *)a1 + 8) = 1;
          }
          LOBYTE(v30) = *((_BYTE *)a1 + 9);
          v34 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v39[0] + 32LL))(v39[0], v30);
          v28 = 0;
          v29 = v31 == v34;
        }
        LOBYTE(v28) = !v29;
        if ( v28 )
          goto LABEL_49;
        v17 = 1;
        v36 = 1;
      }
LABEL_54:
      ++v19;
      v7 = a2;
      if ( v19 >= a3 )
      {
        if ( !v17 || (unsigned __int8)sub_1E5DCC88C90(a1, a2, v15) )
          break;
        ++v9;
        sub_1E5DCC894D0(a1);
        v37 = -1;
        v17 = 0;
        v36 = 0;
        v18 = 0;
        v19 = 0;
      }
    }
  }
  sub_1E5DCC10CE0(&v40, v14, v15);
  return v37;
}

