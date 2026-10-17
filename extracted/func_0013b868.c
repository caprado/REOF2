void func_0013b868() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013b868: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x0013b86c: move $v0, $a0
    if (v0 != 0) goto label_0x13b890;                           // 0x0013b870: bnez $v0, 0x13b890
    *(uint64_t*)(sp) = ra;                                      // 0x0013b874: sd $ra, 0($sp)
    a1 = 0x22 << 16;                                            // 0x0013b878: lui $a1, 0x22
    func_0013ac88();  // 13ac88                                 // 0x0013b87c: jal 0x13ac88
    a1 = 0x00225930;  // a1 + 0x5930                            // 0x0013b880: addiu $a1, $a1, 0x5930
    goto label_0x13b894;                                        // 0x0013b884: b 0x13b894
    v0 = 0;                                                     // 0x0013b888: move $v0, $zero
    /* nop */                                                   // 0x0013b88c: nop 
label_0x13b890:
    v0 = *(int8_t*)((v0) + 2);                                  // 0x0013b890: lb $v0, 2($v0)
label_0x13b894:
    ra = *(int64_t*)(sp);                                       // 0x0013b894: ld $ra, 0($sp)
    return;                                                     // 0x0013b898: jr $ra
    sp = sp + 0x10;                                             // 0x0013b89c: addiu $sp, $sp, 0x10
}