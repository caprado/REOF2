void func_0055c210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055c210: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x0055c214: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0055c218: sd $ra, 0($sp)
    v1 = g_0024b084;  // Global at 0x0024b084 (gp-0x606c)       // 0x0055c21c: lw $v1, -0x606c($gp)
    if (v1 == v0) goto label_0x55c274;                          // 0x0055c220: beq $v1, $v0, 0x55c274
    v0 = 1;                                                     // 0x0055c224: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55c240;                          // 0x0055c228: beq $v1, $v0, 0x55c240
    /* nop */                                                   // 0x0055c22c: nop 
    if (v1 == 0) goto label_0x55c240;                           // 0x0055c230: beqz $v1, 0x55c240
    /* nop */                                                   // 0x0055c234: nop 
    goto label_0x55c2e4;                                        // 0x0055c238: b 0x55c2e4
    v0 = 0;                                                     // 0x0055c23c: move $v0, $zero
label_0x55c240:
    func_0034d9d0();  // 34d9d0                                 // 0x0055c240: jal 0x34d9d0
    /* nop */                                                   // 0x0055c244: nop 
    v1 = 2;                                                     // 0x0055c248: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x55c2e0;                          // 0x0055c24c: bne $v0, $v1, 0x55c2e0
    /* nop */                                                   // 0x0055c250: nop 
    v0 = g_0024b084;  // Global at 0x0024b084 (gp-0x606c)       // 0x0055c254: lw $v0, -0x606c($gp)
    if (v0 == 0) goto label_0x55c26c;                           // 0x0055c258: beqz $v0, 0x55c26c
    v0 = 1;                                                     // 0x0055c25c: addiu $v0, $zero, 1
    func_001ad940();  // 1ad940                                 // 0x0055c260: jal 0x1ad940
    a0 = 0;                                                     // 0x0055c264: move $a0, $zero
    v0 = 1;                                                     // 0x0055c268: addiu $v0, $zero, 1
label_0x55c26c:
    goto label_0x55c2e8;                                        // 0x0055c26c: b 0x55c2e8
    ra = *(int64_t*)(sp);                                       // 0x0055c270: ld $ra, 0($sp)
label_0x55c274:
    v1 = g_0024b088;  // Global at 0x0024b088 (gp-0x6068)       // 0x0055c274: lw $v1, -0x6068($gp)
    v0 = 1;                                                     // 0x0055c278: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55c2b0;                          // 0x0055c27c: beq $v1, $v0, 0x55c2b0
    /* nop */                                                   // 0x0055c280: nop 
    if (v1 == 0) goto label_0x55c294;                           // 0x0055c284: beqz $v1, 0x55c294
    a0 = 0;                                                     // 0x0055c288: move $a0, $zero
    goto label_0x55c2e0;                                        // 0x0055c28c: b 0x55c2e0
    /* nop */                                                   // 0x0055c290: nop 
label_0x55c294:
    func_001ae2f0();  // 1ae2f0                                 // 0x0055c294: jal 0x1ae2f0
    /* nop */                                                   // 0x0055c298: nop 
    if (v0 == 0) goto label_0x55c2e0;                           // 0x0055c29c: beqz $v0, 0x55c2e0
    /* nop */                                                   // 0x0055c2a0: nop 
    v0 = g_0024b088;  // Global at 0x0024b088 (gp-0x6068)       // 0x0055c2a4: lw $v0, -0x6068($gp)
    v0 = v0 + 1;                                                // 0x0055c2a8: addiu $v0, $v0, 1
    g_0024b088 = v0;  // Global at 0x0024b088 (gp-0x6068)       // 0x0055c2ac: sw $v0, -0x6068($gp)
label_0x55c2b0:
    func_0034d9d0();  // 34d9d0                                 // 0x0055c2b0: jal 0x34d9d0
    /* nop */                                                   // 0x0055c2b4: nop 
    v1 = 2;                                                     // 0x0055c2b8: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x55c2e0;                          // 0x0055c2bc: bne $v0, $v1, 0x55c2e0
    a0 = 0;                                                     // 0x0055c2c0: move $a0, $zero
    func_001ae380();  // 1ae380                                 // 0x0055c2c4: jal 0x1ae380
    /* nop */                                                   // 0x0055c2c8: nop 
    v1 = g_0024b088;  // Global at 0x0024b088 (gp-0x6068)       // 0x0055c2cc: lw $v1, -0x6068($gp)
    v0 = 1;                                                     // 0x0055c2d0: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x0055c2d4: addiu $v1, $v1, 1
    goto label_0x55c2e4;                                        // 0x0055c2d8: b 0x55c2e4
    g_0024b088 = v1;  // Global at 0x0024b088 (gp-0x6068)       // 0x0055c2dc: sw $v1, -0x6068($gp)
label_0x55c2e0:
    v0 = 0;                                                     // 0x0055c2e0: move $v0, $zero
label_0x55c2e4:
    ra = *(int64_t*)(sp);                                       // 0x0055c2e4: ld $ra, 0($sp)
label_0x55c2e8:
    return;                                                     // 0x0055c2e8: jr $ra
    sp = sp + 0x10;                                             // 0x0055c2ec: addiu $sp, $sp, 0x10
}