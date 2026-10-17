void func_0058ba80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058ba80: addiu $sp, $sp, -0x20
    at = 0x6b << 16;                                            // 0x0058ba84: lui $at, 0x6b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058ba88: sd $ra, 0x10($sp)
    v1 = 0x16;                                                  // 0x0058ba8c: addiu $v1, $zero, 0x16
    *(vec128_t*)(sp) = s0;                                      // 0x0058ba90: sq $s0, 0($sp)
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058ba94: lbu $v0, -0x1ddf($at)
    if (v0 == v1) goto label_0x58c030;                          // 0x0058ba98: beq $v0, $v1, 0x58c030
    s0 = 0;                                                     // 0x0058ba9c: move $s0, $zero
    v1 = 0x15;                                                  // 0x0058baa0: addiu $v1, $zero, 0x15
    if (v0 == v1) goto label_0x58c00c;                          // 0x0058baa4: beq $v0, $v1, 0x58c00c
    a1 = 0x14;                                                  // 0x0058baa8: addiu $a1, $zero, 0x14
    if (v0 == a1) goto label_0x58bfe8;                          // 0x0058baac: beq $v0, $a1, 0x58bfe8
    a0 = 0;                                                     // 0x0058bab0: move $a0, $zero
    v1 = 0x67;                                                  // 0x0058bab4: addiu $v1, $zero, 0x67
    if (v0 == v1) goto label_0x58bfe0;                          // 0x0058bab8: beq $v0, $v1, 0x58bfe0
    v1 = 0x66;                                                  // 0x0058babc: addiu $v1, $zero, 0x66
    if (v0 == v1) goto label_0x58bfbc;                          // 0x0058bac0: beq $v0, $v1, 0x58bfbc
    /* nop */                                                   // 0x0058bac4: nop 
    v1 = 0x65;                                                  // 0x0058bac8: addiu $v1, $zero, 0x65
    if (v0 == v1) goto label_0x58bf98;                          // 0x0058bacc: beq $v0, $v1, 0x58bf98
    a0 = 0;                                                     // 0x0058bad0: move $a0, $zero
    a2 = 0x64;                                                  // 0x0058bad4: addiu $a2, $zero, 0x64
    if (v0 == a2) goto label_0x58bf28;                          // 0x0058bad8: beq $v0, $a2, 0x58bf28
    at = 0x6b << 16;                                            // 0x0058badc: lui $at, 0x6b
    v1 = 0xf;                                                   // 0x0058bae0: addiu $v1, $zero, 0xf
    if (v0 == v1) goto label_0x58bed8;                          // 0x0058bae4: beq $v0, $v1, 0x58bed8
    at = 0x6b << 16;                                            // 0x0058bae8: lui $at, 0x6b
    a0 = 8;                                                     // 0x0058baec: addiu $a0, $zero, 8
    if (v0 == a0) goto label_0x58be84;                          // 0x0058baf0: beq $v0, $a0, 0x58be84
    at = 0x6b << 16;                                            // 0x0058baf4: lui $at, 0x6b
    v1 = 0xb;                                                   // 0x0058baf8: addiu $v1, $zero, 0xb
    if (v0 == v1) goto label_0x58be3c;                          // 0x0058bafc: beq $v0, $v1, 0x58be3c
    at = 0x6b << 16;                                            // 0x0058bb00: lui $at, 0x6b
    v1 = 9;                                                     // 0x0058bb04: addiu $v1, $zero, 9
    if (v0 == v1) goto label_0x58bdd0;                          // 0x0058bb08: beq $v0, $v1, 0x58bdd0
    at = 0x6b << 16;                                            // 0x0058bb0c: lui $at, 0x6b
    v1 = 5;                                                     // 0x0058bb10: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x58bd18;                          // 0x0058bb14: beq $v0, $v1, 0x58bd18
    a0 = 0x6b << 16;                                            // 0x0058bb18: lui $a0, 0x6b
    a0 = 0x1e;                                                  // 0x0058bb1c: addiu $a0, $zero, 0x1e
    if (v0 == a0) goto label_0x58bce4;                          // 0x0058bb20: beq $v0, $a0, 0x58bce4
    at = 0x6b << 16;                                            // 0x0058bb24: lui $at, 0x6b
    v1 = 0xa;                                                   // 0x0058bb28: addiu $v1, $zero, 0xa
    if (v0 == v1) goto label_0x58bc98;                          // 0x0058bb2c: beq $v0, $v1, 0x58bc98
    at = 0x6b << 16;                                            // 0x0058bb30: lui $at, 0x6b
    v1 = 4;                                                     // 0x0058bb34: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x58bc3c;                          // 0x0058bb38: beq $v0, $v1, 0x58bc3c
    a0 = 0;                                                     // 0x0058bb3c: move $a0, $zero
    v1 = 3;                                                     // 0x0058bb40: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x58bc18;                          // 0x0058bb44: beq $v0, $v1, 0x58bc18
    v1 = 2;                                                     // 0x0058bb48: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x58bbf4;                          // 0x0058bb4c: beq $v0, $v1, 0x58bbf4
    a0 = 1;                                                     // 0x0058bb50: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x58bbac;                          // 0x0058bb54: beq $v0, $a0, 0x58bbac
    at = 0x6b << 16;                                            // 0x0058bb58: lui $at, 0x6b
    if (v0 == 0) goto label_0x58bb6c;                           // 0x0058bb5c: beqz $v0, 0x58bb6c
    /* nop */                                                   // 0x0058bb60: nop 
    goto label_0x58c038;                                        // 0x0058bb64: b 0x58c038
    v0 = s0;                                                    // 0x0058bb68: move $v0, $s0
