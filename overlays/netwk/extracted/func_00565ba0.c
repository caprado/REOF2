void func_00565ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00565ba0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00565ba4: sd $ra, 0($sp)
    v1 = g_0024b324;  // Global at 0x0024b324 (gp-0x5dcc)       // 0x00565ba8: lb $v1, -0x5dcc($gp)
    if (v1 == 0) goto label_0x565c94;                           // 0x00565bac: beqz $v1, 0x565c94
    /* nop */                                                   // 0x00565bb0: nop 
    v1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00565bb4: lw $v1, -0x5d8c($gp)
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x00565bb8: sb $zero, -0x61f8($gp)
    a0 = v1 + 0x11d;                                            // 0x00565bbc: addiu $a0, $v1, 0x11d
    v1 = *(uint8_t*)((v1) + 0x11d);                             // 0x00565bc0: lbu $v1, 0x11d($v1)
    if (v1 == 0) goto label_0x565c94;                           // 0x00565bc4: beqz $v1, 0x565c94
    /* nop */                                                   // 0x00565bc8: nop 
    func_0056da90();  // 56da90                                 // 0x00565bcc: jal 0x56da90
    /* nop */                                                   // 0x00565bd0: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565bd4: lw $v0, -0x5d94($gp)
    a0 = v0 + 0x55d;                                            // 0x00565bd8: addiu $a0, $v0, 0x55d
    v0 = *(uint8_t*)((v0) + 0x55d);                             // 0x00565bdc: lbu $v0, 0x55d($v0)
    if (v0 == 0) goto label_0x565c14;                           // 0x00565be0: beqz $v0, 0x565c14
    /* nop */                                                   // 0x00565be4: nop 
    func_0010ab20();  // 10ab20                                 // 0x00565be8: jal 0x10ab20
    a1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00565bec: lw $a1, -0x5d8c($gp)
    if (v0 == 0) goto label_0x565c14;                           // 0x00565bf0: beqz $v0, 0x565c14
    /* nop */                                                   // 0x00565bf4: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565bf8: lw $v0, -0x5d94($gp)
    a0 = 0x5f << 16;                                            // 0x00565bfc: lui $a0, 0x5f
    a0 = 0x005f1848;  // a0 + 0x1848                            // 0x00565c00: addiu $a0, $a0, 0x1848
    func_0056f110();  // 56f110                                 // 0x00565c04: jal 0x56f110
    a1 = v0 + 0x55d;                                            // 0x00565c08: addiu $a1, $v0, 0x55d
    goto label_0x565c28;                                        // 0x00565c0c: b 0x565c28
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00565c10: lw $v0, -0x5d8c($gp)
label_0x565c14:
    a1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00565c14: lw $a1, -0x5d8c($gp)
    a0 = 0x5f << 16;                                            // 0x00565c18: lui $a0, 0x5f
    func_0056f110();  // 56f110                                 // 0x00565c1c: jal 0x56f110
    a0 = 0x005f1848;  // a0 + 0x1848                            // 0x00565c20: addiu $a0, $a0, 0x1848
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00565c24: lw $v0, -0x5d8c($gp)
label_0x565c28:
    a0 = 0x5f << 16;                                            // 0x00565c28: lui $a0, 0x5f
    a0 = 0x005f1850;  // a0 + 0x1850                            // 0x00565c2c: addiu $a0, $a0, 0x1850
    func_0056f110();  // 56f110                                 // 0x00565c30: jal 0x56f110
    a1 = v0 + 0x11;                                             // 0x00565c34: addiu $a1, $v0, 0x11
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00565c38: lw $v0, -0x5d8c($gp)
    at = 4 << 16;                                               // 0x00565c3c: lui $at, 4
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565c40: lw $v1, -0x5d98($gp)
    at = 0x0004f97c;  // at | 0xf97c                            // 0x00565c44: ori $at, $at, 0xf97c
    a1 = v0 + 0x11d;                                            // 0x00565c48: addiu $a1, $v0, 0x11d
    func_005763e0();  // 5763e0                                 // 0x00565c4c: jal 0x5763e0
    a0 = v1 + at;                                               // 0x00565c50: addu $a0, $v1, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565c54: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00565c58: lui $at, 4
    at = 0x0004f97c;  // at | 0xf97c                            // 0x00565c5c: ori $at, $at, 0xf97c
    func_0056f080();  // 56f080                                 // 0x00565c60: jal 0x56f080
    a0 = v0 + at;                                               // 0x00565c64: addu $a0, $v0, $at
    v1 = 1;                                                     // 0x00565c68: addiu $v1, $zero, 1
    at = 7 << 16;                                               // 0x00565c6c: lui $at, 7
    g_0024b328 = v1;  // Global at 0x0024b328 (gp-0x5dc8)       // 0x00565c70: sb $v1, -0x5dc8($gp)
    a1 = 3;                                                     // 0x00565c74: addiu $a1, $zero, 3
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565c78: lw $v1, -0x5d98($gp)
    a0 = 4;                                                     // 0x00565c7c: addiu $a0, $zero, 4
    at = v1 + at;                                               // 0x00565c80: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a1;                           // 0x00565c84: sb $a1, -0x717b($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565c88: lw $v1, -0x5d94($gp)
    goto label_0x565d6c;                                        // 0x00565c8c: b 0x565d6c
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x00565c90: sb $a0, 2($v1)
label_0x565c94:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565c94: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00565c98: lui $at, 6
    t0 = 4;                                                     // 0x00565c9c: addiu $t0, $zero, 4
    a3 = 5;                                                     // 0x00565ca0: addiu $a3, $zero, 5
    a2 = 2;                                                     // 0x00565ca4: addiu $a2, $zero, 2
    a1 = 3;                                                     // 0x00565ca8: addiu $a1, $zero, 3
    a0 = 0xc;                                                   // 0x00565cac: addiu $a0, $zero, 0xc
    at = v1 + at;                                               // 0x00565cb0: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdc4) = 0;                              // 0x00565cb4: sb $zero, 0xdc4($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565cb8: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00565cbc: lui $at, 7
    at = v1 + at;                                               // 0x00565cc0: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7182) = t0;                           // 0x00565cc4: sb $t0, -0x7182($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565cc8: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00565ccc: lui $at, 7
    at = v1 + at;                                               // 0x00565cd0: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7181) = a3;                           // 0x00565cd4: sb $a3, -0x7181($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565cd8: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00565cdc: lui $at, 7
    at = v1 + at;                                               // 0x00565ce0: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717e) = a3;                           // 0x00565ce4: sb $a3, -0x717e($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565ce8: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00565cec: lui $at, 7
    at = v1 + at;                                               // 0x00565cf0: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717f) = a3;                           // 0x00565cf4: sb $a3, -0x717f($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565cf8: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00565cfc: lui $at, 7
    at = v1 + at;                                               // 0x00565d00: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7180) = a3;                           // 0x00565d04: sb $a3, -0x7180($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565d08: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00565d0c: lui $at, 7
    at = v1 + at;                                               // 0x00565d10: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717d) = a2;                           // 0x00565d14: sb $a2, -0x717d($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565d18: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00565d1c: lui $at, 7
    at = v1 + at;                                               // 0x00565d20: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717c) = a1;                           // 0x00565d24: sb $a1, -0x717c($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565d28: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00565d2c: lui $at, 7
    at = v1 + at;                                               // 0x00565d30: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a0;                           // 0x00565d34: sb $a0, -0x717b($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565d38: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00565d3c: lui $at, 7
    at = v1 + at;                                               // 0x00565d40: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717a) = a1;                           // 0x00565d44: sb $a1, -0x717a($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565d48: lw $v1, -0x5d94($gp)
    v1 = *(int8_t*)((v1) + 0x36);                               // 0x00565d4c: lb $v1, 0x36($v1)
    if (v1 != 0) goto label_0x565d60;                           // 0x00565d50: bnez $v1, 0x565d60
    /* nop */                                                   // 0x00565d54: nop 
    func_00579690();  // 579690                                 // 0x00565d58: jal 0x579690
    /* nop */                                                   // 0x00565d5c: nop 
label_0x565d60:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565d60: lw $v1, -0x5d94($gp)
    a0 = 1;                                                     // 0x00565d64: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x00565d68: sb $a0, 2($v1)
label_0x565d6c:
    ra = *(int64_t*)(sp);                                       // 0x00565d6c: ld $ra, 0($sp)
    return;                                                     // 0x00565d70: jr $ra
    sp = sp + 0x10;                                             // 0x00565d74: addiu $sp, $sp, 0x10
}