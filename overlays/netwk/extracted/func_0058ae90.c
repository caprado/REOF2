void func_0058ae90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0058ae90: addiu $sp, $sp, -0x40
    at = 0x6b << 16;                                            // 0x0058ae94: lui $at, 0x6b
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0058ae98: sd $ra, 0x30($sp)
    v0 = 0x1f;                                                  // 0x0058ae9c: addiu $v0, $zero, 0x1f
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058aea0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058aea4: sq $s1, 0x10($sp)
    s2 = 0x36 << 16;                                            // 0x0058aea8: lui $s2, 0x36
    *(vec128_t*)(sp) = s0;                                      // 0x0058aeac: sq $s0, 0($sp)
    s2 = 0x0035fa80;  // s2 + -0x580                            // 0x0058aeb0: addiu $s2, $s2, -0x580
    v1 = g_006ae221;  // Global at 0x006ae221                   // 0x0058aeb4: lbu $v1, -0x1ddf($at)
    if (v1 == v0) goto label_0x58b1c8;                          // 0x0058aeb8: beq $v1, $v0, 0x58b1c8
    s1 = 0;                                                     // 0x0058aebc: move $s1, $zero
    v0 = 0x1e;                                                  // 0x0058aec0: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x58b1bc;                          // 0x0058aec4: beq $v1, $v0, 0x58b1bc
    v0 = v1 + 1;                                                // 0x0058aec8: addiu $v0, $v1, 1
    v0 = 6;                                                     // 0x0058aecc: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x58b1b4;                          // 0x0058aed0: beq $v1, $v0, 0x58b1b4
    v0 = 5;                                                     // 0x0058aed4: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x58b198;                          // 0x0058aed8: beq $v1, $v0, 0x58b198
    /* nop */                                                   // 0x0058aedc: nop 
    v0 = 4;                                                     // 0x0058aee0: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x58b174;                          // 0x0058aee4: beq $v1, $v0, 0x58b174
    /* nop */                                                   // 0x0058aee8: nop 
    v0 = 3;                                                     // 0x0058aeec: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x58b16c;                          // 0x0058aef0: beq $v1, $v0, 0x58b16c
    v0 = v1 + 1;                                                // 0x0058aef4: addiu $v0, $v1, 1
    v0 = 2;                                                     // 0x0058aef8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x58afb8;                          // 0x0058aefc: beq $v1, $v0, 0x58afb8
    a0 = 0x36;                                                  // 0x0058af00: addiu $a0, $zero, 0x36
    v0 = 1;                                                     // 0x0058af04: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x58af5c;                          // 0x0058af08: beq $v1, $v0, 0x58af5c
    /* nop */                                                   // 0x0058af0c: nop 
    if (v1 == 0) goto label_0x58af20;                           // 0x0058af10: beqz $v1, 0x58af20
    /* nop */                                                   // 0x0058af14: nop 
    goto label_0x58b1d0;                                        // 0x0058af18: b 0x58b1d0
    v0 = s1;                                                    // 0x0058af1c: move $v0, $s1
label_0x58af20:
    func_0058ae10();  // 58ae10                                 // 0x0058af20: jal 0x58ae10
    /* nop */                                                   // 0x0058af24: nop 
    if (v0 == 0) goto label_0x58b1cc;                           // 0x0058af28: beqz $v0, 0x58b1cc
    at = 0x6b << 16;                                            // 0x0058af2c: lui $at, 0x6b
    g_006ae230 = 0;  // Global at 0x006ae230                    // 0x0058af30: sb $zero, -0x1dd0($at)
    at = 0x6b << 16;                                            // 0x0058af34: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058af38: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058af3c: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058af40: lui $at, 0x6b
    func_0058d5a0();  // 58d5a0                                 // 0x0058af44: jal 0x58d5a0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058af48: sb $v0, -0x1ddf($at)
    func_0058d670();  // 58d670                                 // 0x0058af4c: jal 0x58d670
    a0 = 0;                                                     // 0x0058af50: move $a0, $zero
    goto label_0x58b1cc;                                        // 0x0058af54: b 0x58b1cc
    /* nop */                                                   // 0x0058af58: nop 
