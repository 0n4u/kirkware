// RVA 0x12F60  EA 0x1E5DCC12F60  size 252
// name sub_1E5DCC12F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC12F60(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  void *v6; // rcx
  _QWORD *v7; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    do
      a1[4] = --v2;
    while ( v2 );
    a1[3] = 0;
  }
  if ( a1[1] )
  {
    v3 = a1[2];
    v4 = a1 + 2;
    if ( v3 > 0 )
    {
      do
      {
        --v3;
        v5 = *(_QWORD *)(a1[1] + 8 * v3);
        if ( v5 )
        {
          v6 = *(void **)(v5 - 8);
          if ( (unsigned __int64)(v5 - (_QWORD)v6 - 8) > 0x1F )
            goto LABEL_16;
          sub_1E5DD09C290(v6);
        }
      }
      while ( v3 > 0 );
      v4 = a1 + 2;
    }
    v7 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(8LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
      {
LABEL_16:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCC1305BLL);
      }
      v7 = (_QWORD *)*(v7 - 1);
    }
    sub_1E5DD09C290(v7);
    *v4 = 0;
    a1[1] = 0;
  }
}

