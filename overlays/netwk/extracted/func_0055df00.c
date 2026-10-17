void func_0055df00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055df00: addiu $sp, $sp, -0x30
    a1 = 0x5c;                                                  // 0x0055df04: addiu $a1, $zero, 0x5c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055df08: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055df0c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055df10: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055df14: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055df18: lui $a0, 0x67
    func_00558650();  // 558650                                 // 0x0055df1c: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055df20: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055df24: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055df28: andi $s0, $v0, 0xffff
    a1 = s1;                                                    // 0x0055df2c: move $a1, $s1
    func_00558850();  // 558850                                 // 0x0055df30: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055df34: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055df38: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055df3c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055df40: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055df44: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055df48: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055df4c: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055df50: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055df54: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055df58: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055df5c: lq $s0, 0($sp)
    return;                                                     // 0x0055df60: jr $ra
    sp = sp + 0x30;                                             // 0x0055df64: addiu $sp, $sp, 0x30
}