label_0x58bb6c:
    func_0058ad70();  // 58ad70                                 // 0x0058bb6c: jal 0x58ad70
    /* nop */                                                   // 0x0058bb70: nop 
    if (v0 == 0) goto label_0x58c034;                           // 0x0058bb74: beqz $v0, 0x58c034
    at = 0x6b << 16;                                            // 0x0058bb78: lui $at, 0x6b
    a0 = 0;                                                     // 0x0058bb7c: move $a0, $zero
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058bb80: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058bb84: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058bb88: lui $at, 0x6b
    func_0058d670();  // 58d670                                 // 0x0058bb8c: jal 0x58d670
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058bb90: sb $v0, -0x1ddf($at)
    func_0058d5a0();  // 58d5a0                                 // 0x0058bb94: jal 0x58d5a0
    /* nop */                                                   // 0x0058bb98: nop 
    v0 = 0x1e;                                                  // 0x0058bb9c: addiu $v0, $zero, 0x1e
    at = 0x6b << 16;                                            // 0x0058bba0: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058bba4: b 0x58c034
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058bba8: sh $v0, -0x1dda($at)
label_0x58bbac:
    v1 = g_006ae226;  // Global at 0x006ae226                   // 0x0058bbac: lh $v1, -0x1dda($at)
    v1 = v1 + -1;                                               // 0x0058bbb0: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058bbb4: lui $at, 0x6b
    g_006ae226 = v1;  // Global at 0x006ae226                   // 0x0058bbb8: sh $v1, -0x1dda($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058bbbc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058bbc0: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x58c034;                           // 0x0058bbc4: bnez $v1, 0x58c034
    /* nop */                                                   // 0x0058bbc8: nop 
    at = 0x6b << 16;                                            // 0x0058bbcc: lui $at, 0x6b
    v0 = v0 + 1;                                                // 0x0058bbd0: addiu $v0, $v0, 1
    g_006ae223 = 0;  // Global at 0x006ae223                    // 0x0058bbd4: sb $zero, -0x1ddd($at)
    at = 0x6b << 16;                                            // 0x0058bbd8: lui $at, 0x6b
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058bbdc: sb $v0, -0x1ddf($at)
    at = 0x6b << 16;                                            // 0x0058bbe0: lui $at, 0x6b
    g_006ae224 = 0;  // Global at 0x006ae224                    // 0x0058bbe4: sh $zero, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058bbe8: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058bbec: b 0x58c034
    g_006ae235 = 0;  // Global at 0x006ae235                    // 0x0058bbf0: sb $zero, -0x1dcb($at)
