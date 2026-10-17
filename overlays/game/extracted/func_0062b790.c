void func_0062b790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0062b790: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x62b7b4;                           // 0x0062b794: bnez $v0, 0x62b7b4
    v1 = 1;                                                     // 0x0062b798: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x0062b79c: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x0062b7a0: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 0xce6) = v0;                             // 0x0062b7a4: sb $v0, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x0062b7a8: sb $v0, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v0;                             // 0x0062b7ac: sb $v0, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x0062b7b0: sb $v0, 0xce7($a0)
label_0x62b7b4:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0062b7b4: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x0062b7b8: lui $v0, 0x72
    v0 = 0x0071f6c0;  // v0 + -0x940                            // 0x0062b7bc: addiu $v0, $v0, -0x940
    v1 = v1 << 2;                                               // 0x0062b7c0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0062b7c4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0062b7c8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0062b7cc: jr $v0
}