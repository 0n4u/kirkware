// RVA 0x7FBF0  EA 0x1E5DCC7FBF0  size 559
// name sub_1E5DCC7FBF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7FBF0(__int64 a1)
{
  _QWORD *v2; // r15
  unsigned __int64 v3; // rdi
  void **v4; // r14
  __int64 v5; // rbx
  CHAR *v6; // rax
  unsigned __int64 v7; // rdi
  void **v8; // r14
  __int64 v9; // rbx
  void *v10; // rcx
  __int128 v12; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-39h]
  __int64 v14; // [rsp+48h] [rbp-31h]
  void *Src[2]; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp-19h]
  unsigned __int64 v17; // [rsp+68h] [rbp-11h]
  _QWORD v18[4]; // [rsp+70h] [rbp-9h] BYREF
  CHAR v19[32]; // [rsp+90h] [rbp+17h] BYREF

  sub_1E5DCC52D50(Src, a1, 1u);
  if ( sub_1E5DCC55BA0(a1, 2u) )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v7 = v16;
    v8 = Src;
    if ( v17 > 0xF )
      v8 = (void **)Src[0];
    v9 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v16 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v16 > 0xF )
    {
      if ( (v16 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v9 = v16 | 0xF;
        if ( (v16 | 0xF) < 0x16 )
          v9 = 22;
      }
      *(_QWORD *)&v12 = sub_1E5DCC108E0(v9 + 1);
      v13 = v7;
      v14 = v9;
      memcpy((void *)v12, v8, v7 + 1);
    }
    else
    {
      v13 = v16;
      v14 = 15;
      v12 = *(_OWORD *)v8;
    }
    v6 = sub_1E5DCC7F990(v19, &v12);
  }
  else
  {
    v2 = sub_1E5DCC52D50(v18, a1, 2u);
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v3 = v16;
    v4 = Src;
    if ( v17 > 0xF )
      v4 = (void **)Src[0];
    v5 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v16 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v16 > 0xF )
    {
      if ( (v16 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v5 = v16 | 0xF;
        if ( (v16 | 0xF) < 0x16 )
          v5 = 22;
      }
      *(_QWORD *)&v12 = sub_1E5DCC108E0(v5 + 1);
      v13 = v3;
      v14 = v5;
      memcpy((void *)v12, v4, v3 + 1);
    }
    else
    {
      v13 = v16;
      v14 = 15;
      v12 = *(_OWORD *)v4;
    }
    v6 = sub_1E5DCC7FA20(v19, &v12, v2);
  }
  sub_1E5DCC55850(a1, v6);
  if ( v17 > 0xF )
  {
    v10 = Src[0];
    if ( v17 + 1 >= 0x1000 )
    {
      v10 = *((void **)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v10 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v10);
  }
  return 1;
}

