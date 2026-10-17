void func_0011eab8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0011eab8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0011eabc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011eac0: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0011eac4: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0011eac8: jal 0x11d320
    s0 = a0;                                                    // 0x0011eacc: move $s0, $a0
    a0 = s0;                                                    // 0x0011ead0: move $a0, $s0
    func_0011ea70();  // 11ea70                                 // 0x0011ead4: jal 0x11ea70
    s1 = v0;                                                    // 0x0011ead8: move $s1, $v0
    if (s1 == 0) goto label_0x11eaec;                           // 0x0011eadc: beqz $s1, 0x11eaec
    s0 = v0;                                                    // 0x0011eae0: move $s0, $v0
    func_0011d378();  // 11d378                                 // 0x0011eae4: jal 0x11d378
    /* nop */                                                   // 0x0011eae8: nop 
label_0x11eaec:
    v0 = s0;                                                    // 0x0011eaec: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0011eaf0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011eaf4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011eaf8: ld $s0, 0($sp)
    return;                                                     // 0x0011eafc: jr $ra
    sp = sp + 0x30;                                             // 0x0011eb00: addiu $sp, $sp, 0x30
}