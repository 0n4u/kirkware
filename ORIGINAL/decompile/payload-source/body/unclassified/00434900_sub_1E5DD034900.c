// RVA 0x434900  size 413 B  kind function
// class -
// symbol sub_1E5DD034900  category unclassified
// body is Hex-Rays output, unmodified: 00434900.c
// RVA 0x434900  EA 0x1E5DD034900  size 413
// name sub_1E5DD034900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD034900(__int64 a1, char a2, _BYTE *a3)
{
  __int64 v3; // rsi
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // r14
  int *v9; // rdi
  char v10; // cl
  unsigned __int8 *v11; // rbx
  char v12; // al
  char v13; // cl
  unsigned int v14; // ebx
  int v16; // eax
  _BYTE v17[56]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v6 = 1304;
  v7 = 1180;
  if ( !a2 )
    v6 = 1184;
  v8 = v3 + v6;
  if ( !a2 )
    v7 = 1176;
  v9 = (int *)(v3 + v7);
  if ( !sub_1E5DCFE8420(a3, "NTLM", 4) )
    return 0;
  v10 = a3[4];
  v11 = a3 + 4;
  if ( v10 )
  {
    v12 = v10;
    do
    {
      if ( v12 != 32 && v12 != 9 )
      {
        v13 = v12;
        if ( v12 < 10 )
          break;
        if ( v12 > 13 )
          goto LABEL_14;
      }
      v13 = *++v11;
      v12 = v13;
    }
    while ( v13 );
    if ( !v13 )
      goto LABEL_18;
LABEL_14:
    v14 = sub_1E5DD011B00(v11, &v19, &v18);
    if ( v14 )
      return v14;
    sub_1E5DD03EAE0(v17);
    sub_1E5DD03EB70(v17, v19, v18, sub_1E5DCFE61A0);
    v14 = sub_1E5DD040570(a1, v17, v8);
    sub_1E5DD03EAB0(v17);
    if ( v14 )
      return v14;
    *v9 = 2;
    return 0;
  }
LABEL_18:
  v16 = *v9;
  if ( *v9 == 4 )
  {
    sub_1E5DCFE9190(a1, "NTLM auth restarted");
    sub_1E5DD0400C0(v3 + 1184);
    sub_1E5DD0400C0(v3 + 1304);
LABEL_20:
    *v9 = 1;
    return 0;
  }
  if ( v16 == 3 )
  {
    sub_1E5DCFE9190(a1, "NTLM handshake rejected");
    sub_1E5DD0400C0(v3 + 1184);
    sub_1E5DD0400C0(v3 + 1304);
    *v9 = 0;
    return 9;
  }
  else
  {
    if ( v16 < 1 )
      goto LABEL_20;
    sub_1E5DCFE9190(a1, "NTLM handshake failure (internal error)");
    return 9;
  }
}

