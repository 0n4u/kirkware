// RVA 0x516130  size 961 B  kind function
// class -
// symbol sub_1E5DD116130  category unclassified
// body is Hex-Rays output, unmodified: 00516130.c
// RVA 0x516130  EA 0x1E5DD116130  size 961
// name sub_1E5DD116130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD116130(
        unsigned __int16 *a1,
        _BYTE *a2,
        unsigned __int64 a3,
        int a4,
        _BYTE *a5,
        unsigned __int64 a6,
        void *a7,
        unsigned __int64 a8,
        _QWORD *a9)
{
  unsigned __int16 v9; // r10
  unsigned __int64 v11; // rdx
  __int64 result; // rax
  LPVOID *v13; // rdi
  void *v14; // r15
  unsigned int v15; // ebp
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rax
  LPVOID *v21; // rsi
  int v22; // eax
  int v23; // eax
  _QWORD *v24; // rsi
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v31[336]; // [rsp+40h] [rbp-168h] BYREF
  unsigned __int64 v32; // [rsp+1B0h] [rbp+8h] BYREF

  v9 = *a1;
  if ( (*a1 & 0xFF00) == 0x7100 && (a4 & 0xF6FF0000 | 0x9000000) == 0x9020000 )
  {
    v11 = a1[1];
    lpMem[0] = nullptr;
    result = sub_1E5DD115EC0(v9, v11, a2, a3, (__int64 *)lpMem);
    if ( (_DWORD)result )
      return result;
    v13 = nullptr;
    v32 = 0;
    v14 = lpMem[0];
    v15 = (unsigned __int8)sub_1E5DD1176A0(*(unsigned int *)lpMem[0], &v32);
    sub_1E5DD12F7E0(v31);
    v16 = a6;
    v17 = v32;
    v18 = a6;
    if ( (_BYTE)v15 != 65 )
    {
      if ( (a6 & 1) == 0 )
      {
LABEL_9:
        v19 = -135;
        goto LABEL_43;
      }
      v18 = a6 >> 1;
    }
    if ( v32 )
    {
      if ( v18 != (v32 + 7) >> 3 )
        goto LABEL_9;
    }
    else
    {
      v17 = 8 * v18;
    }
    v20 = sub_1E5DD0C5850(1);
    v21 = (LPVOID *)v20;
    if ( !v20 )
    {
      v19 = -141;
      goto LABEL_43;
    }
    sub_1E5DD110650(v20);
    switch ( (_BYTE)v15 )
    {
      case 0x12:
        if ( v17 <= 0x180 )
        {
          if ( v17 != 384 && v17 != 192 && v17 != 224 && v17 != 256 )
            break;
          goto LABEL_46;
        }
        if ( v17 == 521 )
          goto LABEL_46;
        if ( v17 == 528 )
        {
          v17 = 521;
          goto LABEL_46;
        }
        break;
      case 0x17:
        if ( v17 != 192 && v17 != 256 )
          break;
        goto LABEL_46;
      case 0x30:
        if ( ((v17 - 256) & 0xFFFFFFFFFFFFFE7FuLL) != 0 || v17 == 640 )
          break;
        goto LABEL_46;
      case 0x41:
        if ( v17 != 255 )
        {
          if ( v17 == 256 )
          {
            v17 = 255;
          }
          else if ( v17 != 448 )
          {
            break;
          }
        }
LABEL_46:
        v26 = sub_1E5DD1175D0(v15, v17);
        if ( v26 )
        {
          v27 = sub_1E5DD113140((__int64)v21, v26);
          v19 = sub_1E5DD0F9D70(v27);
          if ( !v19 )
          {
            v28 = sub_1E5DD110AE0((__int64)v21, v21 + 26, a5, v16);
            v19 = sub_1E5DD0F9D70(v28);
            if ( !v19 )
            {
              v29 = sub_1E5DD10FE60((__int64)v21, v21 + 26);
              v19 = sub_1E5DD0F9D70(v29);
              if ( !v19 )
              {
                v13 = v21;
                v22 = sub_1E5DD12F700(v31, v21, 1);
                v19 = sub_1E5DD0F9D70(v22);
                if ( !v19 )
                {
                  v23 = sub_1E5DD12F700(v31, v14, 0);
                  v19 = sub_1E5DD0F9D70(v23);
                  if ( !v19 )
                  {
                    v24 = a9;
                    v25 = sub_1E5DD12F4A0((unsigned int)v31, (_DWORD)a9, (_DWORD)a7, a8, (__int64)sub_1E5DD117780, 0);
                    v19 = sub_1E5DD0F9D70(v25);
                    if ( !v19 )
                    {
                      if ( (v32 + 7) >> 3 == *v24 )
                      {
LABEL_44:
                        sub_1E5DD12F610(v31);
                        sub_1E5DD110600((__int64)v13);
                        sub_1E5DD0C58E0(v13);
                        sub_1E5DD110600((__int64)v14);
                        sub_1E5DD0C58E0(v14);
                        return v19;
                      }
                      v19 = -151;
                    }
                  }
                }
LABEL_43:
                sub_1E5DD1016B0(a7, a8);
                goto LABEL_44;
              }
            }
          }
        }
        else
        {
          v19 = -134;
        }
LABEL_37:
        sub_1E5DD110600((__int64)v21);
        sub_1E5DD0C58E0(v21);
        goto LABEL_43;
    }
    v19 = -135;
    goto LABEL_37;
  }
  return 4294967161LL;
}