label_0x58bbf4:
    func_0058ae10();  // 58ae10                                 // 0x0058bbf4: jal 0x58ae10
    /* nop */                                                   // 0x0058bbf8: nop 
    if (v0 == 0) goto label_0x58c034;                           // 0x0058bbfc: beqz $v0, 0x58c034
    at = 0x6b << 16;                                            // 0x0058bc00: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058bc04: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058bc08: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058bc0c: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058bc10: b 0x58c034
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058bc14: sb $v0, -0x1ddf($at)
label_0x58bc18:
    func_0058ae70();  // 58ae70                                 // 0x0058bc18: jal 0x58ae70
    /* nop */                                                   // 0x0058bc1c: nop 
    if (v0 == 0) goto label_0x58c034;                           // 0x0058bc20: beqz $v0, 0x58c034
    at = 0x6b << 16;                                            // 0x0058bc24: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058bc28: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058bc2c: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058bc30: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058bc34: b 0x58c034
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058bc38: sb $v0, -0x1ddf($at)
label_0x58bc3c:
    func_0058d5c0();  // 58d5c0                                 // 0x0058bc3c: jal 0x58d5c0
    a2 = 0;                                                     // 0x0058bc40: move $a2, $zero
    if (v0 == 0) goto label_0x58c034;                           // 0x0058bc44: beqz $v0, 0x58c034
    at = 0x6b << 16;                                            // 0x0058bc48: lui $at, 0x6b
    v0 = 0xa;                                                   // 0x0058bc4c: addiu $v0, $zero, 0xa
    g_006ae224 = 0;  // Global at 0x006ae224                    // 0x0058bc50: sh $zero, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058bc54: lui $at, 0x6b
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058bc58: sb $v0, -0x1ddf($at)
    at = 0x6b << 16;                                            // 0x0058bc5c: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058bc60: sh $v0, -0x1dda($at)
    at = 0x6b << 16;                                            // 0x0058bc64: lui $at, 0x6b
    g_006ae223 = 0;  // Global at 0x006ae223                    // 0x0058bc68: sb $zero, -0x1ddd($at)
    at = 0x6b << 16;                                            // 0x0058bc6c: lui $at, 0x6b
    func_0058da70();  // 58da70                                 // 0x0058bc70: jal 0x58da70
    g_006ae2a0 = 0;  // Global at 0x006ae2a0                    // 0x0058bc74: sw $zero, -0x1d60($at)
    func_0058daa0();  // 58daa0                                 // 0x0058bc78: jal 0x58daa0
    /* nop */                                                   // 0x0058bc7c: nop 
    func_0058dc80();  // 58dc80                                 // 0x0058bc80: jal 0x58dc80
    /* nop */                                                   // 0x0058bc84: nop 
    func_0058dc60();  // 58dc60                                 // 0x0058bc88: jal 0x58dc60
    /* nop */                                                   // 0x0058bc8c: nop 
    goto label_0x58c034;                                        // 0x0058bc90: b 0x58c034
    /* nop */                                                   // 0x0058bc94: nop 
label_0x58bc98:
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x0058bc98: lh $v0, -0x1dda($at)
    v0 = v0 + -1;                                               // 0x0058bc9c: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058bca0: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058bca4: sh $v0, -0x1dda($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058bca8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058bcac: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58c034;                            // 0x0058bcb0: bgtz $v0, 0x58c034
    /* nop */                                                   // 0x0058bcb4: nop 
    at = 0x6b << 16;                                            // 0x0058bcb8: lui $at, 0x6b
    v0 = 0x18;                                                  // 0x0058bcbc: addiu $v0, $zero, 0x18
    g_006ae221 = a0;  // Global at 0x006ae221                   // 0x0058bcc0: sb $a0, -0x1ddf($at)
    at = 0x6b << 16;                                            // 0x0058bcc4: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058bcc8: sh $v0, -0x1dda($at)
    v0 = 1;                                                     // 0x0058bccc: addiu $v0, $zero, 1
    at = 0x6b << 16;                                            // 0x0058bcd0: lui $at, 0x6b
    g_006ae235 = v0;  // Global at 0x006ae235                   // 0x0058bcd4: sb $v0, -0x1dcb($at)
    at = 0x6b << 16;                                            // 0x0058bcd8: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058bcdc: b 0x58c034
    g_006ae22a = 0;  // Global at 0x006ae22a                    // 0x0058bce0: sh $zero, -0x1dd6($at)
