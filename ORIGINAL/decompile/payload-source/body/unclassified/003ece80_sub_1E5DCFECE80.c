// RVA 0x3ece80  size 459 B  kind function
// class -
// symbol sub_1E5DCFECE80  category unclassified
// body is Hex-Rays output, unmodified: 003ece80.c
// RVA 0x3ECE80  EA 0x1E5DCFECE80  size 459
// name sub_1E5DCFECE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFECE80(__int64 a1, _QWORD *a2, __int64 a3, int a4)
{
  unsigned int v7; // esi
  __int64 v8; // rax
  _BYTE *v9; // rbx
  __int64 v10; // rbp
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rax
  const CHAR *v18; // rbx
  PCSTR v19; // rax
  unsigned __int64 v20; // rbx
  __int64 v21; // rax
  __int64 result; // rax
  _BYTE pAddrBuf[16]; // [rsp+20h] [rbp-48h] BYREF

  *(_DWORD *)(a1 + 40) = a4;
  v7 = 27;
  v8 = a2[3];
  if ( (*(_BYTE *)(*a2 + 8LL) & 0xA) == 0xA )
  {
    v9 = *(_BYTE **)(v8 + 240);
    v10 = *(_QWORD *)(v8 + 248);
    v11 = *(_DWORD *)(v8 + 256);
  }
  else
  {
    v9 = *(_BYTE **)(v8 + 104);
    v10 = *(_QWORD *)(v8 + 112);
    v11 = *(_DWORD *)(v8 + 1996);
  }
  *(_DWORD *)(a1 + 36) = v11;
  if ( !v9 || !*v9 )
  {
    v7 = 2;
    goto LABEL_32;
  }
  v12 = off_1E5DD2F6DB0(v9);
  *(_QWORD *)a1 = v12;
  v13 = v12;
  if ( !v12 )
    goto LABEL_32;
  if ( !v10 )
    goto LABEL_14;
  v14 = v10 - (_QWORD)v9;
  do
  {
    v15 = (unsigned __int8)v9[v14];
    v16 = (unsigned __int8)*v9 - v15;
    if ( v16 )
      break;
    ++v9;
  }
  while ( v15 );
  if ( v16 )
  {
    v17 = off_1E5DD2F6DB0(v10);
    *(_QWORD *)(a1 + 8) = v17;
    if ( !v17 )
      goto LABEL_32;
  }
  else
  {
LABEL_14:
    *(_QWORD *)(a1 + 8) = v13;
  }
  v18 = *(const CHAR **)a1;
  if ( *(_QWORD *)a1 && *v18 )
  {
    if ( inet_pton(2, *(PCSTR *)a1, pAddrBuf) )
    {
      *(_DWORD *)(a1 + 32) = 1;
      goto LABEL_29;
    }
    if ( inet_pton(23, v18, pAddrBuf) )
    {
      *(_DWORD *)(a1 + 32) = 2;
      goto LABEL_29;
    }
  }
  v19 = *(PCSTR *)a1;
  v20 = -1;
  *(_DWORD *)(a1 + 32) = 0;
  do
    ++v20;
  while ( v19[v20] );
  if ( v20 )
  {
    if ( v19[v20 - 1] == 46 )
      --v20;
  }
  if ( v20 < 0xFFFF )
  {
    v21 = off_1E5DD2F6DB8(1);
    *(_QWORD *)(a1 + 16) = v21;
    if ( v21 )
    {
      sub_1E5DCFE82D0(v21, *(unsigned __int8 **)a1, v20);
      *(_BYTE *)(v20 + *(_QWORD *)(a1 + 16)) = 0;
      goto LABEL_29;
    }
LABEL_32:
    sub_1E5DCFECE20(a1);
    return v7;
  }
LABEL_29:
  result = sub_1E5DD010C90(a2, a1, a3, a1 + 24);
  v7 = result;
  if ( (_DWORD)result )
    goto LABEL_32;
  return result;
}

