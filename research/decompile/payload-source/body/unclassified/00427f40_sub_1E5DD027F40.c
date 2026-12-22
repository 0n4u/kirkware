// RVA 0x427f40  size 807 B  kind function
// class -
// symbol sub_1E5DD027F40  category unclassified
// body is Hex-Rays output, unmodified: 00427f40.c
// RVA 0x427F40  EA 0x1E5DD027F40  size 807
// name sub_1E5DD027F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD027F40(__int64 a1, unsigned __int8 a2, char *a3)
{
  __int64 v3; // r12
  __int64 v5; // r15
  __int64 v6; // rdi
  __int64 v7; // rbp
  char *v8; // rbx
  __int64 v10; // rdi
  _DWORD *v11; // rbp
  __int64 v12; // r13
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  bool v18; // zf
  unsigned __int64 v19; // rax
  char v20; // al
  char v21; // cl
  char *v22; // rdx
  char v23; // cl
  char v24; // al
  char v25; // cl

  v3 = *(_QWORD *)(a1 + 24);
  v5 = 1428;
  v6 = 3368;
  if ( !a2 )
    v5 = 1424;
  v7 = 5016;
  v8 = a3;
  if ( !a2 )
    v6 = 3352;
  v10 = a1 + v6;
  if ( !a2 )
    v7 = 5020;
  v11 = (_DWORD *)(a1 + v7);
  if ( !*a3 )
    return 0;
  v12 = 0x100100003E01LL;
LABEL_9:
  while ( 1 )
  {
    if ( sub_1E5DCFE8420(v8, "Negotiate", 9) )
    {
      v13 = v8[9];
      if ( (unsigned __int8)v13 <= 0x2Cu )
      {
        if ( _bittest64(&v12, v13) )
          break;
      }
    }
    if ( sub_1E5DCFE8420(v8, "NTLM", 4) && (v15 = v8[4], (unsigned __int8)v15 <= 0x2Cu) && _bittest64(&v12, v15) )
    {
      if ( (*(_BYTE *)(v10 + 8) & 8) != 0 || (unsigned __int8)sub_1E5DD040620() )
      {
        *v11 |= 8u;
        *(_DWORD *)(v10 + 8) |= 8u;
        if ( *(_DWORD *)(v10 + 4) == 8 )
        {
          if ( !(unsigned int)sub_1E5DD034900(a1, a2, v8) )
          {
            *(_BYTE *)(a1 + 4957) = 0;
            goto LABEL_46;
          }
          goto LABEL_44;
        }
      }
    }
    else
    {
      if ( !sub_1E5DCFE8420(v8, "Digest", 6) || (v16 = v8[6], (unsigned __int8)v16 > 0x2Cu) || !_bittest64(&v12, v16) )
      {
        if ( sub_1E5DCFE8420(v8, "Basic", 5) && (v17 = v8[5], (unsigned __int8)v17 <= 0x2Cu) && _bittest64(&v12, v17) )
        {
          *v11 |= 1u;
          *(_DWORD *)(v10 + 8) |= 1u;
          v18 = *(_DWORD *)(v10 + 4) == 1;
        }
        else
        {
          if ( !sub_1E5DCFE8420(v8, "Bearer", 6) )
            goto LABEL_46;
          v19 = v8[6];
          if ( (unsigned __int8)v19 > 0x2Cu || !_bittest64(&v12, v19) )
            goto LABEL_46;
          *v11 |= 0x40u;
          *(_DWORD *)(v10 + 8) |= 0x40u;
          v18 = *(_DWORD *)(v10 + 4) == 64;
        }
        if ( !v18 )
          goto LABEL_46;
        *(_DWORD *)(v10 + 8) = 0;
LABEL_44:
        sub_1E5DCFE9190(a1, "Authentication problem. Ignoring this.");
LABEL_45:
        *(_BYTE *)(a1 + 4957) = 1;
        goto LABEL_46;
      }
      if ( (*(_BYTE *)(v10 + 8) & 2) != 0 )
      {
        sub_1E5DCFE9190(a1, "Ignoring duplicate digest auth header.");
        goto LABEL_46;
      }
      if ( (unsigned __int8)sub_1E5DD037E80() )
      {
        *v11 |= 2u;
        *(_DWORD *)(v10 + 8) |= 2u;
        if ( (unsigned int)sub_1E5DD005FB0(a1, a2, v8) )
          goto LABEL_44;
      }
    }
LABEL_46:
    v20 = *v8;
    if ( *v8 )
    {
      v21 = *v8;
      do
      {
        v20 = v21;
        if ( v21 == 44 )
          break;
        v20 = *++v8;
        v21 = v20;
      }
      while ( v20 );
    }
    v22 = v8;
    v23 = v20;
    if ( v20 == 44 )
      v23 = v8[1];
    ++v8;
    if ( v20 != 44 )
      v8 = v22;
    if ( v23 )
    {
      v24 = v23;
      do
      {
        if ( v24 != 32 && v24 != 9 )
        {
          v25 = v24;
          if ( v24 < 10 )
            break;
          if ( v24 > 13 )
            goto LABEL_9;
        }
        v25 = *++v8;
        v24 = v25;
      }
      while ( v25 );
      if ( v25 )
        continue;
    }
    return 0;
  }
  if ( (*(_BYTE *)(v10 + 8) & 4) == 0 && !(unsigned __int8)sub_1E5DD040BC0() )
    goto LABEL_46;
  *v11 |= 4u;
  *(_DWORD *)(v10 + 8) |= 4u;
  if ( *(_DWORD *)(v10 + 4) != 4 )
    goto LABEL_46;
  if ( (unsigned int)sub_1E5DD033E80(a1, v3, a2, v8) )
    goto LABEL_45;
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 448));
  v14 = off_1E5DD2F6DB0(*(_QWORD *)(a1 + 4544));
  *(_QWORD *)(a1 + 448) = v14;
  if ( v14 )
  {
    *(_BYTE *)(a1 + 4957) = 0;
    *(_DWORD *)(v5 + v3) = 1;
    goto LABEL_46;
  }
  return 27;
}

