// RVA 0x516940  size 581 B  kind function
// class -
// symbol sub_1E5DD116940  category unclassified
// body is Hex-Rays output, unmodified: 00516940.c
// RVA 0x516940  EA 0x1E5DD116940  size 581
// name sub_1E5DD116940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD116940(
        _WORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 *a8)
{
  int v12; // edi
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  unsigned int v15; // ebx
  void *v16; // rdx
  void *v17; // rbx
  int v18; // eax
  _QWORD v20[2]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-28h] BYREF
  _QWORD v24[2]; // [rsp+70h] [rbp-18h] BYREF

  v12 = -110;
  if ( a3 != a5 || a3 > a7 || (*a1 & 0xFF00) != 0x7200 )
    return 4294967161LL;
  sub_1E5DD108220((__int64)v20);
  sub_1E5DD108220((__int64)v24);
  sub_1E5DD108220((__int64)v21);
  sub_1E5DD108220((__int64)v22);
  sub_1E5DD108220((__int64)v23);
  v13 = 256;
  v14 = ((unsigned __int64)(unsigned __int16)a1[1] + 7) >> 3;
  if ( v14 == 256 )
  {
    v16 = &unk_1E5DD20EBF0;
    v17 = &unk_1E5DD20EBE2;
    goto LABEL_15;
  }
  v13 = 384;
  if ( v14 == 384 )
  {
    v16 = &unk_1E5DD20ECF0;
    v17 = &unk_1E5DD20EBE3;
    goto LABEL_15;
  }
  v13 = 512;
  if ( v14 == 512 )
  {
    v16 = &unk_1E5DD20EE70;
    v17 = &unk_1E5DD20EBE4;
    goto LABEL_15;
  }
  v13 = 768;
  if ( v14 == 768 )
  {
    v16 = &unk_1E5DD20F070;
    v17 = &unk_1E5DD20EBE5;
    goto LABEL_15;
  }
  v13 = 1024;
  if ( v14 == 1024 )
  {
    v16 = &unk_1E5DD20F370;
    v17 = &unk_1E5DD20EBE6;
LABEL_15:
    v18 = sub_1E5DD10A950(v20, (__int64)v16, v13);
    if ( v18 || (v18 = sub_1E5DD10A950(v24, (__int64)v17, 1u)) != 0 )
    {
      v15 = sub_1E5DD0F9D70(v18);
      if ( v15 )
        goto LABEL_24;
    }
    else
    {
      v15 = 0;
    }
    v12 = sub_1E5DD10A950(v21, a4, a5);
    if ( !v12 )
    {
      v12 = sub_1E5DD10A950(v22, a2, a3);
      if ( !v12 )
      {
        v12 = sub_1E5DD107220((int)v23, (int)v22, (int)v21, (__int64)v20, 0);
        if ( !v12 )
        {
          v12 = sub_1E5DD10B530((__int64)v23, a6, a3);
          if ( !v12 )
            *a8 = a3;
        }
      }
    }
    goto LABEL_24;
  }
  v15 = -135;
LABEL_24:
  sub_1E5DD107710((__int64)v20);
  sub_1E5DD107710((__int64)v24);
  sub_1E5DD107710((__int64)v21);
  sub_1E5DD107710((__int64)v22);
  sub_1E5DD107710((__int64)v23);
  if ( !v15 )
  {
    if ( v12 )
      return (unsigned int)sub_1E5DD0F9D70(v12);
  }
  return v15;
}

