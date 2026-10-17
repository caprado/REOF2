void func_00181f28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00181f28: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00181f2c: sd $ra, 0x10($sp)
    func_001811e8();  // 1811e8                                 // 0x00181f30: jal 0x1811e8
    /* nop */                                                   // 0x00181f34: nop 
    v1 = v0;                                                    // 0x00181f38: move $v1, $v0
    if (v1 != 0) goto label_0x181f58;                           // 0x00181f3c: bnez $v1, 0x181f58
    *(uint32_t*)(sp) = v0;                                      // 0x00181f40: sw $v0, 0($sp)
    a0 = 0;                                                     // 0x00181f44: move $a0, $zero
    a1 = 0;                                                     // 0x00181f48: move $a1, $zero
    func_00181d30();  // 181d30                                 // 0x00181f4c: jal 0x181d30
    a2 = sp;                                                    // 0x00181f50: move $a2, $sp
    v0 = *(int32_t*)(sp);                                       // 0x00181f54: lw $v0, 0($sp)
label_0x181f58:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00181f58: ld $ra, 0x10($sp)
    return;                                                     // 0x00181f5c: jr $ra
    sp = sp + 0x20;                                             // 0x00181f60: addiu $sp, $sp, 0x20
}