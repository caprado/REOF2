void func_00614ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00614ee0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00614ee4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00614ee8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00614eec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00614ef0: move $s1, $a0
    s0 = a1;                                                    // 0x00614ef4: move $s0, $a1
    func_001ae5c0();  // 1ae5c0                                 // 0x00614ef8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00614efc: addiu $a0, $zero, 1
    v1 = s0 & 0xff;                                             // 0x00614f00: andi $v1, $s0, 0xff
    at = 0x49 << 16;                                            // 0x00614f04: lui $at, 0x49
    a1 = v1 << 3;                                               // 0x00614f08: sll $a1, $v1, 3
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00614f0c: lbu $a0, 0xbb0($s1)
    v1 = v0 & 0xffff;                                           // 0x00614f10: andi $v1, $v0, 0xffff
    a3 = g_0049135a;  // Global at 0x0049135a                   // 0x00614f14: lbu $a3, 0x135a($at)
    t0 = v1 & 7;                                                // 0x00614f18: andi $t0, $v1, 7
    a2 = 0x73 << 16;                                            // 0x00614f1c: lui $a2, 0x73
    v1 = 0x38 << 16;                                            // 0x00614f20: lui $v1, 0x38
    a2 = 0x00737550;  // a2 + 0x7550                            // 0x00614f24: addiu $a2, $a2, 0x7550
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x00614f28: addiu $v1, $v1, 0x7a90
    v1 = v1 + a0;                                               // 0x00614f2c: addu $v1, $v1, $a0
    a0 = a3 & 3;                                                // 0x00614f30: andi $a0, $a3, 3
    a0 = a0 << 6;                                               // 0x00614f34: sll $a0, $a0, 6
    a0 = a2 + a0;                                               // 0x00614f38: addu $a0, $a2, $a0
    a0 = a1 + a0;                                               // 0x00614f3c: addu $a0, $a1, $a0
    a0 = t0 + a0;                                               // 0x00614f40: addu $a0, $t0, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x00614f44: lbu $a0, 0($a0)
    *(uint8_t*)(v1) = a0;                                       // 0x00614f48: sb $a0, 0($v1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00614f4c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00614f50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00614f54: lq $s0, 0($sp)
    return;                                                     // 0x00614f58: jr $ra
    sp = sp + 0x30;                                             // 0x00614f5c: addiu $sp, $sp, 0x30
}