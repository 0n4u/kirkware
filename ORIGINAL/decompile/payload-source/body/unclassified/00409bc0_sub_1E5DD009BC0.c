// RVA 0x409bc0  size 721 B  kind function
// class -
// symbol sub_1E5DD009BC0  category unclassified
// body is Hex-Rays output, unmodified: 00409bc0.c
// RVA 0x409BC0  EA 0x1E5DD009BC0  size 721
// name sub_1E5DD009BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD009BC0(__int64 **a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  __int64 v5; // r13
  const char *v10; // rbx
  int v11; // edi
  char v12; // al
  const char *v13; // rdx
  const char *v14; // r9
  _BYTE *v15; // rdi
  unsigned int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // rdx
  _BYTE *v19; // r8
  __int64 *v21; // [rsp+90h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 16);
  v21 = nullptr;
  if ( *(_BYTE *)(v4 + 960) )
  {
    v10 = *(const char **)(v4 + 152);
    if ( *(_DWORD *)(a2 + 32) == 1 )
    {
      v11 = *(unsigned __int16 *)(v4 + 2010);
      goto LABEL_10;
    }
LABEL_7:
    if ( *(_BYTE *)(v4 + 961) )
      v11 = *(_DWORD *)(v4 + 2000);
    else
      v11 = *(_DWORD *)(v4 + 1996);
    goto LABEL_10;
  }
  if ( *(_DWORD *)(a2 + 32) != 1 )
  {
    v10 = *(const char **)(v4 + 104);
    goto LABEL_7;
  }
  v10 = *(const char **)(v4 + 128);
  v11 = *(unsigned __int16 *)(v4 + 2010);
LABEL_10:
  if ( v10 == *(const char **)(v4 + 104) )
    v12 = *(_BYTE *)(v4 + 962);
  else
    v12 = sub_1E5DD0BDD7C(v10, 58) != 0;
  v13 = byte_1E5DD243C45;
  v14 = byte_1E5DD243C45;
  if ( v12 )
  {
    v14 = byte_1E5DD263FF0;
    v13 = "[";
  }
  v15 = (_BYTE *)sub_1E5DCFE99D0((__int64)"%s%s%s:%d", v13, v10, v14, v11);
  if ( !v15 )
  {
    v16 = 27;
LABEL_34:
    if ( v21 )
    {
      sub_1E5DD028480(v21);
      v21 = nullptr;
    }
    goto LABEL_36;
  }
  v17 = -1;
  do
    ++v17;
  while ( v15[v17] );
  v16 = sub_1E5DD0284D0((unsigned int)&v21, (unsigned int)"CONNECT", 7, 0, 0, (__int64)v15, v17, 0, 0);
  if ( v16 )
    goto LABEL_34;
  v16 = sub_1E5DD028320(a3, *(_QWORD *)(a2 + 24), (_DWORD)v21, 0, v21[4], 1);
  if ( v16 )
    goto LABEL_34;
  if ( a4 == 1 && !sub_1E5DD027AC0(a3, *(_QWORD *)(a2 + 24), "Host", 4) )
  {
    v16 = sub_1E5DD038300(v21 + 6, "Host", v15);
    if ( v16 )
      goto LABEL_34;
  }
  if ( *(_QWORD *)(a3 + 4920) )
  {
    v16 = sub_1E5DD038590(v21 + 6);
    if ( v16 )
      goto LABEL_34;
  }
  if ( !sub_1E5DD027AC0(a3, *(_QWORD *)(a2 + 24), "User-Agent", 10) )
  {
    v19 = *(_BYTE **)(a3 + 2136);
    if ( v19 )
    {
      if ( *v19 )
      {
        v16 = sub_1E5DD038300(v21 + 6, "User-Agent", v19);
        if ( v16 )
          goto LABEL_34;
      }
    }
  }
  if ( a4 == 1 && !sub_1E5DD027AC0(a3, *(_QWORD *)(a2 + 24), "Proxy-Connection", 16) )
  {
    v16 = sub_1E5DD038300(v21 + 6, "Proxy-Connection", "Keep-Alive");
    if ( v16 )
      goto LABEL_34;
  }
  LOBYTE(v18) = 1;
  v16 = sub_1E5DD009EA0(a3, v18, *(unsigned int *)(v5 + 8), v21 + 6);
  if ( v16 )
    goto LABEL_34;
LABEL_36:
  off_1E5DD2F6DA0(v15);
  *a1 = v21;
  return v16;
}

