void func_00560730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00560730: addiu $sp, $sp, -0x30
    a1 = 0xc1;                                                  // 0x00560734: addiu $a1, $zero, 0xc1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00560738: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056073c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00560740: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00560744: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x00560748: lui $a0, 0x67
    func_00558650();  // 558650                                 // 0x0056074c: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560750: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00560754: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x00560758: andi $s0, $v0, 0xffff
    a1 = s1;                                                    // 0x0056075c: move $a1, $s1
    func_00558850();  // 558850                                 // 0x00560760: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560764: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00560768: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0056076c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560770: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00560774: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00560778: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0056077c: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x00560780: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00560784: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00560788: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056078c: lq $s0, 0($sp)
    return;                                                     // 0x00560790: jr $ra
    sp = sp + 0x30;                                             // 0x00560794: addiu $sp, $sp, 0x30
}