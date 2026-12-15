// RVA 0x433e80  size 450 B  kind function
// class -
// symbol sub_1E5DD033E80  category unclassified
// body is Hex-Rays output, unmodified: 00433e80.c
// RVA 0x433E80  EA 0x1E5DD033E80  size 450
// name sub_1E5DD033E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD033E80(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  const char *v4; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r12
  int v11; // r9d
  __int64 v12; // rax
  _BYTE *v13; // r15
  _BYTE *v14; // r13
  __int64 v15; // r14
  char v16; // al
  __int64 i; // rdi
  __int64 v18; // rcx
  unsigned int v19; // edi

  v4 = "HTTP";
  if ( a3 )
  {
    v8 = *(_QWORD *)(a2 + 264);
    v9 = *(_QWORD *)(a2 + 272);
    v10 = *(_QWORD *)(a2 + 240);
    if ( *(_QWORD *)(a1 + 1992) )
      v4 = *(const char **)(a1 + 1992);
    v11 = *(_DWORD *)(a2 + 1428);
    v12 = 1560;
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 480);
    v9 = *(_QWORD *)(a2 + 488);
    v10 = *(_QWORD *)(a2 + 104);
    if ( *(_QWORD *)(a1 + 1888) )
      v4 = *(const char **)(a1 + 1888);
    v11 = *(_DWORD *)(a2 + 1424);
    v12 = 1432;
  }
  v13 = byte_1E5DD243C45;
  v14 = byte_1E5DD243C45;
  v15 = v12 + a2;
  v16 = *(_BYTE *)(a4 + 9);
  if ( v8 )
    LODWORD(v14) = v8;
  if ( v9 )
    LODWORD(v13) = v9;
  for ( i = a4 + 9; v16; v16 = *(_BYTE *)++i )
  {
    if ( v16 != 32 && v16 != 9 )
      break;
  }
  v18 = -1;
  do
    ++v18;
  while ( *(_BYTE *)(i + v18) );
  *(_BYTE *)(v15 + 122) = v18 != 0;
  if ( !v18 )
  {
    if ( v11 == 4 )
    {
      sub_1E5DCFE9190(a1, "Negotiate auth restarted");
      *(_QWORD *)(a2 + 1424) = 0;
      sub_1E5DD040670(a2 + 1432);
      sub_1E5DD040670(a2 + 1560);
    }
    else if ( v11 )
    {
      *(_QWORD *)(a2 + 1424) = 0;
      sub_1E5DD040670(a2 + 1432);
      sub_1E5DD040670(a2 + 1560);
      return 67;
    }
  }
  *(_QWORD *)v15 = *(_QWORD *)(a2 + 1168);
  v19 = sub_1E5DD040750(a1, (_DWORD)v14, (_DWORD)v13, (_DWORD)v4, v10, i, v15);
  if ( v19 )
  {
    *(_QWORD *)(a2 + 1424) = 0;
    sub_1E5DD040670(a2 + 1432);
    sub_1E5DD040670(a2 + 1560);
  }
  return v19;
}

