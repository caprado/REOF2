void func_0062c6b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x0062c6b0: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x62c6c0;                            // 0x0062c6b4: bgtz $v0, 0x62c6c0
    v0 = 0xff;                                                  // 0x0062c6b8: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0062c6bc: sb $v0, 0x32($a0)
label_0x62c6c0:
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0062c6c0: lbu $a1, 0xbb0($a0)
    v0 = 0x76 << 16;                                            // 0x0062c6c4: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0062c6c8: addiu $v0, $v0, 0x675
    v1 = a1 << 1;                                               // 0x0062c6cc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0062c6d0: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0062c6d4: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x0062c6d8: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x0062c6dc: lbu $v0, 0($v1)
    v0 = v0 | 0x10;                                             // 0x0062c6e0: ori $v0, $v0, 0x10
    *(uint8_t*)(v1) = v0;                                       // 0x0062c6e4: sb $v0, 0($v1)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0062c6e8: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x62c70c;                           // 0x0062c6ec: bnez $v0, 0x62c70c
    v1 = 1;                                                     // 0x0062c6f0: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x0062c6f4: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x0062c6f8: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 0xce6) = v0;                             // 0x0062c6fc: sb $v0, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x0062c700: sb $v0, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v0;                             // 0x0062c704: sb $v0, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x0062c708: sb $v0, 0xce7($a0)
label_0x62c70c:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0062c70c: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x0062c710: lui $v0, 0x72
    v0 = 0x0071f6d0;  // v0 + -0x930                            // 0x0062c714: addiu $v0, $v0, -0x930
    v1 = v1 << 2;                                               // 0x0062c718: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0062c71c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0062c720: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0062c724: jr $v0
}