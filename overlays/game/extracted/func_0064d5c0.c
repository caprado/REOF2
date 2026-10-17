void func_0064d5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0064d5c0: lw $a1, 0xbb8($a0)
    v1 = -0x401;                                                // 0x0064d5c4: addiu $v1, $zero, -0x401
    v0 = 0x72 << 16;                                            // 0x0064d5c8: lui $v0, 0x72
    v0 = 0x0071ffb0;  // v0 + -0x50                             // 0x0064d5cc: addiu $v0, $v0, -0x50
    v1 = a1 & v1;                                               // 0x0064d5d0: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0064d5d4: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0064d5d8: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x100;                                            // 0x0064d5dc: ori $v1, $v1, 0x100
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0064d5e0: sw $v1, 0xbbc($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0064d5e4: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x0064d5e8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064d5ec: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0064d5f0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0064d5f4: jr $v0
}