void func_00590640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00590640: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x00590644: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x00590648: sd $ra, 0($sp)
    v1 = 0x1e;                                                  // 0x0059064c: addiu $v1, $zero, 0x1e
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x00590650: lhu $a1, 0x37ba($at)
    if (a1 == v1) goto label_0x590690;                          // 0x00590654: beq $a1, $v1, 0x590690
    v1 = 0x1d;                                                  // 0x00590658: addiu $v1, $zero, 0x1d
    if (a1 == v1) goto label_0x590690;                          // 0x0059065c: beq $a1, $v1, 0x590690
    /* nop */                                                   // 0x00590660: nop 
    v1 = 0x1b;                                                  // 0x00590664: addiu $v1, $zero, 0x1b
    if (a1 == v1) goto label_0x590690;                          // 0x00590668: beq $a1, $v1, 0x590690
    v1 = 0xf;                                                   // 0x0059066c: addiu $v1, $zero, 0xf
    if (a1 == v1) goto label_0x590680;                          // 0x00590670: beq $a1, $v1, 0x590680
    /* nop */                                                   // 0x00590674: nop 
    goto label_0x59069c;                                        // 0x00590678: b 0x59069c
    ra = *(int64_t*)(sp);                                       // 0x0059067c: ld $ra, 0($sp)
label_0x590680:
    func_005906b0();  // 5906b0                                 // 0x00590680: jal 0x5906b0
    /* nop */                                                   // 0x00590684: nop 
    goto label_0x590698;                                        // 0x00590688: b 0x590698
    /* nop */                                                   // 0x0059068c: nop 
label_0x590690:
    func_00590760();  // 590760                                 // 0x00590690: jal 0x590760
    /* nop */                                                   // 0x00590694: nop 
label_0x590698:
    ra = *(int64_t*)(sp);                                       // 0x00590698: ld $ra, 0($sp)
label_0x59069c:
    return;                                                     // 0x0059069c: jr $ra
    sp = sp + 0x10;                                             // 0x005906a0: addiu $sp, $sp, 0x10
}