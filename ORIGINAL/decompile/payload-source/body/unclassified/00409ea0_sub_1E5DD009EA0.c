// RVA 0x409ea0  size 792 B  kind function
// class -
// symbol sub_1E5DD009EA0  category unclassified
// body is Hex-Rays output, unmodified: 00409ea0.c
// RVA 0x409EA0  EA 0x1E5DD009EA0  size 792
// name sub_1E5DD009EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD009EA0(__int64 a1, char a2, int a3, int a4)
{
  __int64 v5; // r12
  __int64 v6; // rax
  __int64 v7; // rax
  bool v8; // zf
  __int64 i; // r13
  _QWORD *j; // r15
  __int64 v11; // rax
  _BYTE *v12; // rbp
  _BYTE *v13; // rbx
  __int64 v14; // rsi
  char v15; // al
  char v16; // cl
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  char v20; // al
  char v21; // cl
  __int64 result; // rax
  _QWORD v23[9]; // [rsp+30h] [rbp-48h]

  if ( !a2 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    if ( *(_BYTE *)(v7 + 952) && !*(_BYTE *)(v7 + 955) )
    {
      v8 = *(_BYTE *)(a1 + 2624) == 0;
      v5 = 1;
      v23[0] = *(_QWORD *)(a1 + 824);
      if ( !v8 )
      {
        v5 = 2;
        v23[1] = *(_QWORD *)(a1 + 1696);
      }
      goto LABEL_11;
    }
    v5 = 1;
    goto LABEL_9;
  }
  v5 = 1;
  if ( !*(_BYTE *)(a1 + 2624) )
  {
LABEL_9:
    v6 = *(_QWORD *)(a1 + 824);
    goto LABEL_10;
  }
  v6 = *(_QWORD *)(a1 + 1696);
LABEL_10:
  v23[0] = v6;
LABEL_11:
  for ( i = 0; i < v5; ++i )
  {
    for ( j = (_QWORD *)v23[i]; j; j = (_QWORD *)j[1] )
    {
      v11 = sub_1E5DD0BDD7C(*j, 58);
      v12 = (_BYTE *)*j;
      if ( v11 )
      {
        v13 = (_BYTE *)(v11 + 1);
        v14 = v11 - (_QWORD)v12;
        if ( !*(_BYTE *)(v11 + 1) )
          continue;
        v15 = *(_BYTE *)(v11 + 1);
        do
        {
          if ( v15 != 32 && v15 != 9 )
          {
            v16 = v15;
            if ( v15 < 10 )
              break;
            if ( v15 > 13 )
              goto LABEL_22;
          }
          v16 = *++v13;
          v15 = v16;
        }
        while ( v16 );
        if ( !v16 )
          continue;
LABEL_22:
        v17 = -1;
        do
          ++v17;
        while ( v13[v17] );
      }
      else
      {
        v18 = sub_1E5DD0BDD7C(*j, 59);
        if ( !v18 )
          continue;
        v12 = (_BYTE *)*j;
        v19 = v18 + 1;
        v14 = v18 - *j;
        if ( *(_BYTE *)(v18 + 1) )
        {
          v20 = *(_BYTE *)(v18 + 1);
          do
          {
            if ( v20 != 32 && v20 != 9 )
            {
              v21 = v20;
              if ( v20 < 10 )
                break;
              if ( v20 > 13 )
                goto LABEL_61;
            }
            v21 = *(_BYTE *)++v19;
            v20 = v21;
          }
          while ( v21 );
          if ( v21 )
            continue;
        }
        v13 = byte_1E5DD243C45;
        v17 = 0;
      }
      if ( (!*(_QWORD *)(a1 + 4872) || v14 != 5 || !sub_1E5DCFE8420(v12, "Host:", 5))
        && (*(_BYTE *)(a1 + 4946) != 2 || v14 != 13 || !sub_1E5DCFE8420(v12, "Content-Type:", 13))
        && (*(_BYTE *)(a1 + 4946) != 3 || v14 != 13 || !sub_1E5DCFE8420(v12, "Content-Type:", 13))
        && (!*(_BYTE *)(a1 + 491) || v14 != 15 || !sub_1E5DCFE8420(v12, "Content-Length:", 15))
        && (!*(_QWORD *)(a1 + 4896) || v14 != 11 || !sub_1E5DCFE8420(v12, "Connection:", 11)) )
      {
        if ( a3 >= 20 && v14 == 18 )
        {
          if ( !sub_1E5DCFE8420(v12, "Transfer-Encoding:", 18) )
            goto LABEL_60;
        }
        else
        {
          if ( v14 == 14 )
          {
            if ( !sub_1E5DCFE8420(v12, "Authorization:", 14) )
              goto LABEL_60;
          }
          else if ( v14 != 7 || !sub_1E5DCFE8420(v12, "Cookie:", 7) )
          {
LABEL_60:
            result = sub_1E5DD038170(a4, (_DWORD)v12, v14, (_DWORD)v13, v17);
            if ( (_DWORD)result )
              return result;
            continue;
          }
          if ( (unsigned __int8)sub_1E5DD038650(a1) )
            goto LABEL_60;
        }
      }
LABEL_61:
      ;
    }
  }
  return 0;
}

