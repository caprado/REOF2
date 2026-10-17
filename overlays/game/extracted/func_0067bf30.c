void func_0067bf30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x2c;                                                  // 0x0067bf30: addiu $v0, $zero, 0x2c
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0067bf34: sh $v0, 0x546($a0)
    v0 = 1;                                                     // 0x0067bf38: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0xbbd) = v0;                             // 0x0067bf3c: sb $v0, 0xbbd($a0)
    v0 = 0xff;                                                  // 0x0067bf40: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0067bf44: sb $v0, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067bf48: lbu $v1, 0xa($a0)
    v0 = 0x72 << 16;                                            // 0x0067bf4c: lui $v0, 0x72
    v0 = 0x00726bc8;  // v0 + 0x6bc8                            // 0x0067bf50: addiu $v0, $v0, 0x6bc8
    v1 = v1 << 2;                                               // 0x0067bf54: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067bf58: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0067bf5c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0067bf60: jr $v0
}