// RVA 0xe6b2a8  size 534 B  kind function
// class -
// symbol sub_1E5DDA6B2A8  category unclassified
// body is Hex-Rays output, unmodified: 00e6b2a8.c
// RVA 0xE6B2A8  EA 0x1E5DDA6B2A8  size 534
// name sub_1E5DDA6B2A8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA6B2A8(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  unsigned __int64 v5; // r11
  __int64 v6; // r11
  char *v8; // rbp
  char *v9; // rsi
  int v10; // edi
  __int64 v11; // rdi
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rbp
  __int64 v16; // rcx
  struct _TEB *v17; // rax
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // r11
  char *v21; // rax
  __int64 v22; // rbx
  __int64 i; // rdx
  unsigned __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // r15
  __int64 v28; // rax
  __int64 v29; // r8
  char v30; // zf
  char v31; // sf
  char v32; // of
  unsigned int v33; // eax
  char *v34; // rbx
  __int64 v35; // rbp
  __int64 v36; // rdi
  __int64 v37; // r10
  __int64 v38; // r11
  __int64 v39; // r12
  __int64 v40; // r13
  __int64 v41; // r15
  __int64 v43; // r14
  unsigned __int8 v44; // al
  unsigned __int16 v45; // dx
  _BYTE *v46; // rdi
  __int64 v47; // rcx
  char *v48; // [rsp-80h] [rbp-A8h] BYREF
  char *v49; // [rsp-78h] [rbp-A0h] BYREF
  char *v50; // [rsp-70h] [rbp-98h] BYREF
  __int64 v51; // [rsp-68h] [rbp-90h] BYREF
  __int64 v52; // [rsp-60h] [rbp-88h] BYREF
  __int64 v53; // [rsp-58h] [rbp-80h] BYREF
  char *v54; // [rsp-50h] [rbp-78h] BYREF
  __int64 v55; // [rsp-48h] [rbp-70h] BYREF
  _QWORD v56[4]; // [rsp-40h] [rbp-68h] BYREF
  __int64 v57; // [rsp-20h] [rbp-48h] BYREF
  __int64 v58; // [rsp-18h] [rbp-40h] BYREF
  __int64 v59; // [rsp-10h] [rbp-38h]
  __int64 v60; // [rsp-8h] [rbp-30h]
  __int64 v61; // [rsp+0h] [rbp-28h]
  char *v62; // [rsp+8h] [rbp-20h]
  char *v63; // [rsp+10h] [rbp-18h]
  __int64 v64; // [rsp+18h] [rbp-10h]
  __int64 v65; // [rsp+20h] [rbp-8h]
  char *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v67; // [rsp+38h] [rbp+10h]

  __debugbreak();
  _RSI = v33;
  if ( v31 ^ v32 | v30 )
  {
    v43 = v33;
    v65 = 0x1E5DD995586LL;
    v64 = a2;
    v63 = v34;
    v62 = v34;
    v61 = v35;
    v60 = v33;
    v59 = 1609999970;
    v58 = v39;
    v4 = _InterlockedExchange64(&v58, (__int64)&v58);
    v60 = v36;
    v59 = 1714039658;
    v58 = v35;
    _InterlockedExchange64(&v58, (__int64)&v58);
    v59 = v41;
    v57 = v38;
    v5 = v38 ^ (unsigned __int64)&v57;
    v57 ^= v5;
    v6 = v57 ^ v5;
    v58 = v40;
    v57 = v4;
    v56[3] = v6;
    v56[2] = v37;
    v56[1] = a4;
    v56[0] = a3;
    v55 = v67;
    v54 = (char *)a2;
    _InterlockedExchange64((volatile __int64 *)&v54, (__int64)v56);
    v8 = retaddr - 1539282;
    v9 = retaddr - 1539282;
    v54 = retaddr - 14243206;
    v53 = v36;
    v50 = v34;
    v52 = 1;
    v51 = 384;
    while ( 1 )
    {
      v52 = v41;
      v50 = retaddr - 1539282;
      v51 = (__int64)a1;
      v10 = 32;
      do
      {
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 205), 1, 0) )
        {
          v52 = v53;
          v11 = v53;
          v51 = v37;
          v12 = _InterlockedExchange64(&v51, (__int64)&v53);
          v13 = v53;
          *(_QWORD *)(v8 + 165) = v53;
          v14 = 1;
          v53 = v13;
          v51 = 1;
          v52 = (__int64)v8;
          v15 = _InterlockedExchange64(&v52, (__int64)&v52);
          *(_QWORD *)(v15 + 185) = v13 - 2122495753 + 2134812425;
          v52 = (__int64)v54;
          v16 = (__int64)v54;
          v54 = (char *)v12;
          v53 = v11;
          v17 = NtCurrentTeb();
          if ( (char *)v15 == v9 )
          {
            v53 = v43;
            v54 = (char *)v12;
            v12 = _InterlockedExchange64((volatile __int64 *)&v54, (__int64)&v54);
            *(_QWORD *)(v16 + 12623540) = (unsigned int)v67 | ((_QWORD)v17 << 32);
            v55 = v6;
            v54 = (char *)v4;
            v53 = (__int64)&v54;
            v4 = _InterlockedExchange64((volatile __int64 *)&v54, (__int64)v56);
            v17 = (struct _TEB *)(v16 + 12623540);
            v53 = 290;
            v52 = v15;
            v54 = (char *)(v16 + 2158978115LL);
            v14 = 290;
            *(_QWORD *)(v15 + 290) = v16 + 2158978115LL;
            *(_QWORD *)(v15 + 290) -= 2146354575LL;
          }
          retaddr = a1;
          v54 = (char *)v15;
          v53 = (__int64)v17;
          _InterlockedExchange64(&v53, (__int64)&v55);
          v53 = v61;
          v18 = v61;
          v52 = v41;
          v19 = _InterlockedExchange64(&v52, (__int64)&v54);
          v52 = v6;
          *(_QWORD *)(v15 + 282) = v18;
          v20 = v52;
          v52 = v67;
          v51 = v12;
          _InterlockedExchange64(&v51, (__int64)&v53);
          *(_QWORD *)(v15 + 348) = v16 + v67;
          v21 = (char *)(v16 - 2129187503 + 2143149263);
          v51 = v19;
          v50 = v9;
          v49 = (char *)v20;
          v22 = 157;
          v51 = *(_QWORD *)(v9 + 157);
          v50 = (char *)v14;
          v49 = (char *)v4;
          v48 = (char *)v11;
          v51 ^= 0x3E7E990CuLL;
          for ( i = v51 ^ 0x3E7E990C; (char *)i != v21 && (char *)v15 != v9; i = v51 ^ 0x1D7EE4DD )
          {
            _mm_pause();
            v51 = *(_QWORD *)(v9 + 157);
            v50 = (char *)v20;
            v51 ^= 0x1D7EE4DDuLL;
          }
          if ( (char *)i != v21 )
          {
            v51 = v16;
            v24 = v16 ^ (unsigned __int64)&v51;
            v51 ^= v24;
            v25 = v51 ^ v24;
            v51 = 157;
            v48 = v9;
            v26 = 192;
            v49 = v21;
            v50 = v21;
            while ( v26 )
            {
              *(_QWORD *)v21 += 1604764713LL;
              v49 = (char *)v19;
              v48 = (char *)v4;
              *(_QWORD *)v21 += v25;
              v27 = (__int64)v49;
              *(_QWORD *)v21 -= 1604764713LL;
              v21 += 8;
              v49 = (char *)v40;
              v26 = (unsigned int)(v26 - 1);
              v48 = (char *)v27;
              v19 = _InterlockedExchange64((volatile __int64 *)&v48, (__int64)&v50);
            }
            v49 = v50;
            v28 = (__int64)v50;
            v48 = a1;
            v29 = _InterlockedExchange64((volatile __int64 *)&v48, (__int64)&v50);
            v48 = (char *)v11;
            _InterlockedExchange64((volatile __int64 *)&v48, (__int64)&v50);
            v48 = v49;
            v22 = (__int64)v49;
            v49 = (char *)v28;
            v21 = (char *)_InterlockedExchange64((volatile __int64 *)&v49, (__int64)&v49);
            v49 = (char *)v29;
            v50 = v21;
            *(_QWORD *)&v9[v22] = v21;
          }
          if ( *(char **)(v22 + v15) != v21 )
          {
            v49 = v21;
            v50 = v21;
            *(_QWORD *)(v22 + v15) = v21;
          }
          v50 = (char *)v65;
          v49 = (char *)v65;
          __asm { jmp     qword ptr [rax] }
        }
        v8 += 384;
        --v10;
      }
      while ( v10 );
      v52 = v4;
      v8 = retaddr - 1539282;
      v51 = (__int64)a1;
      a1 = (char *)_InterlockedExchange64(&v51, (__int64)&v53);
      _mm_pause();
    }
  }
  v44 = MEMORY[0x1E60D38D5CC]();
  __outbyte(v45, v44);
  v46 = (_BYTE *)(v36 - 8);
  if ( (int)(*(_DWORD *)(v47 - 65) ^ v47) < 0 )
  {
    *v46 = *(_BYTE *)_RSI;
    JUMPOUT(0x1E5DDA6B32BLL);
  }
  __asm { int     58h; IRQ8 relocated by DESQview 2.26+ }
  __outbyte(v45, v44);
  __asm { outsb }
  JUMPOUT(0x1E5DDA6B2E3LL);
}

