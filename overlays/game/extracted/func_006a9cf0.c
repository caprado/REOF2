void func_006a9cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006a9cf0: lbu $v1, 8($a0)
    v0 = 0x0024a048;  // gp-0x70a8                              // 0x006a9cf4: addiu $v0, $gp, -0x70a8
    *(uint8_t*)((a0) + 0xbfc) = v1;                             // 0x006a9cf8: sb $v1, 0xbfc($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006a9cfc: lbu $v1, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v1;                             // 0x006a9d00: sb $v1, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a9d04: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a9d08: sb $zero, 0xb($a0)
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x006a9d0c: lbu $v1, 4($a0)
    v1 = v1 << 2;                                               // 0x006a9d10: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a9d14: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a9d18: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006a9d1c: jr $v0
}