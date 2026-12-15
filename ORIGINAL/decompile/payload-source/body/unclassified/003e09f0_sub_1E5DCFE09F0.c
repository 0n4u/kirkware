// RVA 0x3e09f0  size 424 B  kind function
// class -
// symbol sub_1E5DCFE09F0  category unclassified
// body is Hex-Rays output, unmodified: 003e09f0.c
// RVA 0x3E09F0  EA 0x1E5DCFE09F0  size 424
// name sub_1E5DCFE09F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE09F0(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v6; // rax
  __int16 v7; // ax
  __int64 v8; // rax
  void *v9; // rbp
  __int64 v10; // rbx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  void *v14; // r14
  __int64 v15; // rax
  __int64 v16; // rbx
  unsigned int v17; // eax
  _BYTE v18[6]; // [rsp+20h] [rbp-58h] BYREF
  __int16 v19; // [rsp+26h] [rbp-52h]
  __int64 v20; // [rsp+38h] [rbp-40h]

  v2 = 0;
  if ( !a1 )
    return 43;
  sub_1E5DCFE0790(a1);
  if ( a2 )
  {
    if ( (unsigned int)sub_1E5DCFE7FD0(a2, v18) )
    {
      return 26;
    }
    else
    {
      v6 = off_1E5DD2F6DB0(a2);
      *(_QWORD *)(a1 + 24) = v6;
      if ( v6 )
      {
        v7 = v19 & 0xF000;
        *(_QWORD *)(a1 + 112) = -1;
        if ( v7 == (__int16)0x8000 )
        {
          *(_QWORD *)(a1 + 112) = v20;
          *(_QWORD *)(a1 + 40) = sub_1E5DCFE1160;
        }
        *(_QWORD *)(a1 + 32) = sub_1E5DCFE10E0;
        *(_DWORD *)(a1 + 16) = 2;
        *(_QWORD *)(a1 + 48) = sub_1E5DCFE10A0;
        v8 = off_1E5DD2F6DB0(a2);
        v9 = (void *)v8;
        if ( !v8 )
          return 27;
        v10 = v8;
        v11 = sub_1E5DD0BE0F0(v8, 47);
        v12 = sub_1E5DD0BE0F0(v10, 92);
        if ( v11 )
        {
          if ( v12 )
          {
            v13 = v12;
            if ( v11 > v12 )
              v13 = v11;
            v10 = v13 + 1;
          }
          else
          {
            v10 = v11 + 1;
          }
        }
        else if ( v12 )
        {
          v10 = v12 + 1;
        }
        v14 = (void *)off_1E5DD2F6DB0(v10);
        off_1E5DD2F6DA0(v9);
        if ( v14 )
        {
          off_1E5DD2F6DA0(*(LPVOID *)(a1 + 96));
          *(_QWORD *)(a1 + 96) = 0;
          v15 = off_1E5DD2F6DB0(v14);
          *(_QWORD *)(a1 + 96) = v15;
          v16 = v15;
          off_1E5DD2F6DA0(v14);
          v17 = 27;
          if ( v16 )
            return 0;
          return v17;
        }
        else
        {
          return 27;
        }
      }
      else
      {
        return 27;
      }
    }
  }
  return v2;
}

