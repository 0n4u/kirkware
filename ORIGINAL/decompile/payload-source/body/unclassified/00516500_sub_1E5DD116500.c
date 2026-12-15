// RVA 0x516500  size 608 B  kind function
// class -
// symbol sub_1E5DD116500  category unclassified
// body is Hex-Rays output, unmodified: 00516500.c
// RVA 0x516500  EA 0x1E5DD116500  size 608
// name sub_1E5DD116500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD116500(
        _WORD *a1,
        const void *a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  int v10; // edi
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rbx
  unsigned int v14; // esi
  void *v15; // rdx
  void *v16; // rsi
  int v17; // eax
  _QWORD v18[2]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-28h] BYREF

  v10 = -110;
  if ( (*a1 & 0x7000) != 0x4000 )
  {
    sub_1E5DD108220((__int64)v21);
    sub_1E5DD108220((__int64)v19);
    sub_1E5DD108220((__int64)v20);
    sub_1E5DD108220((__int64)v18);
    v12 = 256;
    v13 = ((unsigned __int64)(unsigned __int16)a1[1] + 7) >> 3;
    if ( v13 == 256 )
    {
      v15 = &unk_1E5DD20EBF0;
      v16 = &unk_1E5DD20EBE2;
    }
    else
    {
      v12 = 384;
      if ( v13 == 384 )
      {
        v15 = &unk_1E5DD20ECF0;
        v16 = &unk_1E5DD20EBE3;
      }
      else
      {
        v12 = 512;
        if ( v13 == 512 )
        {
          v15 = &unk_1E5DD20EE70;
          v16 = &unk_1E5DD20EBE4;
        }
        else
        {
          v12 = 768;
          if ( v13 == 768 )
          {
            v15 = &unk_1E5DD20F070;
            v16 = &unk_1E5DD20EBE5;
          }
          else
          {
            v12 = 1024;
            if ( v13 != 1024 )
            {
              v14 = -135;
              sub_1E5DD107710((__int64)v18);
              sub_1E5DD107710((__int64)v19);
              sub_1E5DD107710((__int64)v20);
              sub_1E5DD107710((__int64)v21);
              return v14;
            }
            v15 = &unk_1E5DD20F370;
            v16 = &unk_1E5DD20EBE6;
          }
        }
      }
    }
    v17 = sub_1E5DD10A950(v18, (__int64)v15, v12);
    if ( v17 || (v17 = sub_1E5DD10A950(v19, (__int64)v16, 1u)) != 0 )
    {
      v14 = sub_1E5DD0F9D70(v17);
      if ( v14 )
      {
LABEL_24:
        sub_1E5DD107710((__int64)v18);
        sub_1E5DD107710((__int64)v19);
        sub_1E5DD107710((__int64)v20);
        sub_1E5DD107710((__int64)v21);
        if ( !v14 && v10 )
          return (unsigned int)sub_1E5DD0F9D70(v10);
        return v14;
      }
    }
    else
    {
      v14 = 0;
    }
    v10 = sub_1E5DD10A950(v20, (__int64)a2, a3);
    if ( !v10 )
    {
      v10 = sub_1E5DD107220((int)v21, (int)v19, (int)v20, (__int64)v18, 0);
      if ( !v10 )
      {
        v10 = sub_1E5DD10B530((__int64)v21, (__int64)a4, v13);
        if ( !v10 )
          *a6 = v13;
      }
    }
    goto LABEL_24;
  }
  if ( a3 > a5 )
    return 4294967158LL;
  memmove(a4, a2, a3);
  memset(&a4[a3], 0, a5 - a3);
  *a6 = a3;
  return 0;
}

