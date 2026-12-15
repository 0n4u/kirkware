// RVA 0x1DD5E0  EA 0x1E5DCDDD5E0  size 512
// name sub_1E5DCDDD5E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCDDD5E0(__int64 a1, _BYTE *a2, _BYTE *a3, __int64 a4)
{
  __int64 v7; // rsi
  __int64 v8; // rbx
  _BYTE *v9; // r15
  __int64 v10; // r14
  _BYTE *v11; // rax
  float *v12; // rax
  char v13; // cl
  __int64 v14; // rax
  bool v15; // zf
  int v16; // eax
  int v17; // ecx
  int v18; // r14d
  _BYTE *v19; // rax
  _BYTE *v20; // rbx
  int v21; // edx
  __int64 v22; // rax

  while ( 1 )
  {
    v7 = qword_1E5DD3EA8C8;
    v8 = *(_QWORD *)(qword_1E5DD3EA8C8 + 24528);
    v9 = *(_BYTE **)(qword_1E5DD3EA8C8 + 24536);
    v10 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    *(_QWORD *)(qword_1E5DD3EA8C8 + 24536) = 0;
    *(_QWORD *)(v7 + 24528) = 0;
    if ( !a3 )
    {
      a3 = a2;
      if ( a2 != (_BYTE *)-1LL )
      {
        do
        {
          if ( !*a3 )
            break;
          v11 = a3 + 1;
          if ( *a3 == 35 && *v11 == 35 )
            break;
          ++a3;
        }
        while ( v11 != (_BYTE *)-1LL );
      }
    }
    v12 = (float *)(a1 + 4);
    if ( a1 && *v12 > (float)((float)(*(float *)(v7 + 24544) + *(float *)(v7 + 14640)) + 1.0) )
    {
      v13 = 1;
    }
    else
    {
      v13 = 0;
      if ( !a1 )
        goto LABEL_13;
    }
    *(float *)(v7 + 24544) = *v12;
    if ( v13 )
    {
      sub_1E5DCDDD5A0("\r\n");
      *(_BYTE *)(v7 + 24548) = 1;
    }
LABEL_13:
    if ( v8 )
    {
      v14 = -1;
      do
        v15 = *(_BYTE *)(v8 + v14++ + 1) == 0;
      while ( !v15 );
      sub_1E5DCDDD5E0(a1, v8, v14 + v8, a4);
    }
    v16 = *(_DWORD *)(v10 + 392);
    v17 = *(_DWORD *)(v7 + 24552);
    if ( v17 > v16 )
    {
      *(_DWORD *)(v7 + 24552) = v16;
      v17 = v16;
    }
    v18 = *(_DWORD *)(v10 + 392) - v17;
    while ( 1 )
    {
      v19 = memchr(a2, 10, a3 - a2);
      v20 = a3;
      if ( v19 )
        v20 = v19;
      if ( a2 == v20 && v20 == a3 )
        break;
      v21 = 4 * v18;
      if ( !*(_BYTE *)(v7 + 24548) )
        v21 = 1;
      LODWORD(v19) = sub_1E5DCDDD5A0("%*s%.*s", v21, Source, (_DWORD)v20 - (_DWORD)a2, a2);
      *(_BYTE *)(v7 + 24548) = 0;
      if ( *v20 == 10 )
      {
        LODWORD(v19) = sub_1E5DCDDD5A0("\r\n");
        *(_BYTE *)(v7 + 24548) = 1;
      }
      if ( v20 == a3 )
        break;
      a2 = v20 + 1;
    }
    if ( !v9 )
      return (int)v19;
    v22 = -1;
    do
      v15 = v9[++v22] == 0;
    while ( !v15 );
    a3 = &v9[v22];
    a2 = v9;
  }
}

