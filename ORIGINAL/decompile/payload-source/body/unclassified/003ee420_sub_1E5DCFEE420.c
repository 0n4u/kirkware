// RVA 0x3ee420  size 603 B  kind function
// class -
// symbol sub_1E5DCFEE420  category unclassified
// body is Hex-Rays output, unmodified: 003ee420.c
// RVA 0x3EE420  EA 0x1E5DCFEE420  size 603
// name sub_1E5DCFEE420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCFEE420(__int64 a1)
{
  _UNKNOWN **result; // rax
  const char **v2; // r12
  __int64 v4; // r14
  __int64 v5; // r13
  char v6; // bp
  const char *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rbp
  __int64 v12; // rax
  _BYTE *v13; // rbx
  char i; // di
  char v15; // cl
  _QWORD v16[4]; // [rsp+40h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = *(const char ***)(a1 + 4768);
  if ( v2 )
  {
    sub_1E5DCFF7940(a1, 2, 2);
    while ( 1 )
    {
      v4 = *(_QWORD *)(a1 + 2680);
      v5 = 0;
      v6 = *(_BYTE *)(a1 + 2625);
      v7 = *v2;
      if ( v4 )
        goto LABEL_9;
      v8 = off_1E5DD2F6DB8(1);
      v4 = v8;
      if ( v8 )
        break;
      sub_1E5DCFE9190(a1, "ignoring failed cookie_init for %s", *v2);
LABEL_28:
      v2 = (const char **)v2[1];
      if ( !v2 )
        return (_UNKNOWN **)sub_1E5DCFF7980(a1, 2);
    }
    v9 = v8;
    v10 = 63;
    do
    {
      sub_1E5DCFFDC70(v9, 0);
      v9 += 32;
      --v10;
    }
    while ( v10 );
    *(_QWORD *)(v4 + 2016) = 0x7FFFFFFFFFFFFFFFLL;
LABEL_9:
    *(_BYTE *)(v4 + 2033) = v6;
    v11 = 0;
    if ( v7 && *v7 )
    {
      if ( *v7 != 45 || v7[1] )
      {
        v12 = sub_1E5DCFE7E80(v7, "rb");
        v11 = v12;
        if ( v12 )
          v5 = v12;
        else
          sub_1E5DCFE9190(a1, "WARNING: failed to open cookie file \"%s\"", v7);
      }
      else
      {
        v11 = sub_1E5DD0CBFC0(0);
      }
    }
    *(_BYTE *)(v4 + 2032) = 0;
    if ( v11 )
    {
      sub_1E5DCFE85A0(v16, 5000);
      while ( (unsigned int)sub_1E5DD014B80(v16, v11) )
      {
        v13 = (_BYTE *)sub_1E5DCC0EAB0((__int64)v16);
        i = 0;
        if ( sub_1E5DCFE8420(v13, "Set-Cookie:", 11) )
        {
          v15 = v13[11];
          v13 += 11;
          for ( i = 1; v15; v15 = *++v13 )
          {
            if ( v15 != 32 && v15 != 9 )
              break;
          }
        }
        sub_1E5DCFED900(a1, v4, i, 1, (__int64)v13, 0, 0, 1u);
      }
      sub_1E5DCFE8570((__int64)v16);
      sub_1E5DCFEF8E0(v4);
      if ( v5 )
        sub_1E5DD0CBCA8(v5);
    }
    *(_BYTE *)(a1 + 4963) = 1;
    *(_BYTE *)(v4 + 2032) = 1;
    *(_QWORD *)(a1 + 2680) = v4;
    goto LABEL_28;
  }
  return result;
}

