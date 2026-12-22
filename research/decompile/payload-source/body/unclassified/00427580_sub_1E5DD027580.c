// RVA 0x427580  size 823 B  kind function
// class -
// symbol sub_1E5DD027580  category unclassified
// body is Hex-Rays output, unmodified: 00427580.c
// RVA 0x427580  EA 0x1E5DD027580  size 823
// name sub_1E5DD027580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD027580(__int64 a1, char a2, int a3, __int64 a4)
{
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rax
  bool v9; // zf
  __int64 v10; // r12
  char **v11; // rsi
  char *v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rbx
  char v16; // al
  char v17; // cl
  __int64 v18; // rax
  char v19; // cl
  __int64 v20; // rdx
  char v21; // al
  char v22; // cl
  unsigned int v23; // edi
  char *v24; // rbx
  _QWORD v26[7]; // [rsp+20h] [rbp-38h]

  if ( a2 )
  {
    v6 = 1;
    if ( *(_BYTE *)(a1 + 2624) )
    {
      v7 = *(_QWORD *)(a1 + 1696);
LABEL_10:
      v26[0] = v7;
      goto LABEL_11;
    }
LABEL_9:
    v7 = *(_QWORD *)(a1 + 824);
    goto LABEL_10;
  }
  v8 = *(_QWORD *)(a1 + 24);
  if ( !*(_BYTE *)(v8 + 952) || *(_BYTE *)(v8 + 955) )
  {
    v6 = 1;
    goto LABEL_9;
  }
  v9 = *(_BYTE *)(a1 + 2624) == 0;
  v6 = 1;
  v26[0] = *(_QWORD *)(a1 + 824);
  if ( !v9 )
  {
    v6 = 2;
    v26[1] = *(_QWORD *)(a1 + 1696);
  }
LABEL_11:
  v10 = 0;
  while ( 1 )
  {
    v11 = (char **)v26[v10];
    if ( v11 )
      break;
LABEL_59:
    if ( ++v10 >= v6 )
      return 0;
  }
  while ( 1 )
  {
    v12 = nullptr;
    v13 = sub_1E5DD0BDD7C(*v11, 58);
    if ( v13 )
      goto LABEL_36;
    v14 = sub_1E5DD0BDD7C(*v11, 59);
    if ( v14 )
    {
      v15 = v14 + 1;
      v13 = v14;
      if ( !*(_BYTE *)(v14 + 1) )
        goto LABEL_26;
      v16 = *(_BYTE *)(v14 + 1);
      do
      {
        if ( v16 != 32 && v16 != 9 )
        {
          v17 = v16;
          if ( v16 < 10 )
            break;
          if ( v16 > 13 )
            goto LABEL_58;
        }
        v17 = *(_BYTE *)++v15;
        v16 = v17;
      }
      while ( v17 );
      if ( !v17 )
      {
LABEL_26:
        if ( *(_BYTE *)(v15 - 1) == 59 )
        {
          v18 = off_1E5DD2F6DB0(*v11);
          v12 = (char *)v18;
          if ( !v18 )
          {
            sub_1E5DCFE8570(a4);
            return 27;
          }
          *(_BYTE *)(v15 - 1 - (_QWORD)*v11 + v18) = 58;
          v13 = v18 + v15 - 1 - (_QWORD)*v11;
        }
        if ( v13 )
        {
LABEL_36:
          if ( (char *)v13 != *v11 )
          {
            v19 = *(_BYTE *)(v13 + 1);
            v20 = v13 + 1;
            if ( v19 )
            {
              v21 = v19;
              do
              {
                if ( v21 != 32 && v21 != 9 )
                {
                  v22 = v21;
                  if ( v21 < 10 )
                    break;
                  if ( v21 > 13 )
                    goto LABEL_37;
                }
                v22 = *(_BYTE *)++v20;
                v21 = v22;
              }
              while ( v22 );
              if ( v22 )
                break;
            }
            if ( v12 )
              break;
          }
        }
      }
    }
LABEL_58:
    v11 = (char **)v11[1];
    if ( !v11 )
      goto LABEL_59;
  }
LABEL_37:
  v23 = 0;
  v24 = v12;
  if ( !v12 )
    v24 = *v11;
  if ( (!*(_QWORD *)(a1 + 4872) || !sub_1E5DCFE8420(v24, "Host:", 5))
    && (*(_BYTE *)(a1 + 4946) != 2 || !sub_1E5DCFE8420(v24, "Content-Type:", 13))
    && (*(_BYTE *)(a1 + 4946) != 3 || !sub_1E5DCFE8420(v24, "Content-Type:", 13))
    && (!*(_BYTE *)(a1 + 491) || !sub_1E5DCFE8420(v24, "Content-Length:", 15))
    && (!*(_QWORD *)(a1 + 4896) || !sub_1E5DCFE8420(v24, "Connection:", 11))
    && (a3 < 20 || !sub_1E5DCFE8420(v24, "Transfer-Encoding:", 18))
    && (!sub_1E5DCFE8420(v24, "Authorization:", 14) && !sub_1E5DCFE8420(v24, "Cookie:", 7)
     || (unsigned __int8)sub_1E5DD038650(a1)) )
  {
    v23 = sub_1E5DCFE8520(a4, (__int64)"%s\r\n", v24);
  }
  if ( v12 )
    off_1E5DD2F6DA0(v12);
  if ( !v23 )
    goto LABEL_58;
  return v23;
}

