void func_005c58a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c58a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c58a4: sd $ra, 0x10($sp)
    func_005c6640();  // 5c6640                                 // 0x005c58a8: jal 0x5c6640
    /* nop */                                                   // 0x005c58ac: nop 
    func_005c5798();  // 5c5798                                 // 0x005c58b0: jal 0x5c5798
    /* nop */                                                   // 0x005c58b4: nop 
    a3 = 0x6b << 16;                                            // 0x005c58b8: lui $a3, 0x6b
    a0 = 0x6b << 16;                                            // 0x005c58bc: lui $a0, 0x6b
    a3 = 0x006a8840;  // a3 + -0x77c0                           // 0x005c58c0: addiu $a3, $a3, -0x77c0
    a0 = 0x006a8800;  // a0 + -0x7800                           // 0x005c58c4: addiu $a0, $a0, -0x7800
    *(uint32_t*)(sp) = 0;                                       // 0x005c58c8: sw $zero, 0($sp)
    a1 = 0xf;                                                   // 0x005c58cc: addiu $a1, $zero, 0xf
    a2 = 0;                                                     // 0x005c58d0: move $a2, $zero
    t0 = 0x1000;                                                // 0x005c58d4: addiu $t0, $zero, 0x1000
    t1 = a3;                                                    // 0x005c58d8: move $t1, $a3
    t2 = 0x1000;                                                // 0x005c58dc: addiu $t2, $zero, 0x1000
    func_001176a8();  // 1176a8                                 // 0x005c58e0: jal 0x1176a8
    t3 = 0;                                                     // 0x005c58e4: move $t3, $zero
    v1 = -1;                                                    // 0x005c58e8: addiu $v1, $zero, -1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c58ec: ld $ra, 0x10($sp)
    v1 = (v1 < v0) ? 1 : 0;                                     // 0x005c58f0: slt $v1, $v1, $v0
    if (v1 != 0) v0 = 0;                                        // 0x005c58f4: movn $v0, $zero, $v1
    return;                                                     // 0x005c58f8: jr $ra
    sp = sp + 0x20;                                             // 0x005c58fc: addiu $sp, $sp, 0x20
}