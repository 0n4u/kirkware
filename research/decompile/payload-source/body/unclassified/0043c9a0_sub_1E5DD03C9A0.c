// RVA 0x43c9a0  size 1375 B  kind function
// class -
// symbol sub_1E5DD03C9A0  category unclassified
// body is Hex-Rays output, unmodified: 0043c9a0.c
// RVA 0x43C9A0  EA 0x1E5DD03C9A0  size 1375
// name sub_1E5DD03C9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03C9A0(__int64 a1, int a2, const char *a3, __int64 a4)
{
  unsigned int v8; // ebx
  int v9; // r9d
  _BYTE *v10; // rcx
  const char *v11; // rdx
  unsigned __int8 *v12; // rsi
  unsigned __int8 *v13; // rdi
  unsigned int v14; // eax
  unsigned int v15; // r9d
  int v16; // eax
  const char *v17; // r8
  unsigned __int64 v18; // rsi
  unsigned __int8 *v19; // rdi
  unsigned int v20; // eax
  unsigned __int64 v21; // rsi
  unsigned __int8 *v22; // rdi
  unsigned int v23; // eax
  const char *v24; // r11
  char *v25; // r9
  char *v26; // r8
  const char *v27; // rdi
  const char *v28; // r8
  unsigned __int64 v29; // r14
  unsigned __int8 *v30; // rdi
  unsigned int v31; // esi
  unsigned __int64 v32; // r8
  unsigned int v33; // r10d
  __int64 v34; // rbx
  const char *v35; // rdi
  unsigned int v36; // eax
  __int64 v38; // r8
  int v39; // ecx
  int v40; // eax
  unsigned int v41; // ecx
  char v42; // al
  char v43; // al
  _QWORD v44[9]; // [rsp+60h] [rbp-48h] BYREF
  char v45; // [rsp+C8h] [rbp+20h] BYREF
  char v46; // [rsp+C9h] [rbp+21h]
  char v47; // [rsp+CAh] [rbp+22h]
  char v48; // [rsp+CBh] [rbp+23h]

  sub_1E5DCFE85A0(v44, 100000);
  v8 = 43;
  if ( !*(_BYTE *)(a4 + 26) )
  {
    v9 = *(unsigned __int8 *)(a4 + 25);
    switch ( *(_BYTE *)(a4 + 25) )
    {
      case 1:
        v10 = *(_BYTE **)(a4 + 8);
        if ( *(_QWORD *)(a4 + 16) - (_QWORD)v10 != 1 )
          return v8;
        v11 = "FALSE";
        if ( *v10 )
          v11 = "TRUE";
        v8 = sub_1E5DCFE8500((__int64)v44, (__int64)v11);
        goto LABEL_50;
      case 2:
      case 0xA:
        v12 = *(unsigned __int8 **)(a4 + 16);
        v13 = *(unsigned __int8 **)(a4 + 8);
        if ( v12 == v13 )
          return v8;
        if ( (unsigned __int64)(v12 - v13) <= 4 )
        {
          v15 = (char)*v13 >> 31;
          do
          {
            v16 = *v13++;
            v15 = v16 | (v15 << 8);
          }
          while ( v13 < v12 );
          v17 = byte_1E5DD243C45;
          if ( v15 >= 0xA )
            v17 = "0x";
          v8 = sub_1E5DCFE8520((__int64)v44, (__int64)"%s%x", v17, v15);
        }
        else
        {
          v8 = 0;
          do
          {
            if ( v13 >= v12 )
              break;
            v14 = sub_1E5DCFE8520((__int64)v44, (__int64)"%02x:", *v13++);
            v8 = v14;
          }
          while ( !v14 );
        }
        goto LABEL_50;
      case 3:
        v18 = *(_QWORD *)(a4 + 16);
        v19 = (unsigned __int8 *)(*(_QWORD *)(a4 + 8) + 1LL);
        if ( (unsigned __int64)v19 > v18 )
          return v8;
        v8 = 0;
        do
        {
          if ( (unsigned __int64)v19 >= v18 )
            break;
          v20 = sub_1E5DCFE8520((__int64)v44, (__int64)"%02x:", *v19++);
          v8 = v20;
        }
        while ( !v20 );
        goto LABEL_50;
      case 4:
        v21 = *(_QWORD *)(a4 + 16);
        v22 = *(unsigned __int8 **)(a4 + 8);
        v8 = 0;
        do
        {
          if ( (unsigned __int64)v22 >= v21 )
            break;
          v23 = sub_1E5DCFE8520((__int64)v44, (__int64)"%02x:", *v22++);
          v8 = v23;
        }
        while ( !v23 );
        goto LABEL_50;
      case 5:
        v8 = sub_1E5DCFE8560((__int64)v44, (__int64)byte_1E5DD243C45, 1);
        goto LABEL_50;
      case 6:
        v8 = sub_1E5DD03C490((__int64)v44, *(_QWORD *)(a4 + 8), *(_QWORD *)(a4 + 16), 1);
        goto LABEL_50;
      case 0xC:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x16:
      case 0x1A:
      case 0x1C:
      case 0x1E:
        v29 = *(_QWORD *)(a4 + 16);
        v30 = *(unsigned __int8 **)(a4 + 8);
        v31 = 1;
        v32 = v29 - (_QWORD)v30;
        v33 = 0;
        switch ( v9 )
        {
          case 12:
          case 18:
          case 19:
          case 20:
          case 22:
          case 26:
            goto LABEL_45;
          case 28:
            v31 = 4;
            goto LABEL_45;
          case 30:
            v31 = 2;
LABEL_45:
            if ( v32 % v31 )
              return v8;
            if ( v9 == 12 )
            {
              if ( v32 )
                v33 = sub_1E5DCFE8560((__int64)v44, (__int64)v30, v32);
LABEL_49:
              v8 = v33;
              goto LABEL_50;
            }
            break;
          default:
            return v8;
        }
        break;
      case 0x17:
        v24 = *(const char **)(a4 + 8);
        v25 = *(char **)(a4 + 16);
        v26 = (char *)v24;
        if ( v24 < v25 )
        {
          do
          {
            if ( (unsigned __int8)(*v26 - 48) > 9u )
              break;
            ++v26;
          }
          while ( v26 < v25 );
        }
        v27 = v24 + 10;
        if ( v26 == v24 + 10 )
        {
          v27 = "00";
        }
        else if ( v26 - (v24 + 10) != 2 )
        {
          return v8;
        }
        if ( v26 < v25 )
        {
          if ( *v26 == 90 )
          {
            v28 = "GMT";
            v25 = "";
          }
          else
          {
            v28 = v26 + 1;
          }
          v8 = sub_1E5DCFE8520(
                 (__int64)v44,
                 (__int64)"%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s",
                 (unsigned int)(*v24 < 53) + 19,
                 v24,
                 v24 + 2,
                 v24 + 4,
                 v24 + 6,
                 v24 + 8,
                 v27,
                 (int)v25 - (int)v28,
                 v28);
LABEL_50:
          if ( !v8 )
          {
            if ( *(_BYTE *)(a1 + 1488) )
            {
              v34 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v44);
              v35 = (const char *)sub_1E5DCC0EAB0((__int64)v44);
              v36 = sub_1E5DCFED050(a1, a2, (__int64)a3, (__int64)v35, v34);
              v8 = v36;
              if ( !a2 && !v36 )
                sub_1E5DCFE9190(a1, "   %s: %s", a3, v35);
            }
            sub_1E5DCFE8570((__int64)v44);
          }
        }
        return v8;
      case 0x18:
        v8 = sub_1E5DD03C2C0((__int64)v44, *(const char **)(a4 + 8), *(_QWORD *)(a4 + 16));
        goto LABEL_50;
      default:
        goto LABEL_50;
    }
    while ( 1 )
    {
      if ( (unsigned __int64)v30 >= v29 )
        goto LABEL_49;
      v38 = 1;
      v39 = 0;
      if ( v31 != 2 )
      {
        if ( v31 != 4 )
          goto LABEL_62;
        v39 = v30[1] | (*v30 << 8);
        v30 += 2;
      }
      v39 = *v30++ | (v39 << 8);
LABEL_62:
      v40 = *v30++;
      v41 = v40 | (v39 << 8);
      if ( v41 >= 0x80 )
      {
        if ( v41 >= 0x800 )
        {
          if ( v41 >= 0x10000 )
          {
            if ( v41 >= 0x200000 )
              return 8;
            v38 = 2;
            v48 = v41 & 0x3F | 0x80;
            v41 = (v41 | 0x400000) >> 6;
          }
          v42 = v41;
          v41 = (v41 | 0x20000) >> 6;
          v47 = v42 & 0x3F | 0x80;
          ++v38;
        }
        v43 = v41;
        v41 = (v41 | 0x3000) >> 6;
        v46 = v43 & 0x3F | 0x80;
        ++v38;
      }
      v45 = v41;
      v33 = sub_1E5DCFE8560((__int64)v44, (__int64)&v45, v38);
      if ( v33 )
        goto LABEL_49;
    }
  }
  return v8;
}

