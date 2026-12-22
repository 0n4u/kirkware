// RVA 0x4a29c8  size 711 B  kind function
// class -
// symbol sub_1E5DD0A29C8  category unclassified
// body is Hex-Rays output, unmodified: 004a29c8.c
// RVA 0x4A29C8  EA 0x1E5DD0A29C8  size 711
// name sub_1E5DD0A29C8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A29C8(__int64 *a1, __int64 *a2, size_t a3, _BYTE *a4, char a5)
{
  __int64 *v7; // r15
  unsigned __int64 v9; // r13
  char v10; // dl
  _BYTE *v11; // rcx
  size_t v12; // rax
  __int64 v13; // rdi
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  char v15; // cl
  __int64 v16; // rdi
  size_t v17; // rsi
  char v19; // al
  __int128 *v20; // rax
  __int128 *v21; // rax
  char v22; // al
  __int64 v23; // rdx
  char v24; // r15
  __int64 v25; // rcx
  unsigned __int8 *v26; // rdx
  int v27; // eax
  int v28; // ecx
  bool v29; // zf
  __int64 v30; // rdx
  char v31; // r15
  unsigned __int8 *v32; // r8
  int v33; // eax
  char v34; // al
  __int128 *v35; // rdx
  char v36; // cl
  char v37; // [rsp+20h] [rbp-58h]
  unsigned int v38; // [rsp+24h] [rbp-54h]
  _QWORD v40[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v41; // [rsp+40h] [rbp-38h] BYREF
  __int128 v42; // [rsp+50h] [rbp-28h]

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
  v41 = 0;
  v42 = 0;
  sub_1E5DCC16FD0(&v41, 0, a3);
  v13 = sub_1E5DD09FDC8(1);
  v40[1] = v13;
  v40[0] = sub_1E5DCC35980((__int64)v40);
  if ( v13 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v14 )
      (**v14)(v14, 1);
  }
  v15 = 0;
  v37 = 0;
  v16 = 0;
  v17 = 0;
  v38 = -2;
  if ( a3 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v19 = a4[v16];
        if ( !v19 || v19 == *a4 )
          break;
        ++v16;
      }
      v20 = &v41;
      if ( *((_QWORD *)&v42 + 1) > 0xFu )
        v20 = (__int128 *)v41;
      if ( *((_BYTE *)v20 + v17) )
      {
        v21 = &v41;
        if ( *((_QWORD *)&v42 + 1) > 0xFu )
          v21 = (__int128 *)v41;
        v16 += *((char *)v21 + v17);
      }
      else
      {
        v16 += v9;
        v22 = a4[v16];
        if ( v22 == *a4 || !v22 )
        {
          v38 = v17;
LABEL_49:
          v35 = &v41;
          if ( *((_QWORD *)&v42 + 1) > 0xFu )
            v35 = (__int128 *)v41;
          v36 = 127;
          if ( v9 < 0x7F )
            v36 = v9;
          *((_BYTE *)v35 + v17) = v36;
          v15 = v37;
          goto LABEL_54;
        }
        if ( sub_1E5DCC88C90((__int64)a1, v7) )
          goto LABEL_49;
        v24 = a4[v16];
        if ( a5 == 1 )
        {
          if ( !*((_BYTE *)a1 + 8) )
          {
            v25 = *a1;
            if ( !*a1
              || ((v26 = **(unsigned __int8 ***)(v25 + 56)) == nullptr || **(int **)(v25 + 80) <= 0
                ? (v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 48LL))(v25))
                : (v27 = *v26),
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
          v29 = v24 == *((_BYTE *)a1 + 9);
        }
        else
        {
          LOBYTE(v23) = a4[v16];
          v31 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v40[0] + 32LL))(v40[0], v23);
          if ( !*((_BYTE *)a1 + 8) )
          {
            v30 = *a1;
            if ( !*a1
              || ((v32 = **(unsigned __int8 ***)(v30 + 56)) == nullptr || **(int **)(v30 + 80) <= 0
                ? (v33 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 48LL))(*a1))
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
          v34 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v40[0] + 32LL))(v40[0], v30);
          v28 = 0;
          v29 = v31 == v34;
        }
        LOBYTE(v28) = !v29;
        if ( v28 )
          goto LABEL_49;
        v15 = 1;
        v37 = 1;
      }
LABEL_54:
      ++v17;
      v7 = a2;
      if ( v17 >= a3 )
      {
        if ( !v15 || sub_1E5DCC88C90((__int64)a1, a2) )
          break;
        ++v9;
        sub_1E5DCC894D0(a1);
        v38 = -1;
        v15 = 0;
        v37 = 0;
        v16 = 0;
        v17 = 0;
      }
    }
  }
  std::string::_Tidy_deallocate((__int64)&v41);
  return v38;
}