label_0x58bce4:
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x0058bce4: lh $v0, -0x1dda($at)
    v0 = v0 + -1;                                               // 0x0058bce8: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058bcec: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058bcf0: sh $v0, -0x1dda($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058bcf4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058bcf8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58c034;                            // 0x0058bcfc: bgtz $v0, 0x58c034
    /* nop */                                                   // 0x0058bd00: nop 
    at = 0x6b << 16;                                            // 0x0058bd04: lui $at, 0x6b
    g_006ae221 = v1;  // Global at 0x006ae221                   // 0x0058bd08: sb $v1, -0x1ddf($at)
    at = 0x6b << 16;                                            // 0x0058bd0c: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058bd10: b 0x58c034
    g_006ae226 = 0;  // Global at 0x006ae226                    // 0x0058bd14: sh $zero, -0x1dda($at)
label_0x58bd18:
    func_0058ba30();  // 58ba30                                 // 0x0058bd18: jal 0x58ba30
    a0 = 0x006ae22a;  // a0 + -0x1dd6                           // 0x0058bd1c: addiu $a0, $a0, -0x1dd6
    if (v0 == 0) goto label_0x58bd34;                           // 0x0058bd20: beqz $v0, 0x58bd34
    a0 = 0x6b << 16;                                            // 0x0058bd24: lui $a0, 0x6b
    v0 = 0x3d;                                                  // 0x0058bd28: addiu $v0, $zero, 0x3d
    at = 0x6b << 16;                                            // 0x0058bd2c: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058bd30: sh $v0, -0x1dda($at)
label_0x58bd34:
    a1 = 0x6b << 16;                                            // 0x0058bd34: lui $a1, 0x6b
    a2 = 0x6b << 16;                                            // 0x0058bd38: lui $a2, 0x6b
    a0 = 0x006ae223;  // a0 + -0x1ddd                           // 0x0058bd3c: addiu $a0, $a0, -0x1ddd
    a1 = 0x006ae226;  // a1 + -0x1dda                           // 0x0058bd40: addiu $a1, $a1, -0x1dda
    func_006af090();  // 6af090                                 // 0x0058bd44: jal 0x6af090
    a2 = 0x006ae224;  // a2 + -0x1ddc                           // 0x0058bd48: addiu $a2, $a2, -0x1ddc
    if (v0 >= 0) goto label_0x58bd94;                           // 0x0058bd4c: bgez $v0, 0x58bd94
    at = 0x6b << 16;                                            // 0x0058bd50: lui $at, 0x6b
    v0 = 0xf;                                                   // 0x0058bd54: addiu $v0, $zero, 0xf
    g_006ae222 = 0;  // Global at 0x006ae222                    // 0x0058bd58: sb $zero, -0x1dde($at)
    at = 0x6b << 16;                                            // 0x0058bd5c: lui $at, 0x6b
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058bd60: sb $v0, -0x1ddf($at)
    v0 = 0x38;                                                  // 0x0058bd64: addiu $v0, $zero, 0x38
    at = 0x6b << 16;                                            // 0x0058bd68: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058bd6c: sh $v0, -0x1dda($at)
    v0 = 2;                                                     // 0x0058bd70: addiu $v0, $zero, 2
    at = 0x6b << 16;                                            // 0x0058bd74: lui $at, 0x6b
    g_006ae235 = v0;  // Global at 0x006ae235                   // 0x0058bd78: sb $v0, -0x1dcb($at)
    at = 0x6b << 16;                                            // 0x0058bd7c: lui $at, 0x6b
    func_006af080();  // 6af080                                 // 0x0058bd80: jal 0x6af080
    g_006ae223 = 0;  // Global at 0x006ae223                    // 0x0058bd84: sb $zero, -0x1ddd($at)
    at = 0x6b << 16;                                            // 0x0058bd88: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058bd8c: b 0x58c034
    g_006ae2a0 = v0;  // Global at 0x006ae2a0                   // 0x0058bd90: sw $v0, -0x1d60($at)
