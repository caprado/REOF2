void func_00561e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00561e90: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x561eb4;                           // 0x00561e94: bnez $v0, 0x561eb4
    v1 = 1;                                                     // 0x00561e98: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x00561e9c: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00561ea0: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 0xce6) = v0;                             // 0x00561ea4: sb $v0, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x00561ea8: sb $v0, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v0;                             // 0x00561eac: sb $v0, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x00561eb0: sb $v0, 0xce7($a0)
label_0x561eb4:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00561eb4: lbu $v1, 9($a0)
    v0 = 0x71 << 16;                                            // 0x00561eb8: lui $v0, 0x71
    v0 = 0x00717c38;  // v0 + 0x7c38                            // 0x00561ebc: addiu $v0, $v0, 0x7c38
    v1 = v1 << 2;                                               // 0x00561ec0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00561ec4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00561ec8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00561ecc: jr $v0
}