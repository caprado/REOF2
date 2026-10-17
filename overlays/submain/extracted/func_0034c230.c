void func_0034c230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0034c230: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0034c234: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034c238: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034c23c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0034c240: move $s1, $a0
    s0 = a1;                                                    // 0x0034c244: move $s0, $a1
    func_001b7a70();  // 1b7a70                                 // 0x0034c248: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0034c24c: addiu $a0, $zero, 0xe
    if (v0 != 0) goto label_0x34c304;                           // 0x0034c250: bnez $v0, 0x34c304
    a0 = 3;                                                     // 0x0034c254: addiu $a0, $zero, 3
    func_001ba2a0();  // 1ba2a0                                 // 0x0034c258: jal 0x1ba2a0
    /* nop */                                                   // 0x0034c25c: nop 
    at = 0x31 << 16;                                            // 0x0034c260: lui $at, 0x31
    v0 = g_003137f5;  // Global at 0x003137f5                   // 0x0034c264: lbu $v0, 0x37f5($at)
    if (v0 == 0) goto label_0x34c298;                           // 0x0034c268: beqz $v0, 0x34c298
    v1 = s0;                                                    // 0x0034c26c: move $v1, $s0
    at = 0x31 << 16;                                            // 0x0034c270: lui $at, 0x31
    func_0019c700();  // 19c700                                 // 0x0034c274: jal 0x19c700
    a0 = g_00313806;  // Global at 0x00313806                   // 0x0034c278: lhu $a0, 0x3806($at)
    at = 0x31 << 16;                                            // 0x0034c27c: lui $at, 0x31
    g_003137f5 = 0;  // Global at 0x003137f5                    // 0x0034c280: sb $zero, 0x37f5($at)
    at = 0x31 << 16;                                            // 0x0034c284: lui $at, 0x31
    g_00313806 = 0;  // Global at 0x00313806                    // 0x0034c288: sh $zero, 0x3806($at)
    at = 0x31 << 16;                                            // 0x0034c28c: lui $at, 0x31
    g_00313808 = 0;  // Global at 0x00313808                    // 0x0034c290: sw $zero, 0x3808($at)
    v1 = s0;                                                    // 0x0034c294: move $v1, $s0
label_0x34c298:
    if (s0 >= 0) goto label_0x34c2ac;                           // 0x0034c298: bgez $s0, 0x34c2ac
    v0 = s0 & 0x1f;                                             // 0x0034c29c: andi $v0, $s0, 0x1f
    if (v0 == 0) goto label_0x34c2ac;                           // 0x0034c2a0: beqz $v0, 0x34c2ac
    /* nop */                                                   // 0x0034c2a4: nop 
    v0 = v0 + -0x20;                                            // 0x0034c2a8: addiu $v0, $v0, -0x20
label_0x34c2ac:
    if (v0 == 0) goto label_0x34c2cc;                           // 0x0034c2ac: beqz $v0, 0x34c2cc
    /* nop */                                                   // 0x0034c2b0: nop 
    if (s0 >= 0) goto label_0x34c2c4;                           // 0x0034c2b4: bgez $s0, 0x34c2c4
    v0 = s0 >> 5;                                               // 0x0034c2b8: sra $v0, $s0, 5
    v0 = s0 + 0x1f;                                             // 0x0034c2bc: addiu $v0, $s0, 0x1f
    v0 = v0 >> 5;                                               // 0x0034c2c0: sra $v0, $v0, 5
label_0x34c2c4:
    v0 = v0 + 1;                                                // 0x0034c2c4: addiu $v0, $v0, 1
    v1 = v0 << 5;                                               // 0x0034c2c8: sll $v1, $v0, 5
label_0x34c2cc:
    v0 = lo = (uint64_t)s1 * v1; hi = high32;                   // 0x0034c2cc: mult $v0, $s1, $v1
    at = 0x31 << 16;                                            // 0x0034c2d0: lui $at, 0x31
    v0 = v0 << 2;                                               // 0x0034c2d4: sll $v0, $v0, 2
    g_00313808 = v0;  // Global at 0x00313808                   // 0x0034c2d8: sw $v0, 0x3808($at)
    at = 0x31 << 16;                                            // 0x0034c2dc: lui $at, 0x31
    func_0019c640();  // 19c640                                 // 0x0034c2e0: jal 0x19c640
    a0 = g_00313808;  // Global at 0x00313808                   // 0x0034c2e4: lw $a0, 0x3808($at)
    v1 = 2;                                                     // 0x0034c2e8: addiu $v1, $zero, 2
    at = 0x31 << 16;                                            // 0x0034c2ec: lui $at, 0x31
    g_003137f5 = v1;  // Global at 0x003137f5                   // 0x0034c2f0: sb $v1, 0x37f5($at)
    at = 0x31 << 16;                                            // 0x0034c2f4: lui $at, 0x31
    g_0024b04c = s1;  // Global at 0x0024b04c (gp-0x60a4)       // 0x0034c2f8: sw $s1, -0x60a4($gp)
    g_0024b050 = s0;  // Global at 0x0024b050 (gp-0x60a0)       // 0x0034c2fc: sw $s0, -0x60a0($gp)
    g_00313806 = v0;  // Global at 0x00313806                   // 0x0034c300: sh $v0, 0x3806($at)
label_0x34c304:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0034c304: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034c308: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034c30c: lq $s0, 0($sp)
    return;                                                     // 0x0034c310: jr $ra
    sp = sp + 0x30;                                             // 0x0034c314: addiu $sp, $sp, 0x30
}