label_0x58af5c:
    func_0058ae70();  // 58ae70                                 // 0x0058af5c: jal 0x58ae70
    /* nop */                                                   // 0x0058af60: nop 
    if (v0 == 0) goto label_0x58b1cc;                           // 0x0058af64: beqz $v0, 0x58b1cc
    at = 0x6b << 16;                                            // 0x0058af68: lui $at, 0x6b
    v0 = 0xa;                                                   // 0x0058af6c: addiu $v0, $zero, 0xa
    v1 = g_006ae221;  // Global at 0x006ae221                   // 0x0058af70: lbu $v1, -0x1ddf($at)
    at = 0x6b << 16;                                            // 0x0058af74: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058af78: sh $v0, -0x1ddc($at)
    v0 = v1 + 1;                                                // 0x0058af7c: addiu $v0, $v1, 1
    at = 0x6b << 16;                                            // 0x0058af80: lui $at, 0x6b
    func_0058da70();  // 58da70                                 // 0x0058af84: jal 0x58da70
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058af88: sb $v0, -0x1ddf($at)
    func_0058da80();  // 58da80                                 // 0x0058af8c: jal 0x58da80
    /* nop */                                                   // 0x0058af90: nop 
    func_0058db20();  // 58db20                                 // 0x0058af94: jal 0x58db20
    /* nop */                                                   // 0x0058af98: nop 
    a0 = 2;                                                     // 0x0058af9c: addiu $a0, $zero, 2
    func_0058db40();  // 58db40                                 // 0x0058afa0: jal 0x58db40
    a1 = 0;                                                     // 0x0058afa4: move $a1, $zero
    func_0058ad60();  // 58ad60                                 // 0x0058afa8: jal 0x58ad60
    /* nop */                                                   // 0x0058afac: nop 
    goto label_0x58b1cc;                                        // 0x0058afb0: b 0x58b1cc
    /* nop */                                                   // 0x0058afb4: nop 
label_0x58afb8:
    func_0058dd40();  // 58dd40                                 // 0x0058afb8: jal 0x58dd40
    /* nop */                                                   // 0x0058afbc: nop 
    func_0058de90();  // 58de90                                 // 0x0058afc0: jal 0x58de90
    a0 = 1;                                                     // 0x0058afc4: addiu $a0, $zero, 1
    at = 0x6b << 16;                                            // 0x0058afc8: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058afcc: lh $v0, -0x1ddc($at)
    if (v0 != 0) goto label_0x58b15c;                           // 0x0058afd0: bnez $v0, 0x58b15c
    /* nop */                                                   // 0x0058afd4: nop 
    func_0058d3b0();  // 58d3b0                                 // 0x0058afd8: jal 0x58d3b0
    /* nop */                                                   // 0x0058afdc: nop 
    v1 = v0 & 2;                                                // 0x0058afe0: andi $v1, $v0, 2
    if (v1 == 0) goto label_0x58b054;                           // 0x0058afe4: beqz $v1, 0x58b054
    at = 0x6b << 16;                                            // 0x0058afe8: lui $at, 0x6b
    s0 = g_006ae228;  // Global at 0x006ae228                   // 0x0058afec: lh $s0, -0x1dd8($at)
    v1 = 1;                                                     // 0x0058aff0: addiu $v1, $zero, 1
    a0 = 2;                                                     // 0x0058aff4: addiu $a0, $zero, 2
label_0x58aff8:
    s0 = s0 + 1;                                                // 0x0058aff8: addiu $s0, $s0, 1
    if (s0 == a0) goto label_0x58b034;                          // 0x0058affc: beq $s0, $a0, 0x58b034
    /* nop */                                                   // 0x0058b000: nop 
    if (s0 == v1) goto label_0x58b014;                          // 0x0058b004: beq $s0, $v1, 0x58b014
    /* nop */                                                   // 0x0058b008: nop 
    goto label_0x58b0b8;                                        // 0x0058b00c: b 0x58b0b8
    /* nop */                                                   // 0x0058b010: nop 
label_0x58b014:
    v0 = *(int8_t*)((s2) + 0xc81);                              // 0x0058b014: lb $v0, 0xc81($s2)
    if (v0 == 0) goto label_0x58aff8;                           // 0x0058b018: beqz $v0, 0x58aff8
    /* nop */                                                   // 0x0058b01c: nop 
    func_0058d380();  // 58d380                                 // 0x0058b020: jal 0x58d380
    /* nop */                                                   // 0x0058b024: nop 
    at = 0x6b << 16;                                            // 0x0058b028: lui $at, 0x6b
    goto label_0x58b0b8;                                        // 0x0058b02c: b 0x58b0b8
    g_006ae228 = s0;  // Global at 0x006ae228                   // 0x0058b030: sh $s0, -0x1dd8($at)
