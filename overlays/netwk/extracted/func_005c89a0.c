void func_005c89a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c89a0: addiu $sp, $sp, -0x20
    a0 = 0x67 << 16;                                            // 0x005c89a4: lui $a0, 0x67
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c89a8: sd $ra, 0x10($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005c89ac: addiu $a0, $a0, 0x2260
    a1 = 0xce;                                                  // 0x005c89b0: addiu $a1, $zero, 0xce
    func_00558650();  // 558650                                 // 0x005c89b4: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x005c89b8: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x005c89bc: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x005c89c0: andi $s0, $v0, 0xffff
    func_00558800();  // 558800                                 // 0x005c89c4: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005c89c8: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005c89cc: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x005c89d0: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005c89d4: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x005c89d8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c89dc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c89e0: lq $s0, 0($sp)
    return;                                                     // 0x005c89e4: jr $ra
    sp = sp + 0x20;                                             // 0x005c89e8: addiu $sp, $sp, 0x20
}