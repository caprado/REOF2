void func_00705258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00705258: addiu $sp, $sp, -0x10
    a3 = a0;                                                    // 0x0070525c: move $a3, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00705260: sd $ra, 0($sp)
    v0 = 6;                                                     // 0x00705264: addiu $v0, $zero, 6
    a0 = *(int32_t*)((a3) + 0xc);                               // 0x00705268: lw $a0, 0xc($a3)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x0070526c: lw $v1, 4($a1)
    if (a0 != v1) goto label_0x705288;                          // 0x00705270: bne $a0, $v1, 0x705288
    a2 = a0;                                                    // 0x00705274: move $a2, $a0
    a0 = *(int32_t*)(a3);                                       // 0x00705278: lw $a0, 0($a3)
    func_007142b0();  // 7142b0                                 // 0x0070527c: jal 0x7142b0
    a1 = *(int32_t*)(a1);                                       // 0x00705280: lw $a1, 0($a1)
    v0 = 0;                                                     // 0x00705284: move $v0, $zero
label_0x705288:
    ra = *(int64_t*)(sp);                                       // 0x00705288: ld $ra, 0($sp)
    return;                                                     // 0x0070528c: jr $ra
    sp = sp + 0x10;                                             // 0x00705290: addiu $sp, $sp, 0x10
}