label_0x58b034:
    v0 = *(int8_t*)((s2) + 0x960);                              // 0x0058b034: lb $v0, 0x960($s2)
    if (v0 == 0) goto label_0x58aff8;                           // 0x0058b038: beqz $v0, 0x58aff8
    /* nop */                                                   // 0x0058b03c: nop 
    func_0058d380();  // 58d380                                 // 0x0058b040: jal 0x58d380
    /* nop */                                                   // 0x0058b044: nop 
    at = 0x6b << 16;                                            // 0x0058b048: lui $at, 0x6b
    goto label_0x58b0b8;                                        // 0x0058b04c: b 0x58b0b8
    g_006ae228 = s0;  // Global at 0x006ae228                   // 0x0058b050: sh $s0, -0x1dd8($at)
label_0x58b054:
    v0 = v0 & 1;                                                // 0x0058b054: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x58b0b8;                           // 0x0058b058: beqz $v0, 0x58b0b8
    /* nop */                                                   // 0x0058b05c: nop 
    at = 0x6b << 16;                                            // 0x0058b060: lui $at, 0x6b
    s0 = g_006ae228;  // Global at 0x006ae228                   // 0x0058b064: lh $s0, -0x1dd8($at)
    v1 = 1;                                                     // 0x0058b068: addiu $v1, $zero, 1
label_0x58b06c:
    s0 = s0 + -1;                                               // 0x0058b06c: addiu $s0, $s0, -1
    if (s0 == v1) goto label_0x58b09c;                          // 0x0058b070: beq $s0, $v1, 0x58b09c
    /* nop */                                                   // 0x0058b074: nop 
    if (s0 == 0) goto label_0x58b088;                           // 0x0058b078: beqz $s0, 0x58b088
    /* nop */                                                   // 0x0058b07c: nop 
    goto label_0x58b0b8;                                        // 0x0058b080: b 0x58b0b8
    /* nop */                                                   // 0x0058b084: nop 
label_0x58b088:
    func_0058d380();  // 58d380                                 // 0x0058b088: jal 0x58d380
    /* nop */                                                   // 0x0058b08c: nop 
    at = 0x6b << 16;                                            // 0x0058b090: lui $at, 0x6b
    goto label_0x58b0b8;                                        // 0x0058b094: b 0x58b0b8
    g_006ae228 = s0;  // Global at 0x006ae228                   // 0x0058b098: sh $s0, -0x1dd8($at)
label_0x58b09c:
    v0 = *(int8_t*)((s2) + 0xc81);                              // 0x0058b09c: lb $v0, 0xc81($s2)
    if (v0 == 0) goto label_0x58b06c;                           // 0x0058b0a0: beqz $v0, 0x58b06c
    /* nop */                                                   // 0x0058b0a4: nop 
    func_0058d380();  // 58d380                                 // 0x0058b0a8: jal 0x58d380
    /* nop */                                                   // 0x0058b0ac: nop 
    at = 0x6b << 16;                                            // 0x0058b0b0: lui $at, 0x6b
    g_006ae228 = s0;  // Global at 0x006ae228                   // 0x0058b0b4: sh $s0, -0x1dd8($at)
label_0x58b0b8:
    at = 0x6b << 16;                                            // 0x0058b0b8: lui $at, 0x6b
    v0 = g_006ae228;  // Global at 0x006ae228                   // 0x0058b0bc: lh $v0, -0x1dd8($at)
    v0 = v0 + 0x2d;                                             // 0x0058b0c0: addiu $v0, $v0, 0x2d
    func_0058dd40();  // 58dd40                                 // 0x0058b0c4: jal 0x58dd40
    a0 = v0 & 0xff;                                             // 0x0058b0c8: andi $a0, $v0, 0xff
    func_0058d450();  // 58d450                                 // 0x0058b0cc: jal 0x58d450
    /* nop */                                                   // 0x0058b0d0: nop 
    if (v0 == 0) goto label_0x58b13c;                           // 0x0058b0d4: beqz $v0, 0x58b13c
    a0 = 0x200;                                                 // 0x0058b0d8: addiu $a0, $zero, 0x200
    func_0058d9c0();  // 58d9c0                                 // 0x0058b0dc: jal 0x58d9c0
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x0058b0e0: sb $zero, -0x61f8($gp)
    func_0058d9c0();  // 58d9c0                                 // 0x0058b0e4: jal 0x58d9c0
    a0 = 2;                                                     // 0x0058b0e8: addiu $a0, $zero, 2
    func_0058d9c0();  // 58d9c0                                 // 0x0058b0ec: jal 0x58d9c0
    a0 = 4;                                                     // 0x0058b0f0: addiu $a0, $zero, 4
    at = 0x6b << 16;                                            // 0x0058b0f4: lui $at, 0x6b
    v0 = 2;                                                     // 0x0058b0f8: addiu $v0, $zero, 2
    v1 = g_006ae228;  // Global at 0x006ae228                   // 0x0058b0fc: lh $v1, -0x1dd8($at)
    if (v1 == v0) goto label_0x58b124;                          // 0x0058b100: beq $v1, $v0, 0x58b124
    /* nop */                                                   // 0x0058b104: nop 
    v0 = 1;                                                     // 0x0058b108: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x58b124;                          // 0x0058b10c: beq $v1, $v0, 0x58b124
    /* nop */                                                   // 0x0058b110: nop 
    if (v1 == 0) goto label_0x58b124;                           // 0x0058b114: beqz $v1, 0x58b124
    /* nop */                                                   // 0x0058b118: nop 
    goto label_0x58b1cc;                                        // 0x0058b11c: b 0x58b1cc
    /* nop */                                                   // 0x0058b120: nop 
