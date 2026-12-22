// RVA 0x3ed810  size 235 B  kind function
// class -
// symbol sub_1E5DCFED810  category unclassified
// body is Hex-Rays output, unmodified: 003ed810.c
// RVA 0x3ED810  EA 0x1E5DCFED810  size 235
// name sub_1E5DCFED810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFED810(void *a1)
{
  __int64 v2; // rax
  _BYTE **v3; // rcx
  _BYTE *v4; // rsi
  int v5; // edi
  __int64 v6; // rbx

  if ( off_1E5DD2F6FC8 != &unk_1E5DD1AF100 )
    return 1;
  if ( a1 )
  {
    off_1E5DD2F6FC8 = a1;
    return 0;
  }
  if ( !off_1E5DD2F7048 )
    return 1;
  v2 = sub_1E5DD010A30("CURL_SSL_BACKEND");
  v3 = (_BYTE **)off_1E5DD2F7048;
  v4 = (_BYTE *)v2;
  if ( v2 && (v5 = 0, off_1E5DD2F7048) )
  {
    v6 = 0;
    while ( !sub_1E5DCFE83B0(v4, v3[1]) )
    {
      v3 = (_BYTE **)*(&off_1E5DD2F7048 + ++v6);
      ++v5;
      if ( !v3 )
      {
        v3 = (_BYTE **)off_1E5DD2F7048;
        goto LABEL_11;
      }
    }
    off_1E5DD2F6FC8 = *(&off_1E5DD2F7048 + v5);
  }
  else
  {
LABEL_11:
    off_1E5DD2F6FC8 = v3;
  }
  off_1E5DD2F6DA0(v4);
  return 0;
}

