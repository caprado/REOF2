void func_006f1a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006f1a10: lw $a1, 0xcb0($a0)
    v1 = 0xff;                                                  // 0x006f1a14: addiu $v1, $zero, 0xff
    v0 = 0x0024a3e8;  // gp-0x6d08                              // 0x006f1a18: addiu $v0, $gp, -0x6d08
    a1 = a1 | 0x209;                                            // 0x006f1a1c: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006f1a20: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006f1a24: sb $v1, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006f1a28: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006f1a2c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006f1a30: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006f1a34: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006f1a38: jr $v0
}