label_0x58bd94:
    if (v0 <= 0) goto label_0x58c034;                           // 0x0058bd94: blez $v0, 0x58c034
    at = 0x6b << 16;                                            // 0x0058bd98: lui $at, 0x6b
    v0 = 0xb;                                                   // 0x0058bd9c: addiu $v0, $zero, 0xb
    g_006ae222 = 0;  // Global at 0x006ae222                    // 0x0058bda0: sb $zero, -0x1dde($at)
    at = 0x6b << 16;                                            // 0x0058bda4: lui $at, 0x6b
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058bda8: sb $v0, -0x1ddf($at)
    v0 = 0x18;                                                  // 0x0058bdac: addiu $v0, $zero, 0x18
    at = 0x6b << 16;                                            // 0x0058bdb0: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058bdb4: sh $v0, -0x1dda($at)
    v0 = 3;                                                     // 0x0058bdb8: addiu $v0, $zero, 3
    at = 0x6b << 16;                                            // 0x0058bdbc: lui $at, 0x6b
    g_006ae235 = v0;  // Global at 0x006ae235                   // 0x0058bdc0: sb $v0, -0x1dcb($at)
    at = 0x6b << 16;                                            // 0x0058bdc4: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058bdc8: b 0x58c034
    g_006ae223 = 0;  // Global at 0x006ae223                    // 0x0058bdcc: sb $zero, -0x1ddd($at)
label_0x58bdd0:
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x0058bdd0: lh $v0, -0x1dda($at)
    v0 = v0 + -1;                                               // 0x0058bdd4: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058bdd8: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058bddc: sh $v0, -0x1dda($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058bde0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058bde4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58c034;                            // 0x0058bde8: bgtz $v0, 0x58c034
    /* nop */                                                   // 0x0058bdec: nop 
    at = 0x6b << 16;                                            // 0x0058bdf0: lui $at, 0x6b
    v0 = 0xa;                                                   // 0x0058bdf4: addiu $v0, $zero, 0xa
    g_006ae221 = a0;  // Global at 0x006ae221                   // 0x0058bdf8: sb $a0, -0x1ddf($at)
    at = 0x6b << 16;                                            // 0x0058bdfc: lui $at, 0x6b
    a0 = 0x4000;                                                // 0x0058be00: addiu $a0, $zero, 0x4000
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058be04: sh $v0, -0x1dda($at)
    at = 0x6b << 16;                                            // 0x0058be08: lui $at, 0x6b
    func_0058d9c0();  // 58d9c0                                 // 0x0058be0c: jal 0x58d9c0
    g_006ae224 = 0;  // Global at 0x006ae224                    // 0x0058be10: sh $zero, -0x1ddc($at)
    func_0058d9c0();  // 58d9c0                                 // 0x0058be14: jal 0x58d9c0
    a0 = 0 | 0x8000;                                            // 0x0058be18: ori $a0, $zero, 0x8000
    func_0058d9c0();  // 58d9c0                                 // 0x0058be1c: jal 0x58d9c0
    a0 = 0x200 << 16;                                           // 0x0058be20: lui $a0, 0x200
    func_0058d9c0();  // 58d9c0                                 // 0x0058be24: jal 0x58d9c0
    a0 = 0x2000;                                                // 0x0058be28: addiu $a0, $zero, 0x2000
    func_0058d9c0();  // 58d9c0                                 // 0x0058be2c: jal 0x58d9c0
    a0 = 0x400;                                                 // 0x0058be30: addiu $a0, $zero, 0x400
    goto label_0x58c034;                                        // 0x0058be34: b 0x58c034
    /* nop */                                                   // 0x0058be38: nop 
