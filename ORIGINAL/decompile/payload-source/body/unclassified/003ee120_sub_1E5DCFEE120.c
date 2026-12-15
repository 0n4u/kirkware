// RVA 0x3ee120  size 503 B  kind function
// class -
// symbol sub_1E5DCFEE120  category unclassified
// body is Hex-Rays output, unmodified: 003ee120.c
// RVA 0x3EE120  EA 0x1E5DCFEE120  size 503
// name sub_1E5DCFEE120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEE120(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // rbp
  __int64 v8; // r12
  __int64 result; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rax
  _BYTE *v14; // rbx
  char i; // si
  char v16; // cl
  _QWORD v17[4]; // [rsp+40h] [rbp-48h] BYREF

  v5 = a3;
  v8 = 0;
  if ( !a3 )
  {
    result = off_1E5DD2F6DB8(1);
    v5 = result;
    if ( !result )
      return result;
    v10 = result;
    v11 = 63;
    do
    {
      sub_1E5DCFFDC70(v10, 0);
      v10 += 32;
      --v11;
    }
    while ( v11 );
    *(_QWORD *)(v5 + 2016) = 0x7FFFFFFFFFFFFFFFLL;
  }
  *(_BYTE *)(v5 + 2033) = a4;
  if ( a1 )
  {
    v12 = 0;
    if ( a2 && *(_BYTE *)a2 )
    {
      if ( *(_BYTE *)a2 != 45 || *(_BYTE *)(a2 + 1) )
      {
        v13 = sub_1E5DCFE7E80((const CHAR *)a2, "rb");
        v12 = v13;
        if ( v13 )
          v8 = v13;
        else
          sub_1E5DCFE9190(a1, "WARNING: failed to open cookie file \"%s\"", (const char *)a2);
      }
      else
      {
        v12 = sub_1E5DD0CBFC0(0);
      }
    }
    *(_BYTE *)(v5 + 2032) = 0;
    if ( v12 )
    {
      sub_1E5DCFE85A0(v17, 5000);
      while ( (unsigned int)sub_1E5DD014B80(v17, v12) )
      {
        v14 = (_BYTE *)sub_1E5DCC0EAB0((__int64)v17);
        i = 0;
        if ( sub_1E5DCFE8420(v14, "Set-Cookie:", 11) )
        {
          v16 = v14[11];
          v14 += 11;
          for ( i = 1; v16; v16 = *++v14 )
          {
            if ( v16 != 32 && v16 != 9 )
              break;
          }
        }
        sub_1E5DCFED900(a1, v5, i, 1, (__int64)v14, 0, 0, 1u);
      }
      sub_1E5DCFE8570((__int64)v17);
      sub_1E5DCFEF8E0(v5);
      if ( v8 )
        sub_1E5DD0CBCA8(v8);
    }
    *(_BYTE *)(a1 + 4963) = 1;
  }
  *(_BYTE *)(v5 + 2032) = 1;
  return v5;
}

