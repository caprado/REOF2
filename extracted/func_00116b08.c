void func_00116b08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a2;                                                    // 0x00116b08: move $v0, $a2
    v1 = a3;                                                    // 0x00116b0c: move $v1, $a3
    t3 = t0;                                                    // 0x00116b10: move $t3, $t0
    sp = sp + -0x10;                                            // 0x00116b14: addiu $sp, $sp, -0x10
    t2 = t1;                                                    // 0x00116b18: move $t2, $t1
    a2 = a1;                                                    // 0x00116b1c: move $a2, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x00116b20: sd $ra, 0($sp)
    a3 = v0;                                                    // 0x00116b24: move $a3, $v0
    t0 = v1;                                                    // 0x00116b28: move $t0, $v1
    t1 = t3;                                                    // 0x00116b2c: move $t1, $t3
    func_00116990();  // 116990                                 // 0x00116b30: jal 0x116990
    a1 = 1;                                                     // 0x00116b34: addiu $a1, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x00116b38: ld $ra, 0($sp)
    return;                                                     // 0x00116b3c: jr $ra
    sp = sp + 0x10;                                             // 0x00116b40: addiu $sp, $sp, 0x10
}