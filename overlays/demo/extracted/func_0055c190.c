void func_0055c190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055c190: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x0055c194: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0055c198: sd $ra, 0($sp)
    v1 = g_0024b084;  // Global at 0x0024b084 (gp-0x606c)       // 0x0055c19c: lw $v1, -0x606c($gp)
    if (v1 == v0) goto label_0x55c1e0;                          // 0x0055c1a0: beq $v1, $v0, 0x55c1e0
    v0 = 1;                                                     // 0x0055c1a4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55c1c0;                          // 0x0055c1a8: beq $v1, $v0, 0x55c1c0
    /* nop */                                                   // 0x0055c1ac: nop 
    if (v1 == 0) goto label_0x55c1c0;                           // 0x0055c1b0: beqz $v1, 0x55c1c0
    /* nop */                                                   // 0x0055c1b4: nop 
    goto label_0x55c204;                                        // 0x0055c1b8: b 0x55c204
    v0 = 0;                                                     // 0x0055c1bc: move $v0, $zero
label_0x55c1c0:
    func_0034da30();  // 34da30                                 // 0x0055c1c0: jal 0x34da30
    /* nop */                                                   // 0x0055c1c4: nop 
    if (v0 != 0) goto label_0x55c200;                           // 0x0055c1c8: bnez $v0, 0x55c200
    a0 = 0;                                                     // 0x0055c1cc: move $a0, $zero
    func_001ae4e0();  // 1ae4e0                                 // 0x0055c1d0: jal 0x1ae4e0
    g_0024b084 = 0;  // Global at 0x0024b084 (gp-0x606c)        // 0x0055c1d4: sw $zero, -0x606c($gp)
    goto label_0x55c204;                                        // 0x0055c1d8: b 0x55c204
    v0 = 1;                                                     // 0x0055c1dc: addiu $v0, $zero, 1
label_0x55c1e0:
    func_0034da30();  // 34da30                                 // 0x0055c1e0: jal 0x34da30
    /* nop */                                                   // 0x0055c1e4: nop 
    if (v0 != 0) goto label_0x55c200;                           // 0x0055c1e8: bnez $v0, 0x55c200
    a0 = 0;                                                     // 0x0055c1ec: move $a0, $zero
    func_001adb80();  // 1adb80                                 // 0x0055c1f0: jal 0x1adb80
    g_0024b084 = 0;  // Global at 0x0024b084 (gp-0x606c)        // 0x0055c1f4: sw $zero, -0x606c($gp)
    goto label_0x55c204;                                        // 0x0055c1f8: b 0x55c204
    v0 = 1;                                                     // 0x0055c1fc: addiu $v0, $zero, 1
label_0x55c200:
    v0 = 0;                                                     // 0x0055c200: move $v0, $zero
label_0x55c204:
    ra = *(int64_t*)(sp);                                       // 0x0055c204: ld $ra, 0($sp)
    return;                                                     // 0x0055c208: jr $ra
    sp = sp + 0x10;                                             // 0x0055c20c: addiu $sp, $sp, 0x10
}