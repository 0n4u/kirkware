// RVA 0x417950  size 806 B  kind function
// class -
// symbol sub_1E5DD017950  category unclassified
// body is Hex-Rays output, unmodified: 00417950.c
// RVA 0x417950  EA 0x1E5DD017950  size 806
// name sub_1E5DD017950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD017950(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r15
  char *v4; // rax
  char v5; // cl
  const char **v6; // rdi
  unsigned __int64 i; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  char *v11; // rcx
  int v12; // eax
  int Error; // eax
  const char *v14; // rax
  __int64 v15; // rbx
  bool v16; // zf
  const char *v17; // rax
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-858h]
  int v20; // [rsp+28h] [rbp-850h]
  __int64 v21; // [rsp+30h] [rbp-848h]
  const char *v22; // [rsp+38h] [rbp-840h]
  char buf[2]; // [rsp+50h] [rbp-828h] BYREF
  char v24[2046]; // [rsp+52h] [rbp-826h] BYREF

  v1 = *(_QWORD *)(a1 + 456);
  v2 = *(_QWORD *)(a1 + 24);
  sub_1E5DD017240(a1, 60, (const char *)(v1 + 7240), *(_QWORD *)(v1 + 7760) - *(_QWORD *)(v1 + 7752) + 2LL);
  v4 = *(char **)(v1 + 7752);
  v5 = *v4;
  *(_QWORD *)(v1 + 7752) = v4 + 1;
  if ( v5 == 24 )
  {
    v17 = *(const char **)(v1 + 7176);
    v15 = -1;
    do
      v16 = v17[++v15] == 0;
    while ( !v16 );
    v22 = v17;
    v20 = 24;
  }
  else
  {
    if ( v5 != 35 )
    {
      if ( v5 == 39 )
      {
        sub_1E5DCFE9AA0(buf, 2048, "%c%c%c%c", 255, 250, 39, 0);
        v6 = *(const char ***)(v1 + 7200);
        for ( i = 4; v6; v6 = (const char **)v6[1] )
        {
          v8 = -1;
          do
            ++v8;
          while ( (*v6)[v8] );
          if ( v8 + i + 1 < 0x7FA )
          {
            v9 = sub_1E5DD0BDD7C(*v6, 44);
            v10 = 2048 - i;
            v11 = &buf[i];
            if ( v9 )
            {
              LODWORD(v21) = 1;
              v12 = sub_1E5DCFE9AA0(
                      v11,
                      v10,
                      "%c%.*s%c%s",
                      0,
                      (unsigned int)v9 - (unsigned int)*v6,
                      *v6,
                      v21,
                      (const char *)(v9 + 1));
            }
            else
            {
              v12 = sub_1E5DCFE9AA0(v11, v10, "%c%s", 0, *v6);
            }
            i += v12;
          }
        }
        LODWORD(v19) = 240;
        sub_1E5DCFE9AA0(&buf[i], 2048 - i, "%c%c", 255, v19);
        if ( send(*(_QWORD *)(v2 + 568), buf, i + 2, 0) < 0 )
        {
          Error = WSAGetLastError();
          sub_1E5DCFE90A0(a1, "Sending data failed (%d)", Error);
        }
        sub_1E5DD017240(a1, 62, v24, i);
      }
      return;
    }
    v14 = *(const char **)(v1 + 7184);
    v15 = -1;
    do
      v16 = v14[++v15] == 0;
    while ( !v16 );
    v22 = v14;
    v20 = 35;
  }
  sub_1E5DCFE9AA0(buf, 2048, "%c%c%c%c%s%c%c", 255, 250, v20, 0, v22, 255, 240);
  if ( send(*(_QWORD *)(v2 + 568), buf, v15 + 6, 0) < 0 )
  {
    v18 = WSAGetLastError();
    sub_1E5DCFE90A0(a1, "Sending data failed (%d)", v18);
  }
  sub_1E5DD017240(a1, 62, v24, v15 + 4);
}