label_0x58b124:
    at = 0x6b << 16;                                            // 0x0058b124: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b128: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058b12c: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058b130: lui $at, 0x6b
    goto label_0x58b1cc;                                        // 0x0058b134: b 0x58b1cc
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b138: sb $v0, -0x1ddf($at)
label_0x58b13c:
    func_0058d460();  // 58d460                                 // 0x0058b13c: jal 0x58d460
    /* nop */                                                   // 0x0058b140: nop 
    if (v0 == 0) goto label_0x58b1cc;                           // 0x0058b144: beqz $v0, 0x58b1cc
    /* nop */                                                   // 0x0058b148: nop 
    v0 = 0x1e;                                                  // 0x0058b14c: addiu $v0, $zero, 0x1e
    at = 0x6b << 16;                                            // 0x0058b150: lui $at, 0x6b
    goto label_0x58b1cc;                                        // 0x0058b154: b 0x58b1cc
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b158: sb $v0, -0x1ddf($at)
label_0x58b15c:
    v0 = v0 + -1;                                               // 0x0058b15c: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058b160: lui $at, 0x6b
    goto label_0x58b1cc;                                        // 0x0058b164: b 0x58b1cc
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058b168: sh $v0, -0x1ddc($at)
label_0x58b16c:
    at = 0x6b << 16;                                            // 0x0058b16c: lui $at, 0x6b
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b170: sb $v0, -0x1ddf($at)
label_0x58b174:
    at = 0x6b << 16;                                            // 0x0058b174: lui $at, 0x6b
    a0 = 0x80;                                                  // 0x0058b178: addiu $a0, $zero, 0x80
    v0 = g_006ae228;  // Global at 0x006ae228                   // 0x0058b17c: lh $v0, -0x1dd8($at)
    func_0058d9c0();  // 58d9c0                                 // 0x0058b180: jal 0x58d9c0
    s1 = v0 + 1;                                                // 0x0058b184: addiu $s1, $v0, 1
    func_0058d9c0();  // 58d9c0                                 // 0x0058b188: jal 0x58d9c0
    a0 = 0x100;                                                 // 0x0058b18c: addiu $a0, $zero, 0x100
    goto label_0x58b1cc;                                        // 0x0058b190: b 0x58b1cc
    /* nop */                                                   // 0x0058b194: nop 
label_0x58b198:
    v0 = v1 + 1;                                                // 0x0058b198: addiu $v0, $v1, 1
    at = 0x6b << 16;                                            // 0x0058b19c: lui $at, 0x6b
    a0 = 0x80;                                                  // 0x0058b1a0: addiu $a0, $zero, 0x80
    func_0058d9c0();  // 58d9c0                                 // 0x0058b1a4: jal 0x58d9c0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b1a8: sb $v0, -0x1ddf($at)
    func_0058d9c0();  // 58d9c0                                 // 0x0058b1ac: jal 0x58d9c0
    a0 = 0x100;                                                 // 0x0058b1b0: addiu $a0, $zero, 0x100
label_0x58b1b4:
    goto label_0x58b1cc;                                        // 0x0058b1b4: b 0x58b1cc
    s1 = -1;                                                    // 0x0058b1b8: addiu $s1, $zero, -1
label_0x58b1bc:
    at = 0x6b << 16;                                            // 0x0058b1bc: lui $at, 0x6b
    func_0058d9a0();  // 58d9a0                                 // 0x0058b1c0: jal 0x58d9a0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b1c4: sb $v0, -0x1ddf($at)
label_0x58b1c8:
    s1 = -1;                                                    // 0x0058b1c8: addiu $s1, $zero, -1
label_0x58b1cc:
    v0 = s1;                                                    // 0x0058b1cc: move $v0, $s1
label_0x58b1d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058b1d0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058b1d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058b1d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058b1dc: lq $s0, 0($sp)
    return;                                                     // 0x0058b1e0: jr $ra
    sp = sp + 0x40;                                             // 0x0058b1e4: addiu $sp, $sp, 0x40
}