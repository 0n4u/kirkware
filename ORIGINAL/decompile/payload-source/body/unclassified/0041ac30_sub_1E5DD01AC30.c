// RVA 0x41ac30  size 281 B  kind function
// class -
// symbol sub_1E5DD01AC30  category unclassified
// body is Hex-Rays output, unmodified: 0041ac30.c
// RVA 0x41AC30  EA 0x1E5DD01AC30  size 281
// name sub_1E5DD01AC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01AC30(char *a1, char a2)
{
  char *v3; // rbx
  __int64 v4; // rdi
  char v6; // al
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1;
  if ( a1 )
  {
    v4 = -1;
    do
      ++v4;
    while ( a1[v4] );
    if ( v4 == sub_1E5DD0C72A0(a1, "() {%*]\\\"") )
      return off_1E5DD2F6DB0(v3);
    sub_1E5DCFE85A0(v7, 2000);
    if ( a2 || !(unsigned int)sub_1E5DCFE8560((__int64)v7, (__int64)&unk_1E5DD26BFDC, 1) )
    {
      v6 = *v3;
      if ( *v3 )
      {
        while ( (v6 != 92 && v6 != 34 || !(unsigned int)sub_1E5DCFE8560((__int64)v7, (__int64)&word_1E5DD26BFD8, 1))
             && !(unsigned int)sub_1E5DCFE8560((__int64)v7, (__int64)v3, 1) )
        {
          v6 = *++v3;
          if ( !v6 )
            goto LABEL_14;
        }
      }
      else
      {
LABEL_14:
        if ( a2 || !(unsigned int)sub_1E5DCFE8560((__int64)v7, (__int64)&unk_1E5DD26BFDC, 1) )
          return sub_1E5DCC0EAB0((__int64)v7);
      }
    }
  }
  return 0;
}

