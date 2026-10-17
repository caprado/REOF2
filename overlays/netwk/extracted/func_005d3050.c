void func_005d3050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005d3050: addiu $sp, $sp, -0x50
    at = 0x63 << 16;                                            // 0x005d3054: lui $at, 0x63
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005d3058: sd $ra, 0x30($sp)
    v1 = 6;                                                     // 0x005d305c: addiu $v1, $zero, 6
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d3060: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d3064: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d3068: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x40) = a0;                             // 0x005d306c: sd $a0, 0x40($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d3070: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d31dc;                          // 0x005d3074: beq $a0, $v1, 0x5d31dc
    a1 = *(int8_t*)((sp) + 0x41);                               // 0x005d3078: lb $a1, 0x41($sp)
    at = 0x63 << 16;                                            // 0x005d307c: lui $at, 0x63
    v1 = 9;                                                     // 0x005d3080: addiu $v1, $zero, 9
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005d3084: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5d31dc;                          // 0x005d3088: bne $a0, $v1, 0x5d31dc
    /* nop */                                                   // 0x005d308c: nop 
    a0 = *(int8_t*)((sp) + 0x40);                               // 0x005d3090: lb $a0, 0x40($sp)
    v1 = 2;                                                     // 0x005d3094: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5d30d4;                          // 0x005d3098: bne $a0, $v1, 0x5d30d4
    /* nop */                                                   // 0x005d309c: nop 
    a0 = (int64_t)a1 << 0x38;                                   // 0x005d30a0: dsll32 $a0, $a1, 0x18
    v1 = 0xb;                                                   // 0x005d30a4: addiu $v1, $zero, 0xb
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005d30a8: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x5d31dc;                          // 0x005d30ac: beq $a0, $v1, 0x5d31dc
    v1 = 0xa;                                                   // 0x005d30b0: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5d30c4;                          // 0x005d30b4: beq $a0, $v1, 0x5d30c4
    /* nop */                                                   // 0x005d30b8: nop 
    goto label_0x5d31e0;                                        // 0x005d30bc: b 0x5d31e0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005d30c0: ld $ra, 0x30($sp)
label_0x5d30c4:
    func_0055d0a0();  // 55d0a0                                 // 0x005d30c4: jal 0x55d0a0
    a0 = sp + 0x4c;                                             // 0x005d30c8: addiu $a0, $sp, 0x4c
    goto label_0x5d31dc;                                        // 0x005d30cc: b 0x5d31dc
    /* nop */                                                   // 0x005d30d0: nop 
label_0x5d30d4:
    if (a0 != 0) goto label_0x5d31a4;                           // 0x005d30d4: bnez $a0, 0x5d31a4
    at = 0x63 << 16;                                            // 0x005d30d8: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x005d30dc: lui $a0, 0x63
    func_0055a2c0();  // 55a2c0                                 // 0x005d30e0: jal 0x55a2c0
    a0 = 0x0062d882;  // a0 + -0x277e                           // 0x005d30e4: addiu $a0, $a0, -0x277e
    goto label_0x5d3160;                                        // 0x005d30e8: b 0x5d3160
    s0 = 0;                                                     // 0x005d30ec: move $s0, $zero
