void func_006724f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006724f0: addiu $sp, $sp, -0x10
    a1 = 0x3c;                                                  // 0x006724f4: addiu $a1, $zero, 0x3c
    *(uint64_t*)(sp) = ra;                                      // 0x006724f8: sd $ra, 0($sp)
    a0 = *(uint16_t*)(a0);                                      // 0x006724fc: lhu $a0, 0($a0)
    func_00543120();  // 543120                                 // 0x00672500: jal 0x543120
    a2 = 1;                                                     // 0x00672504: addiu $a2, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x00672508: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0067250c: move $v0, $zero
    return;                                                     // 0x00672510: jr $ra
    sp = sp + 0x10;                                             // 0x00672514: addiu $sp, $sp, 0x10
}