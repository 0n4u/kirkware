// RVA 0x127480  size 1349 B  kind function
// class -
// symbol sub_1E5DCD27480  category crt-stl
// body is Hex-Rays output, unmodified: 00127480.c
// RVA 0x127480  EA 0x1E5DCD27480  size 1349
// name sub_1E5DCD27480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD27480(__int64 a1)
{
  HMODULE ModuleHandleA; // rax
  __int64 v3; // rax
  int v4; // r13d
  __m128i *v5; // rax
  __m128i *v6; // rax
  bool v7; // bl
  __m128i *v8; // rax
  __m128i *v9; // rax
  __m128i *v10; // rax
  bool v11; // bl
  __m128i *v12; // rdi
  __m128i *v13; // r14
  unsigned __int64 v14; // r15
  __int64 v15; // r12
  char *v16; // rbx
  int *v17; // rax
  int *v18; // rdx
  __int16 v19; // cx
  int *v20; // rdx
  __int16 v21; // cx
  __m128i *v22; // rdi
  int *v23; // rbx
  int *v24; // rax
  int *v25; // rdx
  __int16 v26; // cx
  int *v27; // rdx
  __int16 v28; // cx
  void *v29; // rcx
  void *v30; // rcx
  __m128i v32; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v33; // [rsp+40h] [rbp-C0h]
  __m128i v34; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v35; // [rsp+60h] [rbp-A0h]
  __int128 v36; // [rsp+70h] [rbp-90h] BYREF
  __int128 v37; // [rsp+80h] [rbp-80h] BYREF
  __m128i v38[2]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v39[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v40; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v41; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v42; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v43[4]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v44[2]; // [rsp+130h] [rbp+30h] BYREF
  __m128i v45[2]; // [rsp+150h] [rbp+50h] BYREF
  __m128i v46[2]; // [rsp+170h] [rbp+70h] BYREF
  CHAR Filename[272]; // [rsp+190h] [rbp+90h] BYREF

  memset(Filename, 0, 0x104u);
  ModuleHandleA = GetModuleHandleA("client.dll");
  if ( ModuleHandleA && GetModuleFileNameA(ModuleHandleA, Filename, 0x104u) )
  {
    v3 = -1;
    do
      ++v3;
    while ( Filename[v3] );
    *(_QWORD *)&v36 = Filename;
    *((_QWORD *)&v36 + 1) = v3;
    sub_1E5DCC881C0(v43, &v36);
    sub_1E5DCC7ABB0((__int64)v43, (__int64)&v32);
    sub_1E5DCC877E0((__int64)v43);
    v4 = 0;
    while ( 1 )
    {
      if ( !(_QWORD)v33 )
      {
LABEL_51:
        *(_OWORD *)(a1 + 16) = 0;
        *(_OWORD *)a1 = 0;
        *(_QWORD *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 7;
        *(_WORD *)a1 = 0;
        sub_1E5DCC877E0((__int64)&v32);
        return a1;
      }
      *(_QWORD *)&v36 = "data";
      *((_QWORD *)&v36 + 1) = 4;
      sub_1E5DCC881C0(v39, &v36);
      *(_QWORD *)&v40 = "download";
      *((_QWORD *)&v40 + 1) = 8;
      sub_1E5DCC881C0(&v34, &v40);
      v5 = sub_1E5DCC7B790(v44, &v32, &v34);
      v6 = sub_1E5DCC7B790(v38, v5, v39);
      v7 = sub_1E5DCC7CE30((__int64)v6);
      sub_1E5DCC877E0((__int64)v38);
      sub_1E5DCC877E0((__int64)v44);
      sub_1E5DCC877E0((__int64)&v34);
      sub_1E5DCC877E0((__int64)v39);
      if ( v7 )
      {
        *(__m128i *)a1 = v32;
        *(_OWORD *)(a1 + 16) = v33;
        return a1;
      }
      *(_QWORD *)&v41 = "data";
      *((_QWORD *)&v41 + 1) = 4;
      sub_1E5DCC881C0(v38, &v41);
      *(_QWORD *)&v42 = "download";
      *((_QWORD *)&v42 + 1) = 8;
      sub_1E5DCC881C0(&v34, &v42);
      *(_QWORD *)&v37 = "garrysmod";
      *((_QWORD *)&v37 + 1) = 9;
      sub_1E5DCC881C0(v39, &v37);
      v8 = sub_1E5DCC7B790(v46, &v32, v39);
      v9 = sub_1E5DCC7B790(v45, v8, &v34);
      v10 = sub_1E5DCC7B790(v44, v9, v38);
      v11 = sub_1E5DCC7CE30((__int64)v10);
      sub_1E5DCC877E0((__int64)v44);
      sub_1E5DCC877E0((__int64)v45);
      sub_1E5DCC877E0((__int64)v46);
      sub_1E5DCC877E0((__int64)v39);
      sub_1E5DCC877E0((__int64)&v34);
      sub_1E5DCC877E0((__int64)v38);
      if ( v11 )
        break;
      v12 = &v32;
      v13 = (__m128i *)v32.m128i_i64[0];
      v14 = *((_QWORD *)&v33 + 1);
      if ( *((_QWORD *)&v33 + 1) > 7u )
        v12 = (__m128i *)v32.m128i_i64[0];
      v15 = 2 * v33;
      v16 = &v12->m128i_i8[2 * v33];
      v17 = sub_1E5DCC7A4E0(v12->m128i_i32, v16);
      if ( v17 != (int *)v16 )
      {
        do
        {
          if ( *(_WORD *)v17 != 92 && *(_WORD *)v17 != 47 )
            break;
          v17 = (int *)((char *)v17 + 2);
        }
        while ( v17 != (int *)v16 );
        if ( v17 != (int *)v16 )
        {
          while ( 1 )
          {
            v18 = (int *)(v16 - 2);
            v19 = *((_WORD *)v16 - 1);
            if ( v19 == 92 || v19 == 47 )
              break;
            v16 -= 2;
            if ( v17 == v18 )
              goto LABEL_24;
          }
          if ( v17 != (int *)v16 )
          {
            do
            {
              v20 = (int *)(v16 - 2);
              v21 = *((_WORD *)v16 - 1);
              if ( v21 != 92 && v21 != 47 )
                break;
              v16 -= 2;
            }
            while ( v17 != v20 );
          }
        }
      }
LABEL_24:
      if ( (unsigned __int64)(v16 - (char *)v12) >= 2 )
      {
        v22 = &v32;
        if ( v14 > 7 )
          v22 = v13;
        v23 = (__int32 *)((char *)v22->m128i_i32 + v15);
        v24 = sub_1E5DCC7A4E0(v22->m128i_i32, &v22->m128i_i8[v15]);
        if ( v24 != (int *)&v22->m128i_i8[v15] )
        {
          do
          {
            if ( *(_WORD *)v24 != 92 && *(_WORD *)v24 != 47 )
              break;
            v24 = (int *)((char *)v24 + 2);
          }
          while ( v24 != v23 );
          if ( v24 != v23 )
          {
            while ( 1 )
            {
              v25 = (int *)((char *)v23 - 2);
              v26 = *((_WORD *)v23 - 1);
              if ( v26 == 92 || v26 == 47 )
                break;
              v23 = (int *)((char *)v23 - 2);
              if ( v24 == v25 )
                goto LABEL_40;
            }
            if ( v24 != v23 )
            {
              do
              {
                v27 = (int *)((char *)v23 - 2);
                v28 = *((_WORD *)v23 - 1);
                if ( v28 != 92 && v28 != 47 )
                  break;
                v23 = (int *)((char *)v23 - 2);
              }
              while ( v24 != v27 );
            }
          }
        }
LABEL_40:
        v34 = 0;
        v35 = 0u;
        sub_1E5DCC86CD0((char **)&v34, v22, ((char *)v23 - (char *)v22) >> 1);
        if ( *((_QWORD *)&v33 + 1) > 7u )
        {
          v29 = (void *)v32.m128i_i64[0];
          if ( (unsigned __int64)(2LL * *((_QWORD *)&v33 + 1) + 2) >= 0x1000 )
          {
            v29 = *(void **)(v32.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v32.m128i_i64[0] - (_QWORD)v29 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v29);
        }
        v32 = v34;
        v33 = v35;
        if ( ++v4 < 8 )
          continue;
      }
      goto LABEL_51;
    }
    *(_QWORD *)&v37 = "garrysmod";
    *((_QWORD *)&v37 + 1) = 9;
    sub_1E5DCC881C0(v38, &v37);
    sub_1E5DCC7B790((__m128i *)a1, &v32, v38);
    sub_1E5DCC877E0((__int64)v38);
    if ( *((_QWORD *)&v33 + 1) > 7u )
    {
      v30 = (void *)v32.m128i_i64[0];
      if ( (unsigned __int64)(2LL * *((_QWORD *)&v33 + 1) + 2) >= 0x1000 )
      {
        v30 = *(void **)(v32.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v32.m128i_i64[0] - (_QWORD)v30 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v30);
    }
  }
  else
  {
    *(_OWORD *)(a1 + 16) = 0;
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 7;
    *(_WORD *)a1 = 0;
  }
  return a1;
}

