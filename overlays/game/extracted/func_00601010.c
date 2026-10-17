void func_00601010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00601010: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00601014: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 0x1150);                             // 0x00601018: lb $v1, 0x1150($a0)
    if (v1 == 0) goto label_0x601030;                           // 0x0060101c: beqz $v1, 0x601030
    /* nop */                                                   // 0x00601020: nop 
    *(uint8_t*)((a0) + 0x1150) = 0;                             // 0x00601024: sb $zero, 0x1150($a0)
    func_00663d10();  // 663d10                                 // 0x00601028: jal 0x663d10
    a1 = *(uint8_t*)((a0) + 0x1151);                            // 0x0060102c: lbu $a1, 0x1151($a0)
label_0x601030:
    ra = *(int64_t*)(sp);                                       // 0x00601030: ld $ra, 0($sp)
    return;                                                     // 0x00601034: jr $ra
    sp = sp + 0x10;                                             // 0x00601038: addiu $sp, $sp, 0x10
}