label_0x5d30f0:
    v0 = 0x15c;                                                 // 0x005d30f0: addiu $v0, $zero, 0x15c
    v1 = 0x63 << 16;                                            // 0x005d30f4: lui $v1, 0x63
    a1 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x005d30f8: mult $a1, $s0, $v0
    v1 = 0x00628da0;  // v1 + -0x7260                           // 0x005d30fc: addiu $v1, $v1, -0x7260
    s2 = v1 + a1;                                               // 0x005d3100: addu $s2, $v1, $a1
    v0 = s0 + 1;                                                // 0x005d3104: addiu $v0, $s0, 1
    s1 = s2 + 2;                                                // 0x005d3108: addiu $s1, $s2, 2
    a0 = v0 & 0xffff;                                           // 0x005d310c: andi $a0, $v0, 0xffff
    *(uint16_t*)(s2) = v0;                                      // 0x005d3110: sh $v0, 0($s2)
    func_0055a390();  // 55a390                                 // 0x005d3114: jal 0x55a390
    a1 = s1;                                                    // 0x005d3118: move $a1, $s1
    v0 = s0 + 1;                                                // 0x005d311c: addiu $v0, $s0, 1
    a1 = s2 + 0xe;                                              // 0x005d3120: addiu $a1, $s2, 0xe
    func_0055a4f0();  // 55a4f0                                 // 0x005d3124: jal 0x55a4f0
    a0 = v0 & 0xffff;                                           // 0x005d3128: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x005d312c: addiu $v0, $s0, 1
    a1 = s2 + 0xf;                                              // 0x005d3130: addiu $a1, $s2, 0xf
    func_0055b510();  // 55b510                                 // 0x005d3134: jal 0x55b510
    a0 = v0 & 0xffff;                                           // 0x005d3138: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x005d313c: addiu $v0, $s0, 1
    a1 = s2 + 0x14;                                             // 0x005d3140: addiu $a1, $s2, 0x14
    func_0055adb0();  // 55adb0                                 // 0x005d3144: jal 0x55adb0
    a0 = v0 & 0xffff;                                           // 0x005d3148: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x005d314c: addiu $v0, $s0, 1
    a1 = s1;                                                    // 0x005d3150: move $a1, $s1
    func_0055a390();  // 55a390                                 // 0x005d3154: jal 0x55a390
    a0 = v0 & 0xffff;                                           // 0x005d3158: andi $a0, $v0, 0xffff
    s0 = s0 + 1;                                                // 0x005d315c: addiu $s0, $s0, 1
label_0x5d3160:
    at = 0x63 << 16;                                            // 0x005d3160: lui $at, 0x63
    v1 = g_0062d882;  // Global at 0x0062d882                   // 0x005d3164: lhu $v1, -0x277e($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005d3168: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5d30f0;                           // 0x005d316c: bnez $v1, 0x5d30f0
    at = 0x63 << 16;                                            // 0x005d3170: lui $at, 0x63
    v1 = 1;                                                     // 0x005d3174: addiu $v1, $zero, 1
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d3178: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d317c: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x005d3180: sb $v1, -0x2201($at)
    v1 = 0x708;                                                 // 0x005d3184: addiu $v1, $zero, 0x708
    at = 0x63 << 16;                                            // 0x005d3188: lui $at, 0x63
    g_0062e788 = v1;  // Global at 0x0062e788                   // 0x005d318c: sw $v1, -0x1878($at)
    at = 0x63 << 16;                                            // 0x005d3190: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005d3194: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005d3198: lui $at, 0x63
    goto label_0x5d31dc;                                        // 0x005d319c: b 0x5d31dc
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005d31a0: sb $zero, -0x21ff($at)
label_0x5d31a4:
    a0 = 0x63 << 16;                                            // 0x005d31a4: lui $a0, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d31a8: sb $zero, -0x1de5($at)
    v0 = 1;                                                     // 0x005d31ac: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x005d31b0: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x005d31b4: addiu $a0, $a0, -0x1c2c
    g_0062ddff = v0;  // Global at 0x0062ddff                   // 0x005d31b8: sb $v0, -0x2201($at)
    v0 = 0x708;                                                 // 0x005d31bc: addiu $v0, $zero, 0x708
    at = 0x63 << 16;                                            // 0x005d31c0: lui $at, 0x63
    g_0062e788 = v0;  // Global at 0x0062e788                   // 0x005d31c4: sw $v0, -0x1878($at)
    at = 0x63 << 16;                                            // 0x005d31c8: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005d31cc: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005d31d0: lui $at, 0x63
    func_005581a0();  // 5581a0                                 // 0x005d31d4: jal 0x5581a0
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005d31d8: sb $zero, -0x21ff($at)
label_0x5d31dc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005d31dc: ld $ra, 0x30($sp)
label_0x5d31e0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d31e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d31e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d31e8: lq $s0, 0($sp)
    return;                                                     // 0x005d31ec: jr $ra
    sp = sp + 0x50;                                             // 0x005d31f0: addiu $sp, $sp, 0x50
}