label_0x58be3c:
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x0058be3c: lh $v0, -0x1dda($at)
    v0 = v0 + -1;                                               // 0x0058be40: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058be44: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058be48: sh $v0, -0x1dda($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058be4c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058be50: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58c034;                            // 0x0058be54: bgtz $v0, 0x58c034
    /* nop */                                                   // 0x0058be58: nop 
    at = 0x6b << 16;                                            // 0x0058be5c: lui $at, 0x6b
    a0 = 0x2000;                                                // 0x0058be60: addiu $a0, $zero, 0x2000
    g_006ae221 = a1;  // Global at 0x006ae221                   // 0x0058be64: sb $a1, -0x1ddf($at)
    at = 0x6b << 16;                                            // 0x0058be68: lui $at, 0x6b
    g_006ae224 = 0;  // Global at 0x006ae224                    // 0x0058be6c: sh $zero, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058be70: lui $at, 0x6b
    func_0058d9c0();  // 58d9c0                                 // 0x0058be74: jal 0x58d9c0
    g_006ae226 = 0;  // Global at 0x006ae226                    // 0x0058be78: sh $zero, -0x1dda($at)
    goto label_0x58c034;                                        // 0x0058be7c: b 0x58c034
    /* nop */                                                   // 0x0058be80: nop 
label_0x58be84:
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x0058be84: lh $v0, -0x1dda($at)
    v0 = v0 + -1;                                               // 0x0058be88: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058be8c: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058be90: sh $v0, -0x1dda($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058be94: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058be98: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58c034;                            // 0x0058be9c: bgtz $v0, 0x58c034
    /* nop */                                                   // 0x0058bea0: nop 
    at = 0x6b << 16;                                            // 0x0058bea4: lui $at, 0x6b
    v0 = 0x13b;                                                 // 0x0058bea8: addiu $v0, $zero, 0x13b
    g_006ae221 = a2;  // Global at 0x006ae221                   // 0x0058beac: sb $a2, -0x1ddf($at)
    at = 0x6b << 16;                                            // 0x0058beb0: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058beb4: sh $v0, -0x1ddc($at)
    v0 = 0xd2;                                                  // 0x0058beb8: addiu $v0, $zero, 0xd2
    at = 0x6b << 16;                                            // 0x0058bebc: lui $at, 0x6b
    func_0058daa0();  // 58daa0                                 // 0x0058bec0: jal 0x58daa0
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058bec4: sh $v0, -0x1dda($at)
    func_0058dd00();  // 58dd00                                 // 0x0058bec8: jal 0x58dd00
    /* nop */                                                   // 0x0058becc: nop 
    goto label_0x58c034;                                        // 0x0058bed0: b 0x58c034
    /* nop */                                                   // 0x0058bed4: nop 
label_0x58bed8:
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x0058bed8: lh $v0, -0x1dda($at)
    v0 = v0 + -1;                                               // 0x0058bedc: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058bee0: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058bee4: sh $v0, -0x1dda($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058bee8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058beec: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58c034;                            // 0x0058bef0: bgtz $v0, 0x58c034
    /* nop */                                                   // 0x0058bef4: nop 
    at = 0x6b << 16;                                            // 0x0058bef8: lui $at, 0x6b
    v0 = 9;                                                     // 0x0058befc: addiu $v0, $zero, 9
    g_006ae224 = 0;  // Global at 0x006ae224                    // 0x0058bf00: sh $zero, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058bf04: lui $at, 0x6b
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058bf08: sb $v0, -0x1ddf($at)
    v0 = 0x2d;                                                  // 0x0058bf0c: addiu $v0, $zero, 0x2d
    at = 0x6b << 16;                                            // 0x0058bf10: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058bf14: sh $v0, -0x1dda($at)
    v0 = 3;                                                     // 0x0058bf18: addiu $v0, $zero, 3
    at = 0x6b << 16;                                            // 0x0058bf1c: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058bf20: b 0x58c034
    g_006ae235 = v0;  // Global at 0x006ae235                   // 0x0058bf24: sb $v0, -0x1dcb($at)
