// RVA 0x402ed0  size 316 B  kind function
// class -
// symbol sub_1E5DD002ED0  category unclassified
// body is Hex-Rays output, unmodified: 00402ed0.c
// RVA 0x402ED0  EA 0x1E5DD002ED0  size 316
// name sub_1E5DD002ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD002ED0(__int64 a1, unsigned int a2, _BYTE *a3)
{
  __int64 i; // rbx
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // esi
  _BYTE v11[8]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[16]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v13; // [rsp+38h] [rbp-30h] BYREF

  for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * (int)a2 + 616); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_BYTE *)(i + 36) && !*(_BYTE *)(i + 37) )
    {
      *a3 = 0;
      v13 = *(_OWORD *)sub_1E5DD010AE0(v12);
      if ( !(unsigned __int8)sub_1E5DD004EC0(a1, a2) )
      {
        sub_1E5DD004E30(a1, a2, &v13);
        goto LABEL_9;
      }
      if ( sub_1E5DD004EF0(*(_QWORD *)(a1 + 24), a2, &v13) < 0 )
      {
        sub_1E5DCFE9190(a1, "shutdown timeout");
        return 28;
      }
      while ( 1 )
      {
LABEL_9:
        if ( !*(_BYTE *)(i + 37) )
        {
          v8 = *(_QWORD *)i;
          v11[0] = 0;
          v9 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(v8 + 40))(i, a1, v11);
          v10 = v9;
          if ( v9 )
          {
            sub_1E5DCFE91E0(a1, i, (__int64)"shut down failed with %d", v9);
            return v10;
          }
          if ( !v11[0] )
          {
            sub_1E5DCFE91E0(a1, i, (__int64)"shut down not done yet");
            return 0;
          }
          sub_1E5DCFE91E0(a1, i, (__int64)"shut down successfully");
          *(_BYTE *)(i + 37) = 1;
        }
        i = *(_QWORD *)(i + 8);
        if ( !i )
          goto LABEL_5;
      }
    }
  }
LABEL_5:
  *a3 = 1;
  return 0;
}

