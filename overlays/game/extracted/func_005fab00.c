void func_005fab00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x005fab00: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x5fab10;                            // 0x005fab04: bgtz $v0, 0x5fab10
    v0 = 0xff;                                                  // 0x005fab08: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005fab0c: sb $v0, 0x32($a0)
label_0x5fab10:
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005fab10: lbu $a1, 0xbb0($a0)
    v0 = 0x76 << 16;                                            // 0x005fab14: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005fab18: addiu $v0, $v0, 0x675
    v1 = a1 << 1;                                               // 0x005fab1c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005fab20: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005fab24: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x005fab28: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x005fab2c: lbu $v0, 0($v1)
    v0 = v0 | 0x10;                                             // 0x005fab30: ori $v0, $v0, 0x10
    *(uint8_t*)(v1) = v0;                                       // 0x005fab34: sb $v0, 0($v1)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005fab38: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5fab68;                           // 0x005fab3c: bnez $v0, 0x5fab68
    v1 = 1;                                                     // 0x005fab40: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005fab44: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005fab48: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 0xce6) = v0;                             // 0x005fab4c: sb $v0, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x005fab50: sb $v0, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v0;                             // 0x005fab54: sb $v0, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x005fab58: sb $v0, 0xce7($a0)
    v0 = *(uint8_t*)((a0) + 0xbc4);                             // 0x005fab5c: lbu $v0, 0xbc4($a0)
    v0 = v0 + a0;                                               // 0x005fab60: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0xf4) = 0;                               // 0x005fab64: sb $zero, 0xf4($v0)
label_0x5fab68:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005fab68: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x005fab6c: lui $v0, 0x72
    v0 = 0x0071d8d0;  // v0 + -0x2730                           // 0x005fab70: addiu $v0, $v0, -0x2730
    v1 = v1 << 2;                                               // 0x005fab74: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005fab78: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005fab7c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005fab80: jr $v0
}