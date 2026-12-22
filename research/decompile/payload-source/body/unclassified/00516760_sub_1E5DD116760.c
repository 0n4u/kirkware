// RVA 0x516760  size 385 B  kind function
// class -
// symbol sub_1E5DD116760  category unclassified
// body is Hex-Rays output, unmodified: 00516760.c
// RVA 0x516760  EA 0x1E5DD116760  size 385
// name sub_1E5DD116760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD116760(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v7; // esi
  unsigned __int64 v8; // r8
  unsigned int v9; // edi
  void *v11; // rdx
  int v12; // eax
  _BYTE v13[16]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF

  v7 = -110;
  sub_1E5DD108220((__int64)v14);
  sub_1E5DD108220((__int64)v13);
  v8 = 256;
  if ( a3 == 256 )
  {
    v11 = &unk_1E5DD20EBF0;
  }
  else
  {
    v8 = 384;
    if ( a3 == 384 )
    {
      v11 = &unk_1E5DD20ECF0;
    }
    else
    {
      v8 = 512;
      if ( a3 == 512 )
      {
        v11 = &unk_1E5DD20EE70;
      }
      else
      {
        v8 = 768;
        if ( a3 == 768 )
        {
          v11 = &unk_1E5DD20F070;
        }
        else
        {
          v8 = 1024;
          if ( a3 != 1024 )
          {
            v9 = -135;
            sub_1E5DD107710((__int64)v14);
            sub_1E5DD107710((__int64)v13);
            return v9;
          }
          v11 = &unk_1E5DD20F370;
        }
      }
    }
  }
  v12 = sub_1E5DD10A950(v14, (__int64)v11, v8);
  if ( v12 )
  {
    v9 = sub_1E5DD0F9D70(v12);
    if ( v9 )
      goto LABEL_21;
  }
  else
  {
    v9 = 0;
  }
  v7 = sub_1E5DD10A8B0((__int64)v13, 3, (__int64)v14, (__int64)sub_1E5DD117780, 0);
  if ( !v7 )
  {
    v7 = sub_1E5DD10B3C0((__int64)v13, (__int64)v13, 1);
    if ( !v7 )
    {
      v7 = sub_1E5DD10B530((__int64)v13, a2, a3);
      if ( !v7 )
        *a4 = a3;
    }
  }
LABEL_21:
  sub_1E5DD107710((__int64)v14);
  sub_1E5DD107710((__int64)v13);
  if ( v9 || !v7 )
    return v9;
  return sub_1E5DD0F9D70(v7);
}

