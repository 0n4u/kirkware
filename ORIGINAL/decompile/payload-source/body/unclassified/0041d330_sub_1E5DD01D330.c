// RVA 0x41d330  size 374 B  kind function
// class -
// symbol sub_1E5DD01D330  category unclassified
// body is Hex-Rays output, unmodified: 0041d330.c
// RVA 0x41D330  EA 0x1E5DD01D330  size 374
// name sub_1E5DD01D330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01D330(__int64 a1, bool *a2, bool *a3)
{
  __int64 v6; // r10
  __int64 v7; // rcx
  const char *v8; // r8
  char v9; // al
  char *v10; // rsi
  _BYTE *v11; // rdx
  __int64 v12; // rdx
  __int64 result; // rax
  unsigned __int16 *v14; // rbx
  unsigned __int64 v15; // rdi
  char v16; // cl
  char v17; // al
  unsigned int v18; // ebx

  if ( *(_BYTE *)(a1 + 490) )
    **(_DWORD **)(a1 + 456) = 1;
  *a3 = 0;
  v6 = *(_QWORD *)(a1 + 24);
  v7 = *(_QWORD *)(a1 + 456);
  v8 = *(const char **)(v7 + 8);
  v9 = *v8;
  if ( !*v8 || *(_BYTE *)(a1 + 2632) )
  {
    v10 = "LIST";
    if ( v9 )
    {
      *(_DWORD *)v7 = 1;
      v9 = *v8;
    }
  }
  else
  {
    v10 = "RETR";
  }
  v11 = *(_BYTE **)(v7 + 16);
  if ( v11 && *v11 )
    v10 = *(char **)(v7 + 16);
  v12 = v6 + 1688;
  if ( v9 )
    result = sub_1E5DD03E590(a1, v12, "%s %s", v10, v8);
  else
    result = sub_1E5DD03E590(a1, v12, "%s", v10);
  if ( (_DWORD)result )
    return result;
  v14 = (unsigned __int16 *)&unk_1E5DD1B8908;
  v15 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 9;
  while ( 1 )
  {
    if ( !sub_1E5DCFE8420(*((_BYTE **)v14 - 1), (unsigned __int8 *)v10, *v14) )
      goto LABEL_19;
    v16 = v10[*v14];
    if ( !v16 )
      break;
    if ( v16 == 32 )
    {
      v17 = *((_BYTE *)&off_1E5DD1B8900 + 16 * v15 + 11);
      goto LABEL_21;
    }
LABEL_19:
    ++v15;
    v14 += 8;
    if ( v15 >= 0x12 )
    {
      v17 = 1;
      goto LABEL_21;
    }
  }
  v17 = *((_BYTE *)&off_1E5DD1B8900 + 16 * v15 + 10);
LABEL_21:
  *(_BYTE *)(a1 + 490) = v17 == 0;
  v18 = sub_1E5DD01CF60(a1, a3);
  *a2 = sub_1E5DD002D10(*(_QWORD *)(a1 + 24), 0);
  return v18;
}

