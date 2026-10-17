void func_0059f620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059f620: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0059f624: sd $ra, 0($sp)
    v0 = g_0024a9f0;  // Global at 0x0024a9f0 (gp-0x6700)       // 0x0059f628: lw $v0, -0x6700($gp)
    if (v0 != 0) goto label_0x59f63c;                           // 0x0059f62c: bnez $v0, 0x59f63c
    a0 = 0x5e << 16;                                            // 0x0059f630: lui $a0, 0x5e
    goto label_0x59f66c;                                        // 0x0059f634: b 0x59f66c
    v0 = -1;                                                    // 0x0059f638: addiu $v0, $zero, -1
label_0x59f63c:
    func_00596900();  // 596900                                 // 0x0059f63c: jal 0x596900
    a0 = 0x005e5a50;  // a0 + 0x5a50                            // 0x0059f640: addiu $a0, $a0, 0x5a50
    v1 = -7;                                                    // 0x0059f644: addiu $v1, $zero, -7
    if (v0 != v1) goto label_0x59f658;                          // 0x0059f648: bne $v0, $v1, 0x59f658
    a0 = 0;                                                     // 0x0059f64c: move $a0, $zero
    goto label_0x59f66c;                                        // 0x0059f650: b 0x59f66c
    v0 = 1;                                                     // 0x0059f654: addiu $v0, $zero, 1
label_0x59f658:
    func_00595270();  // 595270                                 // 0x0059f658: jal 0x595270
    /* nop */                                                   // 0x0059f65c: nop 
    v1 = 1;                                                     // 0x0059f660: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x0059f664: move $v0, $zero
    g_0024b468 = v1;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059f668: sw $v1, -0x5c88($gp)
label_0x59f66c:
    ra = *(int64_t*)(sp);                                       // 0x0059f66c: ld $ra, 0($sp)
    return;                                                     // 0x0059f670: jr $ra
    sp = sp + 0x10;                                             // 0x0059f674: addiu $sp, $sp, 0x10
}