label_0x58bf28:
    v1 = g_006ae224;  // Global at 0x006ae224                   // 0x0058bf28: lh $v1, -0x1ddc($at)
    v1 = v1 + -1;                                               // 0x0058bf2c: addiu $v1, $v1, -1
    at = 0x6b << 16;                                            // 0x0058bf30: lui $at, 0x6b
    g_006ae224 = v1;  // Global at 0x006ae224                   // 0x0058bf34: sh $v1, -0x1ddc($at)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058bf38: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058bf3c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58bf58;                            // 0x0058bf40: bgtz $v1, 0x58bf58
    /* nop */                                                   // 0x0058bf44: nop 
    v0 = v0 + 1;                                                // 0x0058bf48: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058bf4c: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058bf50: b 0x58c034
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058bf54: sb $v0, -0x1ddf($at)
label_0x58bf58:
    at = 0x6b << 16;                                            // 0x0058bf58: lui $at, 0x6b
    v1 = g_006ae224;  // Global at 0x006ae224                   // 0x0058bf5c: lh $v1, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0058bf60: lui $at, 0x6b
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x0058bf64: lh $v0, -0x1dda($at)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0058bf68: slt $at, $v0, $v1
    if (at != 0) goto label_0x58c034;                           // 0x0058bf6c: bnez $at, 0x58c034
    /* nop */                                                   // 0x0058bf70: nop 
    func_0058d450();  // 58d450                                 // 0x0058bf74: jal 0x58d450
    /* nop */                                                   // 0x0058bf78: nop 
    if (v0 == 0) goto label_0x58c034;                           // 0x0058bf7c: beqz $v0, 0x58c034
    at = 0x6b << 16;                                            // 0x0058bf80: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058bf84: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058bf88: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058bf8c: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058bf90: b 0x58c034
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058bf94: sb $v0, -0x1ddf($at)
label_0x58bf98:
    func_0058d5c0();  // 58d5c0                                 // 0x0058bf98: jal 0x58d5c0
    a2 = 1;                                                     // 0x0058bf9c: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x58c034;                           // 0x0058bfa0: beqz $v0, 0x58c034
    at = 0x6b << 16;                                            // 0x0058bfa4: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058bfa8: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058bfac: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058bfb0: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058bfb4: b 0x58c034
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058bfb8: sb $v0, -0x1ddf($at)
label_0x58bfbc:
    func_0058d570();  // 58d570                                 // 0x0058bfbc: jal 0x58d570
    /* nop */                                                   // 0x0058bfc0: nop 
    if (v0 != 0) goto label_0x58c034;                           // 0x0058bfc4: bnez $v0, 0x58c034
    at = 0x6b << 16;                                            // 0x0058bfc8: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058bfcc: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058bfd0: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058bfd4: lui $at, 0x6b
    func_0058d9a0();  // 58d9a0                                 // 0x0058bfd8: jal 0x58d9a0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058bfdc: sb $v0, -0x1ddf($at)
label_0x58bfe0:
    goto label_0x58c034;                                        // 0x0058bfe0: b 0x58c034
    s0 = -1;                                                    // 0x0058bfe4: addiu $s0, $zero, -1
label_0x58bfe8:
    func_0058d5c0();  // 58d5c0                                 // 0x0058bfe8: jal 0x58d5c0
    a2 = 1;                                                     // 0x0058bfec: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x58c034;                           // 0x0058bff0: beqz $v0, 0x58c034
    at = 0x6b << 16;                                            // 0x0058bff4: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058bff8: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058bffc: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058c000: lui $at, 0x6b
    goto label_0x58c034;                                        // 0x0058c004: b 0x58c034
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058c008: sb $v0, -0x1ddf($at)
label_0x58c00c:
    func_0058d570();  // 58d570                                 // 0x0058c00c: jal 0x58d570
    /* nop */                                                   // 0x0058c010: nop 
    if (v0 != 0) goto label_0x58c034;                           // 0x0058c014: bnez $v0, 0x58c034
    at = 0x6b << 16;                                            // 0x0058c018: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058c01c: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058c020: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058c024: lui $at, 0x6b
    func_0058d9a0();  // 58d9a0                                 // 0x0058c028: jal 0x58d9a0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058c02c: sb $v0, -0x1ddf($at)
label_0x58c030:
    s0 = 1;                                                     // 0x0058c030: addiu $s0, $zero, 1
label_0x58c034:
    v0 = s0;                                                    // 0x0058c034: move $v0, $s0
label_0x58c038:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058c038: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058c03c: lq $s0, 0($sp)
    return;                                                     // 0x0058c040: jr $ra
    sp = sp + 0x20;                                             // 0x0058c044: addiu $sp, $sp, 0x20
}