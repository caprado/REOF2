void func_006c3ed8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1;                                                    // 0x006c3ed8: move $v0, $a1
    v1 = a2;                                                    // 0x006c3edc: move $v1, $a2
    sp = sp + -0x10;                                            // 0x006c3ee0: addiu $sp, $sp, -0x10
    t0 = a3;                                                    // 0x006c3ee4: move $t0, $a3
    a1 = a0;                                                    // 0x006c3ee8: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006c3eec: sd $ra, 0($sp)
    a2 = v0;                                                    // 0x006c3ef0: move $a2, $v0
    a3 = v1;                                                    // 0x006c3ef4: move $a3, $v1
    func_006c3850();  // 6c3850                                 // 0x006c3ef8: jal 0x6c3850
    a0 = 0;                                                     // 0x006c3efc: move $a0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006c3f00: ld $ra, 0($sp)
    return;                                                     // 0x006c3f04: jr $ra
    sp = sp + 0x10;                                             // 0x006c3f08: addiu $sp, $sp, 0x10
}