void func_005fa290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005fa290: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5fa2c0;                           // 0x005fa294: bnez $v0, 0x5fa2c0
    v1 = 1;                                                     // 0x005fa298: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005fa29c: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005fa2a0: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 0xce6) = v0;                             // 0x005fa2a4: sb $v0, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x005fa2a8: sb $v0, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v0;                             // 0x005fa2ac: sb $v0, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x005fa2b0: sb $v0, 0xce7($a0)
    v0 = *(uint8_t*)((a0) + 0xbc4);                             // 0x005fa2b4: lbu $v0, 0xbc4($a0)
    v0 = v0 + a0;                                               // 0x005fa2b8: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0xf4) = 0;                               // 0x005fa2bc: sb $zero, 0xf4($v0)
label_0x5fa2c0:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005fa2c0: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x005fa2c4: lui $v0, 0x72
    v0 = 0x0071d8c0;  // v0 + -0x2740                           // 0x005fa2c8: addiu $v0, $v0, -0x2740
    v1 = v1 << 2;                                               // 0x005fa2cc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005fa2d0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005fa2d4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005fa2d8: jr $v0
}