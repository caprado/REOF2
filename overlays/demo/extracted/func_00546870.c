void func_00546870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00546870: addiu $sp, $sp, -0x50
    v1 = 0x4420 << 16;                                          // 0x00546874: lui $v1, 0x4420
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00546878: sq $s4, 0x40($sp)
    at = 0x29 << 16;                                            // 0x0054687c: lui $at, 0x29
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00546880: sq $s3, 0x30($sp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00546884: mtc1 $v1, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00546888: sq $s2, 0x20($sp)
    v0 = 0x1000;                                                // 0x0054688c: addiu $v0, $zero, 0x1000
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00546890: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00546894: sq $s0, 0($sp)
    a2 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x00546898: lw $a2, -0x84($at)
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x0054689c: mtc1 $a2, $f1
    v1 = v0 - a2;                                               // 0x005468a0: subu $v1, $v0, $a2
    v0 = v1 >> 1;                                               // 0x005468a4: sra $v0, $v1, 1
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005468a8: cvt.s.w $f1, $f1
    FPU_F4 = FPU_F1 / FPU_F0;                                   // 0x005468ac: div.s $f4, $f1, $f0
    /* nop */                                                   // 0x005468b0: nop 
    /* nop */                                                   // 0x005468b4: nop 
    if (v1 >= 0) goto label_0x5468c8;                           // 0x005468b8: bgez $v1, 0x5468c8
    /* nop */                                                   // 0x005468bc: nop 
    v0 = v1 + 1;                                                // 0x005468c0: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005468c4: sra $v0, $v0, 1
label_0x5468c8:
    t1 = v0 << 4;                                               // 0x005468c8: sll $t1, $v0, 4
    at = 0x29 << 16;                                            // 0x005468cc: lui $at, 0x29
    v0 = g_0028ff80;  // Global at 0x0028ff80                   // 0x005468d0: lw $v0, -0x80($at)
    v1 = 0x1000;                                                // 0x005468d4: addiu $v1, $zero, 0x1000
    v1 = v1 - v0;                                               // 0x005468d8: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x5468ec;                           // 0x005468dc: bgez $v1, 0x5468ec
    v0 = v1 >> 1;                                               // 0x005468e0: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005468e4: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005468e8: sra $v0, $v0, 1
label_0x5468ec:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005468ec: lw $v1, -0x607c($gp)
    t0 = v0 << 4;                                               // 0x005468f0: sll $t0, $v0, 4
    t3 = 0;                                                     // 0x005468f4: move $t3, $zero
    a3 = 0;                                                     // 0x005468f8: move $a3, $zero
    v0 = *(int32_t*)((v1) + 0x54);                              // 0x005468fc: lw $v0, 0x54($v1)
    v0 = v0 << 1;                                               // 0x00546900: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x00546904: addu $v0, $v0, $v1
    a2 = *(uint16_t*)((v0) + 0x68);                             // 0x00546908: lhu $a2, 0x68($v0)
    v1 = *(uint16_t*)((v0) + 0x78);                             // 0x0054690c: lhu $v1, 0x78($v0)
    goto label_0x546950;                                        // 0x00546910: b 0x546950
    t2 = a2;                                                    // 0x00546914: move $t2, $a2
label_0x546918:
    if (a3 != 0) goto label_0x546938;                           // 0x00546918: bnez $a3, 0x546938
    v0 = t2 >> 1;                                               // 0x0054691c: sra $v0, $t2, 1
    if (t2 >= 0) goto label_0x546934;                           // 0x00546920: bgez $t2, 0x546934
    a3 = t2 & 1;                                                // 0x00546924: andi $a3, $t2, 1
    if (a3 == 0) goto label_0x546934;                           // 0x00546928: beqz $a3, 0x546934
    /* nop */                                                   // 0x0054692c: nop 
    a3 = a3 + -2;                                               // 0x00546930: addiu $a3, $a3, -2
label_0x546934:
    v0 = t2 >> 1;                                               // 0x00546934: sra $v0, $t2, 1
label_0x546938:
    if (t2 >= 0) goto label_0x546948;                           // 0x00546938: bgez $t2, 0x546948
    /* nop */                                                   // 0x0054693c: nop 
    v0 = t2 + 1;                                                // 0x00546940: addiu $v0, $t2, 1
    v0 = v0 >> 1;                                               // 0x00546944: sra $v0, $v0, 1
label_0x546948:
    t2 = v0;                                                    // 0x00546948: move $t2, $v0
    t3 = t3 + 1;                                                // 0x0054694c: addiu $t3, $t3, 1
label_0x546950:
    at = (t2 < 2) ? 1 : 0;                                      // 0x00546950: slti $at, $t2, 2
    if (at == 0) goto label_0x546918;                           // 0x00546954: beqz $at, 0x546918
    /* nop */                                                   // 0x00546958: nop 
    if (a3 == 0) goto label_0x546968;                           // 0x0054695c: beqz $a3, 0x546968
    t2 = v1;                                                    // 0x00546960: move $t2, $v1
    t3 = t3 + 1;                                                // 0x00546964: addiu $t3, $t3, 1
label_0x546968:
    v0 = 0;                                                     // 0x00546968: move $v0, $zero
    goto label_0x5469ac;                                        // 0x0054696c: b 0x5469ac
    t4 = 0;                                                     // 0x00546970: move $t4, $zero
label_0x546974:
    if (t4 != 0) goto label_0x546994;                           // 0x00546974: bnez $t4, 0x546994
    a3 = t2 >> 1;                                               // 0x00546978: sra $a3, $t2, 1
    if (t2 >= 0) goto label_0x546990;                           // 0x0054697c: bgez $t2, 0x546990
    t4 = t2 & 1;                                                // 0x00546980: andi $t4, $t2, 1
    if (t4 == 0) goto label_0x546990;                           // 0x00546984: beqz $t4, 0x546990
    /* nop */                                                   // 0x00546988: nop 
    t4 = t4 + -2;                                               // 0x0054698c: addiu $t4, $t4, -2
label_0x546990:
    a3 = t2 >> 1;                                               // 0x00546990: sra $a3, $t2, 1
label_0x546994:
    if (t2 >= 0) goto label_0x5469a4;                           // 0x00546994: bgez $t2, 0x5469a4
    /* nop */                                                   // 0x00546998: nop 
    a3 = t2 + 1;                                                // 0x0054699c: addiu $a3, $t2, 1
    a3 = a3 >> 1;                                               // 0x005469a0: sra $a3, $a3, 1
label_0x5469a4:
    t2 = a3;                                                    // 0x005469a4: move $t2, $a3
    v0 = v0 + 1;                                                // 0x005469a8: addiu $v0, $v0, 1
label_0x5469ac:
    at = (t2 < 2) ? 1 : 0;                                      // 0x005469ac: slti $at, $t2, 2
    if (at == 0) goto label_0x546974;                           // 0x005469b0: beqz $at, 0x546974
    /* nop */                                                   // 0x005469b4: nop 
    if (t4 == 0) goto label_0x5469c4;                           // 0x005469b8: beqz $t4, 0x5469c4
    /* nop */                                                   // 0x005469bc: nop 
    v0 = v0 + 1;                                                // 0x005469c0: addiu $v0, $v0, 1
label_0x5469c4:
    t5 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005469c4: lw $t5, -0x607c($gp)
    a3 = 0x4f00 << 16;                                          // 0x005469c8: lui $a3, 0x4f00
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x005469cc: mtc1 $a3, $f0
    FPU_F1 = *(float*)((t5) + 0x8c);  // Load float             // 0x005469d0: lwc1 $f1, 0x8c($t5)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005469d4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5469f0;                          // 0x005469d8: bc1t 0x5469f0
    /* nop */                                                   // 0x005469dc: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005469e0: cvt.w.s $f1, $f1
    t2 = FPU_F1;  // move from FPU (bit copy)                   // 0x005469e4: mfc1 $t2, $f1
    goto label_0x546a0c;                                        // 0x005469e8: b 0x546a0c
    FPU_F3 = *(float*)((t5) + 0x94);  // Load float             // 0x005469ec: lwc1 $f3, 0x94($t5)
label_0x5469f0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005469f0: sub.s $f1, $f1, $f0
    a3 = 0x8000 << 16;                                          // 0x005469f4: lui $a3, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005469f8: cvt.w.s $f1, $f1
    t2 = FPU_F1;  // move from FPU (bit copy)                   // 0x005469fc: mfc1 $t2, $f1
    /* nop */                                                   // 0x00546a00: nop 
    t2 = t2 | a3;                                               // 0x00546a04: or $t2, $t2, $a3
    FPU_F3 = *(float*)((t5) + 0x94);  // Load float             // 0x00546a08: lwc1 $f3, 0x94($t5)
label_0x546a0c:
    if (v1 < 0) goto label_0x546a20;                            // 0x00546a0c: bltz $v1, 0x546a20
    t2 = t2 << 4;                                               // 0x00546a10: sll $t2, $t2, 4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00546a14: mtc1 $v1, $f0
    goto label_0x546a3c;                                        // 0x00546a18: b 0x546a3c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546a1c: cvt.s.w $f0, $f0
label_0x546a20:
    t4 = (unsigned)v1 >> 1;                                     // 0x00546a20: srl $t4, $v1, 1
    a3 = v1 & 1;                                                // 0x00546a24: andi $a3, $v1, 1
    t4 = t4 | a3;                                               // 0x00546a28: or $t4, $t4, $a3
    FPU_F0 = t4;  // move to FPU (bit copy)                     // 0x00546a2c: mtc1 $t4, $f0
    /* nop */                                                   // 0x00546a30: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546a34: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00546a38: add.s $f0, $f0, $f0
label_0x546a3c:
    FPU_F1 = *(float*)((gp) + -0x7fa8);  // Load float          // 0x00546a3c: lwc1 $f1, -0x7fa8($gp)
    a3 = 0x4f00 << 16;                                          // 0x00546a40: lui $a3, 0x4f00
    FPU_F2 = FPU_F0 * FPU_F3;                                   // 0x00546a44: mul.s $f2, $f0, $f3
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00546a48: mul.s $f1, $f1, $f2
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x00546a4c: mtc1 $a3, $f0
    /* nop */                                                   // 0x00546a50: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00546a54: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x546a70;                          // 0x00546a58: bc1t 0x546a70
    /* nop */                                                   // 0x00546a5c: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00546a60: cvt.w.s $f1, $f1
    t4 = FPU_F1;  // move from FPU (bit copy)                   // 0x00546a64: mfc1 $t4, $f1
    goto label_0x546a8c;                                        // 0x00546a68: b 0x546a8c
    FPU_F1 = *(float*)((t5) + 0x88);  // Load float             // 0x00546a6c: lwc1 $f1, 0x88($t5)
label_0x546a70:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00546a70: sub.s $f1, $f1, $f0
    a3 = 0x8000 << 16;                                          // 0x00546a74: lui $a3, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00546a78: cvt.w.s $f1, $f1
    t4 = FPU_F1;  // move from FPU (bit copy)                   // 0x00546a7c: mfc1 $t4, $f1
    /* nop */                                                   // 0x00546a80: nop 
    t4 = t4 | a3;                                               // 0x00546a84: or $t4, $t4, $a3
    FPU_F1 = *(float*)((t5) + 0x88);  // Load float             // 0x00546a88: lwc1 $f1, 0x88($t5)
label_0x546a8c:
    a3 = t4 << 4;                                               // 0x00546a8c: sll $a3, $t4, 4
    t4 = 0x4f00 << 16;                                          // 0x00546a90: lui $t4, 0x4f00
    FPU_F0 = t4;  // move to FPU (bit copy)                     // 0x00546a94: mtc1 $t4, $f0
    /* nop */                                                   // 0x00546a98: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00546a9c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x546ab8;                          // 0x00546aa0: bc1t 0x546ab8
    /* nop */                                                   // 0x00546aa4: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00546aa8: cvt.w.s $f1, $f1
    t5 = FPU_F1;  // move from FPU (bit copy)                   // 0x00546aac: mfc1 $t5, $f1
    goto label_0x546ad4;                                        // 0x00546ab0: b 0x546ad4
    t4 = t5 << 4;                                               // 0x00546ab4: sll $t4, $t5, 4
label_0x546ab8:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00546ab8: sub.s $f1, $f1, $f0
    t4 = 0x8000 << 16;                                          // 0x00546abc: lui $t4, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00546ac0: cvt.w.s $f1, $f1
    t5 = FPU_F1;  // move from FPU (bit copy)                   // 0x00546ac4: mfc1 $t5, $f1
    /* nop */                                                   // 0x00546ac8: nop 
    t5 = t5 | t4;                                               // 0x00546acc: or $t5, $t5, $t4
    t4 = t5 << 4;                                               // 0x00546ad0: sll $t4, $t5, 4
label_0x546ad4:
    FPU_F0 = t4;  // move to FPU (bit copy)                     // 0x00546ad4: mtc1 $t4, $f0
    /* nop */                                                   // 0x00546ad8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546adc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F4;                                   // 0x00546ae0: mul.s $f0, $f0, $f4
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00546ae4: cvt.w.s $f0, $f0
    t6 = FPU_F0;  // move from FPU (bit copy)                   // 0x00546ae8: mfc1 $t6, $f0
    if (a2 < 0) goto label_0x546b00;                            // 0x00546aec: bltz $a2, 0x546b00
    /* nop */                                                   // 0x00546af0: nop 
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x00546af4: mtc1 $a2, $f0
    goto label_0x546b1c;                                        // 0x00546af8: b 0x546b1c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546afc: cvt.s.w $f0, $f0
label_0x546b00:
    t5 = (unsigned)a2 >> 1;                                     // 0x00546b00: srl $t5, $a2, 1
    t4 = a2 & 1;                                                // 0x00546b04: andi $t4, $a2, 1
    t5 = t5 | t4;                                               // 0x00546b08: or $t5, $t5, $t4
    FPU_F0 = t5;  // move to FPU (bit copy)                     // 0x00546b0c: mtc1 $t5, $f0
    /* nop */                                                   // 0x00546b10: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546b14: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00546b18: add.s $f0, $f0, $f0
label_0x546b1c:
    FPU_F1 = FPU_F0 * FPU_F3;                                   // 0x00546b1c: mul.s $f1, $f0, $f3
    t4 = 0x4f00 << 16;                                          // 0x00546b20: lui $t4, 0x4f00
    FPU_F0 = t4;  // move to FPU (bit copy)                     // 0x00546b24: mtc1 $t4, $f0
    /* nop */                                                   // 0x00546b28: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00546b2c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x546b48;                          // 0x00546b30: bc1t 0x546b48
    /* nop */                                                   // 0x00546b34: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00546b38: cvt.w.s $f1, $f1
    t5 = FPU_F1;  // move from FPU (bit copy)                   // 0x00546b3c: mfc1 $t5, $f1
    goto label_0x546b64;                                        // 0x00546b40: b 0x546b64
    t4 = t5 << 4;                                               // 0x00546b44: sll $t4, $t5, 4
label_0x546b48:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00546b48: sub.s $f1, $f1, $f0
    t4 = 0x8000 << 16;                                          // 0x00546b4c: lui $t4, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00546b50: cvt.w.s $f1, $f1
    t5 = FPU_F1;  // move from FPU (bit copy)                   // 0x00546b54: mfc1 $t5, $f1
    /* nop */                                                   // 0x00546b58: nop 
    t5 = t5 | t4;                                               // 0x00546b5c: or $t5, $t5, $t4
    t4 = t5 << 4;                                               // 0x00546b60: sll $t4, $t5, 4
label_0x546b64:
    if (t4 < 0) goto label_0x546b78;                            // 0x00546b64: bltz $t4, 0x546b78
    /* nop */                                                   // 0x00546b68: nop 
    FPU_F0 = t4;  // move to FPU (bit copy)                     // 0x00546b6c: mtc1 $t4, $f0
    goto label_0x546b94;                                        // 0x00546b70: b 0x546b94
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546b74: cvt.s.w $f0, $f0
label_0x546b78:
    t5 = (unsigned)t4 >> 1;                                     // 0x00546b78: srl $t5, $t4, 1
    t4 = t4 & 1;                                                // 0x00546b7c: andi $t4, $t4, 1
    t5 = t5 | t4;                                               // 0x00546b80: or $t5, $t5, $t4
    FPU_F0 = t5;  // move to FPU (bit copy)                     // 0x00546b84: mtc1 $t5, $f0
    /* nop */                                                   // 0x00546b88: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546b8c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00546b90: add.s $f0, $f0, $f0
label_0x546b94:
    FPU_F1 = FPU_F0 * FPU_F4;                                   // 0x00546b94: mul.s $f1, $f0, $f4
    t4 = 0x4f00 << 16;                                          // 0x00546b98: lui $t4, 0x4f00
    FPU_F0 = t4;  // move to FPU (bit copy)                     // 0x00546b9c: mtc1 $t4, $f0
    /* nop */                                                   // 0x00546ba0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00546ba4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x546bc0;                          // 0x00546ba8: bc1t 0x546bc0
    /* nop */                                                   // 0x00546bac: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00546bb0: cvt.w.s $f1, $f1
    t5 = FPU_F1;  // move from FPU (bit copy)                   // 0x00546bb4: mfc1 $t5, $f1
    goto label_0x546bd8;                                        // 0x00546bb8: b 0x546bd8
    /* nop */                                                   // 0x00546bbc: nop 
label_0x546bc0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00546bc0: sub.s $f1, $f1, $f0
    t4 = 0x8000 << 16;                                          // 0x00546bc4: lui $t4, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00546bc8: cvt.w.s $f1, $f1
    t5 = FPU_F1;  // move from FPU (bit copy)                   // 0x00546bcc: mfc1 $t5, $f1
    /* nop */                                                   // 0x00546bd0: nop 
    t5 = t5 | t4;                                               // 0x00546bd4: or $t5, $t5, $t4
label_0x546bd8:
    at = 0x29 << 16;                                            // 0x00546bd8: lui $at, 0x29
    t4 = g_0028ff74;  // Global at 0x0028ff74                   // 0x00546bdc: lw $t4, -0x8c($at)
    if (t4 != 0) goto label_0x546bf0;                           // 0x00546be0: bnez $t4, 0x546bf0
    /* nop */                                                   // 0x00546be4: nop 
    t2 = t2 >> 1;                                               // 0x00546be8: sra $t2, $t2, 1
    a3 = (unsigned)a3 >> 1;                                     // 0x00546bec: srl $a3, $a3, 1
label_0x546bf0:
    v0 = (int64_t)v0 << 0x20;                                   // 0x00546bf0: dsll32 $v0, $v0, 0
    t4 = t0 + t2;                                               // 0x00546bf4: addu $t4, $t0, $t2
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x00546bf8: dsrl32 $v0, $v0, 0
    t0 = (int64_t)t3 << 0x20;                                   // 0x00546bfc: dsll32 $t0, $t3, 0
    t7 = v0 << 0x1e;  // 64-bit                                 // 0x00546c00: dsll $t7, $v0, 0x1e
    t1 = t1 + t6;                                               // 0x00546c04: addu $t1, $t1, $t6
    v0 = v1 << 4;                                               // 0x00546c08: sll $v0, $v1, 4
    t0 = (uint64_t)t0 >> 0x20;                                  // 0x00546c0c: dsrl32 $t0, $t0, 0
    v1 = v0 + -8;                                               // 0x00546c10: addiu $v1, $v0, -8
    t2 = (int64_t)t1 << 0x20;                                   // 0x00546c14: dsll32 $t2, $t1, 0
    t8 = t0 << 0x1a;  // 64-bit                                 // 0x00546c18: dsll $t8, $t0, 0x1a
    v0 = t1 + t5;                                               // 0x00546c1c: addu $v0, $t1, $t5
    t0 = (int64_t)v0 << 0x20;                                   // 0x00546c20: dsll32 $t0, $v0, 0
    v1 = (int64_t)v1 << 0x20;                                   // 0x00546c24: dsll32 $v1, $v1, 0
    v0 = t4 + a3;                                               // 0x00546c28: addu $v0, $t4, $a3
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x00546c2c: dsrl32 $v1, $v1, 0
    v0 = (int64_t)v0 << 0x20;                                   // 0x00546c30: dsll32 $v0, $v0, 0
    t1 = v1 << 0x10;  // 64-bit                                 // 0x00546c34: dsll $t1, $v1, 0x10
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00546c38: dsra32 $v0, $v0, 0
    v1 = (int64_t)t4 << 0x20;                                   // 0x00546c3c: dsll32 $v1, $t4, 0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x00546c40: dsra32 $t0, $t0, 0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x00546c44: dsll $v0, $v0, 0x10
    s2 = t0 | v0;                                               // 0x00546c48: or $s2, $t0, $v0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00546c4c: dsra32 $v1, $v1, 0
    v0 = 0x1000 << 16;                                          // 0x00546c50: lui $v0, 0x1000
    a1 = (int64_t)a1 << 0x20;                                   // 0x00546c54: dsll32 $a1, $a1, 0
    t0 = 0x10000008;  // v0 | 8                                 // 0x00546c58: ori $t0, $v0, 8
    a3 = (int64_t)v0 << 0x20;                                   // 0x00546c5c: dsll32 $a3, $v0, 0
    *(uint32_t*)(a0) = t0;                                      // 0x00546c60: sw $t0, 0($a0)
    v0 = 0x5100 << 16;                                          // 0x00546c64: lui $v0, 0x5100
    t0 = 0x51000008;  // v0 | 8                                 // 0x00546c68: ori $t0, $v0, 8
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x00546c6c: sw $zero, 4($a0)
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x00546c70: sw $zero, 8($a0)
    v0 = 3;                                                     // 0x00546c74: addiu $v0, $zero, 3
    v0 = v0 | a3;                                               // 0x00546c78: or $v0, $v0, $a3
    *(uint32_t*)((a0) + 0xc) = t0;                              // 0x00546c7c: sw $t0, 0xc($a0)
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x00546c80: sd $v0, 0x10($a0)
    s1 = -0x10;                                                 // 0x00546c84: addiu $s1, $zero, -0x10
    v0 = 0xe;                                                   // 0x00546c88: addiu $v0, $zero, 0xe
    s4 = (int64_t)s1 << 0x20;                                   // 0x00546c8c: dsll32 $s4, $s1, 0
    *(uint64_t*)((a0) + 0x18) = v0;                             // 0x00546c90: sd $v0, 0x18($a0)
    a3 = 0x3f;                                                  // 0x00546c94: addiu $a3, $zero, 0x3f
    *(uint64_t*)((a0) + 0x20) = 0;                              // 0x00546c98: sd $zero, 0x20($a0)
    v0 = (unsigned)a2 >> 6;                                     // 0x00546c9c: srl $v0, $a2, 6
    *(uint64_t*)((a0) + 0x28) = a3;                             // 0x00546ca0: sd $a3, 0x28($a0)
    v0 = (int64_t)v0 << 0x20;                                   // 0x00546ca4: dsll32 $v0, $v0, 0
    a3 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546ca8: lw $a3, -0x607c($gp)
    a2 = a2 << 4;                                               // 0x00546cac: sll $a2, $a2, 4
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x00546cb0: dsrl32 $v0, $v0, 0
    a2 = a2 + -8;                                               // 0x00546cb4: addiu $a2, $a2, -8
    a2 = (int64_t)a2 << 0x20;                                   // 0x00546cb8: dsll32 $a2, $a2, 0
    v0 = v0 << 0xe;  // 64-bit                                  // 0x00546cbc: dsll $v0, $v0, 0xe
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x00546cc0: dsrl32 $a2, $a2, 0
    t9 = 0x130 << 16;                                           // 0x00546cc4: lui $t9, 0x130
    s3 = a2 | t1;                                               // 0x00546cc8: or $s3, $a2, $t1
    t2 = (int64_t)t2 >> 0x20;                                   // 0x00546ccc: dsra32 $t2, $t2, 0
    a2 = 4;                                                     // 0x00546cd0: addiu $a2, $zero, 4
    v1 = v1 << 0x10;  // 64-bit                                 // 0x00546cd4: dsll $v1, $v1, 0x10
    s0 = *(uint32_t*)((a3) + 0x221c);                           // 0x00546cd8: lwu $s0, 0x221c($a3)
    t6 = (int64_t)a2 << 0x20;                                   // 0x00546cdc: dsll32 $t6, $a2, 0
    t5 = *(uint32_t*)((a3) + 0x2220);                           // 0x00546ce0: lwu $t5, 0x2220($a3)
    a2 = 0x2000 << 16;                                          // 0x00546ce4: lui $a2, 0x2000
    t4 = (int64_t)a2 << 0x20;                                   // 0x00546ce8: dsll32 $t4, $a2, 0
    v1 = t2 | v1;                                               // 0x00546cec: or $v1, $t2, $v1
    a2 = 0x6400 << 16;                                          // 0x00546cf0: lui $a2, 0x6400
    t3 = 6;                                                     // 0x00546cf4: addiu $t3, $zero, 6
    t0 = (int64_t)a2 << 0x20;                                   // 0x00546cf8: dsll32 $t0, $a2, 0
    t2 = 0x60;                                                  // 0x00546cfc: addiu $t2, $zero, 0x60
    t1 = 0x14;                                                  // 0x00546d00: addiu $t1, $zero, 0x14
    a2 = 0x53 << 16;                                            // 0x00546d04: lui $a2, 0x53
    s0 = s0 | v0;                                               // 0x00546d08: or $s0, $s0, $v0
    a1 = (uint64_t)a1 >> 0x20;                                  // 0x00546d0c: dsrl32 $a1, $a1, 0
    s0 = s0 | t9;                                               // 0x00546d10: or $s0, $s0, $t9
    a3 = 0 | 0x8001;                                            // 0x00546d14: ori $a3, $zero, 0x8001
    s0 = t8 | s0;                                               // 0x00546d18: or $s0, $t8, $s0
    t0 = a3 | t0;                                               // 0x00546d1c: or $t0, $a3, $t0
    t7 = t7 | s0;                                               // 0x00546d20: or $t7, $t7, $s0
    a3 = 0x00535310;  // a2 | 0x5310                            // 0x00546d24: ori $a3, $a2, 0x5310
    t5 = (int64_t)t5 << 0x25;                                   // 0x00546d28: dsll32 $t5, $t5, 5
    t6 = t7 | t6;                                               // 0x00546d2c: or $t6, $t7, $t6
    t5 = t5 | t6;                                               // 0x00546d30: or $t5, $t5, $t6
    a2 = 0x156;                                                 // 0x00546d34: addiu $a2, $zero, 0x156
    t4 = t5 | t4;                                               // 0x00546d38: or $t4, $t5, $t4
    s1 = 0xf000 << 16;                                          // 0x00546d3c: lui $s1, 0xf000
    *(uint64_t*)((a0) + 0x30) = t4;                             // 0x00546d40: sd $t4, 0x30($a0)
    v0 = a0 + 0xa0;                                             // 0x00546d44: addiu $v0, $a0, 0xa0
    *(uint64_t*)((a0) + 0x38) = t3;                             // 0x00546d48: sd $t3, 0x38($a0)
    t4 = (uint128_t)0 << 64 | (uint64_t)s4;  // pack two 64-bit // 0x00546d4c: pcpyld $t4, $zero, $s4
    *(uint64_t*)((a0) + 0x40) = t2;                             // 0x00546d50: sd $t2, 0x40($a0)
    t3 = v1 | t4;                                               // 0x00546d54: or $t3, $v1, $t4
    *(uint64_t*)((a0) + 0x48) = t1;                             // 0x00546d58: sd $t1, 0x48($a0)
    v1 = s2 | t4;                                               // 0x00546d5c: or $v1, $s2, $t4
    *(uint64_t*)((a0) + 0x50) = t0;                             // 0x00546d60: sd $t0, 0x50($a0)
    *(uint64_t*)((a0) + 0x58) = a3;                             // 0x00546d64: sd $a3, 0x58($a0)
    *(uint64_t*)((a0) + 0x60) = a2;                             // 0x00546d68: sd $a2, 0x60($a0)
    *(uint64_t*)((a0) + 0x68) = a1;                             // 0x00546d6c: sd $a1, 0x68($a0)
    *(uint64_t*)((a0) + 0x70) = 0;                              // 0x00546d70: sd $zero, 0x70($a0)
    *(uint64_t*)((a0) + 0x78) = t3;                             // 0x00546d74: sd $t3, 0x78($a0)
    *(uint64_t*)((a0) + 0x80) = s3;                             // 0x00546d78: sd $s3, 0x80($a0)
    *(uint64_t*)((a0) + 0x88) = v1;                             // 0x00546d7c: sd $v1, 0x88($a0)
    *(uint32_t*)((a0) + 0x90) = s1;                             // 0x00546d80: sw $s1, 0x90($a0)
    *(uint32_t*)((a0) + 0x94) = 0;                              // 0x00546d84: sw $zero, 0x94($a0)
    *(uint32_t*)((a0) + 0x98) = 0;                              // 0x00546d88: sw $zero, 0x98($a0)
    *(uint32_t*)((a0) + 0x9c) = 0;                              // 0x00546d8c: sw $zero, 0x9c($a0)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00546d90: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00546d94: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00546d98: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00546d9c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00546da0: lq $s0, 0($sp)
    return;                                                     // 0x00546da4: jr $ra
    sp = sp + 0x50;                                             // 0x00546da8: addiu $sp, $sp, 0x50
}