void func_00704c38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00704c38: addiu $sp, $sp, -0x10
    v0 = 0;                                                     // 0x00704c3c: move $v0, $zero
    if (a0 == 0) goto label_0x704c5c;                           // 0x00704c40: beqz $a0, 0x704c5c
    *(uint64_t*)(sp) = ra;                                      // 0x00704c44: sd $ra, 0($sp)
    func_00704c00();  // 704c00                                 // 0x00704c48: jal 0x704c00
    /* nop */                                                   // 0x00704c4c: nop 
    v1 = 0x21b;                                                 // 0x00704c50: addiu $v1, $zero, 0x21b
    if (v0 == 0) v1 = 0;                                        // 0x00704c54: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x00704c58: move $v0, $v1
label_0x704c5c:
    ra = *(int64_t*)(sp);                                       // 0x00704c5c: ld $ra, 0($sp)
    return;                                                     // 0x00704c60: jr $ra
    sp = sp + 0x10;                                             // 0x00704c64: addiu $sp, $sp, 0x10
}