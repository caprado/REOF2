void func_006528d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006528d0: addiu $sp, $sp, -0x10
    v1 = 0x23;                                                  // 0x006528d4: addiu $v1, $zero, 0x23
    *(uint64_t*)(sp) = ra;                                      // 0x006528d8: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 9);                                 // 0x006528dc: lbu $a1, 9($a0)
    if (a1 != v1) goto label_0x6528f0;                          // 0x006528e0: bne $a1, $v1, 0x6528f0
    /* nop */                                                   // 0x006528e4: nop 
    func_00652a60();  // 652a60                                 // 0x006528e8: jal 0x652a60
    /* nop */                                                   // 0x006528ec: nop 
label_0x6528f0:
    ra = *(int64_t*)(sp);                                       // 0x006528f0: ld $ra, 0($sp)
    return;                                                     // 0x006528f4: jr $ra
    sp = sp + 0x10;                                             // 0x006528f8: addiu $sp, $sp, 0x10
}