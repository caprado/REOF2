void func_0056efa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056efa0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0056efa4: sd $ra, 0($sp)
    func_0056ef00();  // 56ef00                                 // 0x0056efa8: jal 0x56ef00
    /* nop */                                                   // 0x0056efac: nop 
    a0 = v0;                                                    // 0x0056efb0: move $a0, $v0
    func_0056e6f0();  // 56e6f0                                 // 0x0056efb4: jal 0x56e6f0
    a1 = 1;                                                     // 0x0056efb8: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x56efcc;                           // 0x0056efbc: beqz $v0, 0x56efcc
    /* nop */                                                   // 0x0056efc0: nop 
    goto label_0x56efe4;                                        // 0x0056efc4: b 0x56efe4
    v0 = 0;                                                     // 0x0056efc8: move $v0, $zero
label_0x56efcc:
    func_0056ef00();  // 56ef00                                 // 0x0056efcc: jal 0x56ef00
    /* nop */                                                   // 0x0056efd0: nop 
    a0 = v0;                                                    // 0x0056efd4: move $a0, $v0
    func_0056e6f0();  // 56e6f0                                 // 0x0056efd8: jal 0x56e6f0
    a1 = 2;                                                     // 0x0056efdc: addiu $a1, $zero, 2
    v0 = 1;                                                     // 0x0056efe0: addiu $v0, $zero, 1
label_0x56efe4:
    ra = *(int64_t*)(sp);                                       // 0x0056efe4: ld $ra, 0($sp)
    return;                                                     // 0x0056efe8: jr $ra
    sp = sp + 0x10;                                             // 0x0056efec: addiu $sp, $sp, 0x10
}