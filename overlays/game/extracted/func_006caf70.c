void func_006caf70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xff;                                                  // 0x006caf70: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006caf74: sb $v0, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006caf78: lw $v1, 0xcb0($a0)
    v0 = 0x0024a270;  // gp-0x6e80                              // 0x006caf7c: addiu $v0, $gp, -0x6e80
    v1 = v1 | 0x209;                                            // 0x006caf80: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006caf84: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006caf88: sb $zero, 1($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006caf8c: lbu $v1, 0xa($a0)
    v1 = v1 << 2;                                               // 0x006caf90: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006caf94: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006caf98: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006caf9c: jr $v0
}