// RVA 0x418d10  size 688 B  kind function
// class -
// symbol sub_1E5DD018D10  category unclassified
// body is Hex-Rays output, unmodified: 00418d10.c
// RVA 0x418D10  EA 0x1E5DD018D10  size 688
// name sub_1E5DD018D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD018D10(__int64 a1, char *a2, int a3)
{
  __int64 v3; // rbp
  char *v4; // rax
  char *v5; // rsi
  __int64 v6; // rdx
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // r15
  unsigned __int64 v11; // r15
  __int64 v12; // rdi
  char *v13; // r12
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  const char *v17; // rdi
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rbx
  unsigned __int64 v23; // [rsp+70h] [rbp+8h]
  __int64 v25; // [rsp+88h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 16);
  v4 = a2;
  v5 = a2;
  *(_DWORD *)(a1 + 324) = 512;
  v6 = a3;
  v25 = a3;
  v23 = (unsigned __int64)&v4[a3];
  if ( (unsigned __int64)v4 >= v23 )
    return 0;
  while ( 1 )
  {
    v8 = (unsigned __int64)&v4[v6 - (_QWORD)v5];
    v9 = sub_1E5DD16BB50(v5, 0);
    v10 = v8;
    if ( v9 )
      v10 = v9 - (_QWORD)v5;
    v11 = v10 + 1;
    if ( v11 >= v8 )
      break;
    v12 = v8 - v11;
    v13 = v5;
    v14 = sub_1E5DD16BB50(&v5[v11], 0);
    if ( v14 )
      v12 = v14 - (_QWORD)&v5[v11];
    v15 = v11 + v12 + 1;
    if ( v15 > v8 )
      break;
    v16 = -1;
    do
      ++v16;
    while ( v5[v16] );
    v17 = &v5[v16 + 1];
    v5 += v15;
    if ( !v5 )
      break;
    sub_1E5DCFE9190(v3, "got option=(%s) value=(%s)", v13, v17);
    if ( sub_1E5DCFE8420(v13, "blksize", 7) )
    {
      v18 = sub_1E5DD0C6A98(v17, 0, 10);
      if ( !v18 )
      {
        sub_1E5DCFE90A0(v3, "invalid blocksize value in OACK packet");
        return 71;
      }
      if ( v18 > 65464 )
      {
        sub_1E5DCFE90A0(v3, "%s (%d)", "blksize is larger than max supported", 65464);
        return 71;
      }
      if ( v18 < 8 )
      {
        sub_1E5DCFE90A0(v3, "%s (%d)", "blksize is smaller than min supported", 8);
        return 71;
      }
      v19 = *(_DWORD *)(a1 + 328);
      if ( v18 > v19 )
      {
        sub_1E5DCFE90A0(v3, "%s (%ld)", "server requested blksize larger than allocated", v18);
        return 71;
      }
      *(_DWORD *)(a1 + 324) = v18;
      sub_1E5DCFE9190(v3, "%s (%d) %s (%d)", "blksize parsed from OACK", v18, "requested", v19);
    }
    else if ( sub_1E5DCFE8420(v13, "tsize", 5) )
    {
      v20 = sub_1E5DD0C6A98(v17, 0, 10);
      v21 = v20;
      sub_1E5DCFE9190(v3, "%s (%ld)", "tsize parsed from OACK", v20);
      if ( !*(_BYTE *)(v3 + 4969) )
      {
        if ( !(_DWORD)v21 )
        {
          sub_1E5DCFE90A0(v3, "invalid tsize -:%s:- value in OACK packet", v17);
          return 71;
        }
        sub_1E5DD0070B0(v3, v21);
      }
    }
    if ( (unsigned __int64)v5 >= v23 )
      return 0;
    v4 = a2;
    v6 = v25;
  }
  sub_1E5DCFE90A0(v3, "Malformed ACK packet, rejecting");
  return 71;
}

