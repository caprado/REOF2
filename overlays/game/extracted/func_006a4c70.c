void func_006a4c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006a4c70: addiu $sp, $sp, -0x10
    v1 = 2;                                                     // 0x006a4c74: addiu $v1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x006a4c78: sd $ra, 0($sp)
    a1 = *(int32_t*)((a0) + 0x1168);                            // 0x006a4c7c: lw $a1, 0x1168($a0)
    if (a1 == v1) goto label_0x6a4cc0;                          // 0x006a4c80: beq $a1, $v1, 0x6a4cc0
    v1 = 1;                                                     // 0x006a4c84: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a4cb0;                          // 0x006a4c88: beq $a1, $v1, 0x6a4cb0
    /* nop */                                                   // 0x006a4c8c: nop 
    if (a1 == 0) goto label_0x6a4ca0;                           // 0x006a4c90: beqz $a1, 0x6a4ca0
    /* nop */                                                   // 0x006a4c94: nop 
    goto label_0x6a4ccc;                                        // 0x006a4c98: b 0x6a4ccc
    ra = *(int64_t*)(sp);                                       // 0x006a4c9c: ld $ra, 0($sp)
label_0x6a4ca0:
    func_006a4ce0();  // 6a4ce0                                 // 0x006a4ca0: jal 0x6a4ce0
    /* nop */                                                   // 0x006a4ca4: nop 
    goto label_0x6a4cc8;                                        // 0x006a4ca8: b 0x6a4cc8
    /* nop */                                                   // 0x006a4cac: nop 
label_0x6a4cb0:
    func_006a4d80();  // 6a4d80                                 // 0x006a4cb0: jal 0x6a4d80
    /* nop */                                                   // 0x006a4cb4: nop 
    goto label_0x6a4cc8;                                        // 0x006a4cb8: b 0x6a4cc8
    /* nop */                                                   // 0x006a4cbc: nop 
label_0x6a4cc0:
    func_006a4e50();  // 6a4e50                                 // 0x006a4cc0: jal 0x6a4e50
    /* nop */                                                   // 0x006a4cc4: nop 
label_0x6a4cc8:
    ra = *(int64_t*)(sp);                                       // 0x006a4cc8: ld $ra, 0($sp)
label_0x6a4ccc:
    return;                                                     // 0x006a4ccc: jr $ra
    sp = sp + 0x10;                                             // 0x006a4cd0: addiu $sp, $sp, 0x10
}