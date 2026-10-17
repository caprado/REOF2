void func_00562f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00562f70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00562f74: sd $ra, 0($sp)
    func_00563140();  // 563140                                 // 0x00562f78: jal 0x563140
    /* nop */                                                   // 0x00562f7c: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562f80: lw $a0, -0x5d94($gp)
    v1 = 0xa;                                                   // 0x00562f84: addiu $v1, $zero, 0xa
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x00562f88: lbu $a0, 0x2e($a0)
    if (a0 == v1) goto label_0x562fb4;                          // 0x00562f8c: beq $a0, $v1, 0x562fb4
    v1 = 8;                                                     // 0x00562f90: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x562fa4;                          // 0x00562f94: beq $a0, $v1, 0x562fa4
    /* nop */                                                   // 0x00562f98: nop 
    goto label_0x562fc8;                                        // 0x00562f9c: b 0x562fc8
    ra = *(int64_t*)(sp);                                       // 0x00562fa0: ld $ra, 0($sp)
label_0x562fa4:
    func_00565640();  // 565640                                 // 0x00562fa4: jal 0x565640
    /* nop */                                                   // 0x00562fa8: nop 
    goto label_0x562fc4;                                        // 0x00562fac: b 0x562fc4
    /* nop */                                                   // 0x00562fb0: nop 
label_0x562fb4:
    v0 = 1;                                                     // 0x00562fb4: addiu $v0, $zero, 1
    a0 = 0;                                                     // 0x00562fb8: move $a0, $zero
    func_0056d970();  // 56d970                                 // 0x00562fbc: jal 0x56d970
    g_0024b390 = v0;  // Global at 0x0024b390 (gp-0x5d60)       // 0x00562fc0: sb $v0, -0x5d60($gp)
label_0x562fc4:
    ra = *(int64_t*)(sp);                                       // 0x00562fc4: ld $ra, 0($sp)
label_0x562fc8:
    return;                                                     // 0x00562fc8: jr $ra
    sp = sp + 0x10;                                             // 0x00562fcc: addiu $sp, $sp, 0x10
}