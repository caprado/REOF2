void func_006e9aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e9aa0: addiu $sp, $sp, -0x10
    t0 = 0xff;                                                  // 0x006e9aa4: addiu $t0, $zero, 0xff
    *(uint64_t*)(sp) = ra;                                      // 0x006e9aa8: sd $ra, 0($sp)
    a2 = 0;                                                     // 0x006e9aac: move $a2, $zero
    a3 = *(uint8_t*)(a1);                                       // 0x006e9ab0: lbu $a3, 0($a1)
    t1 = t0;                                                    // 0x006e9ab4: move $t1, $t0
    func_00615cb0();  // 615cb0                                 // 0x006e9ab8: jal 0x615cb0
    a1 = 1;                                                     // 0x006e9abc: addiu $a1, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x006e9ac0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006e9ac4: move $v0, $zero
    return;                                                     // 0x006e9ac8: jr $ra
    sp = sp + 0x10;                                             // 0x006e9acc: addiu $sp, $sp, 0x10
}