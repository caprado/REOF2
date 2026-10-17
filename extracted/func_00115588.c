void func_00115588() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00115588: addiu $sp, $sp, -0x20
    v0 = a1;                                                    // 0x0011558c: move $v0, $a1
    a2 = a2 & 0xffff;                                           // 0x00115590: andi $a2, $a2, 0xffff
    *(uint32_t*)(sp) = a0;                                      // 0x00115594: sw $a0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00115598: sd $ra, 0x10($sp)
    a1 = sp;                                                    // 0x0011559c: move $a1, $sp
    *(uint32_t*)((sp) + 4) = v0;                                // 0x001155a0: sw $v0, 4($sp)
    a0 = -6;                                                    // 0x001155a4: addiu $a0, $zero, -6
    func_00114710();  // 114710                                 // 0x001155a8: jal 0x114710
    *(uint32_t*)((sp) + 8) = a2;                                // 0x001155ac: sw $a2, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001155b0: ld $ra, 0x10($sp)
    return;                                                     // 0x001155b4: jr $ra
    sp = sp + 0x20;                                             // 0x001155b8: addiu $sp, $sp, 0x20
}