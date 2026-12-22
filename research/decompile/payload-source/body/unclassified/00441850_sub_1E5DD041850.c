// RVA 0x441850  size 420 B  kind function
// class -
// symbol sub_1E5DD041850  category unclassified
// body is Hex-Rays output, unmodified: 00441850.c
// RVA 0x441850  EA 0x1E5DD041850  size 420
// name sub_1E5DD041850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD041850(char *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 result; // rax
  __int64 i; // rbp
  unsigned __int8 v9; // dl
  char *v10; // rdx
  __int64 v11; // r8
  char v12; // al
  unsigned __int8 v13; // dl
  char v14; // cl
  char v15; // al
  unsigned __int8 v16; // cl
  __int16 v17; // [rsp+20h] [rbp-38h] BYREF
  char v18; // [rsp+22h] [rbp-36h]
  char v19[48]; // [rsp+28h] [rbp-30h] BYREF
  char v20; // [rsp+68h] [rbp+10h] BYREF
  __int16 v21; // [rsp+69h] [rbp+11h]

  result = 0;
  for ( i = a2; i; --i )
  {
    if ( (_DWORD)result )
      return result;
    v9 = *a1;
    if ( (unsigned __int8)(*a1 - 48) > 9u && (unsigned __int8)(v9 - 97) > 0x19u && (unsigned __int8)(v9 - 65) > 0x19u )
    {
      if ( v9 == 37 )
      {
        v13 = a1[1];
        if ( (unsigned __int8)(v13 - 48) <= 9u || (unsigned __int8)(v13 - 97) <= 5u || (unsigned __int8)(v13 - 65) <= 5u )
        {
          v14 = a1[2];
          if ( (unsigned __int8)(v14 - 48) <= 9u
            || (unsigned __int8)(v14 - 97) <= 5u
            || (unsigned __int8)(v14 - 65) <= 5u )
          {
            v17 = 37;
            v18 = 0;
            v15 = sub_1E5DCFE8280(v13);
            v16 = a1[2];
            HIBYTE(v17) = v15;
            v18 = sub_1E5DCFE8280(v16);
            result = sub_1E5DCFE8560(a3, (__int64)&v17, 3);
            a1 += 2;
            i -= 2;
            goto LABEL_15;
          }
        }
        v11 = 3;
        v10 = "%25";
        goto LABEL_14;
      }
      if ( v9 != 45 && v9 != 46 && v9 != 95 && v9 != 126 )
      {
        v20 = 37;
        v21 = 0;
        strcpy(v19, "0123456789ABCDEF");
        if ( a4 )
        {
          if ( v9 == 61 )
          {
            result = sub_1E5DCFE8560(a3, (__int64)a1, 1);
            *a4 = 1;
            goto LABEL_15;
          }
LABEL_19:
          v11 = 3;
          LOBYTE(v21) = v19[(unsigned __int64)v9 >> 4];
          v12 = v19[v9 & 0xF];
          v10 = &v20;
          HIBYTE(v21) = v12;
          goto LABEL_14;
        }
        if ( v9 != 47 )
          goto LABEL_19;
      }
    }
    v10 = a1;
    v11 = 1;
LABEL_14:
    result = sub_1E5DCFE8560(a3, (__int64)v10, v11);
LABEL_15:
    ++a1;
  }
  return result;
}

