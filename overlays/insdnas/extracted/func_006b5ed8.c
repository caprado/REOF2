void func_006b5ed8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b5ed8: addiu $sp, $sp, -0x10
    v0 = 0;                                                     // 0x006b5edc: move $v0, $zero
    if (a0 == 0) goto label_0x6b5efc;                           // 0x006b5ee0: beqz $a0, 0x6b5efc
    *(uint64_t*)(sp) = ra;                                      // 0x006b5ee4: sd $ra, 0($sp)
    func_006b5ea0();  // 6b5ea0                                 // 0x006b5ee8: jal 0x6b5ea0
    /* nop */                                                   // 0x006b5eec: nop 
    v1 = 0x21b;                                                 // 0x006b5ef0: addiu $v1, $zero, 0x21b
    if (v0 == 0) v1 = 0;                                        // 0x006b5ef4: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x006b5ef8: move $v0, $v1
label_0x6b5efc:
    ra = *(int64_t*)(sp);                                       // 0x006b5efc: ld $ra, 0($sp)
    return;                                                     // 0x006b5f00: jr $ra
    sp = sp + 0x10;                                             // 0x006b5f04: addiu $sp, $sp, 0x10
}