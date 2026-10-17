void func_005dcad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x005dcad0: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x5dcae0;                            // 0x005dcad4: bgtz $v0, 0x5dcae0
    v0 = 0xff;                                                  // 0x005dcad8: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005dcadc: sb $v0, 0x32($a0)
label_0x5dcae0:
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005dcae0: lbu $a1, 0xbb0($a0)
    v0 = 0x76 << 16;                                            // 0x005dcae4: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005dcae8: addiu $v0, $v0, 0x675
    v1 = a1 << 1;                                               // 0x005dcaec: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005dcaf0: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005dcaf4: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x005dcaf8: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x005dcafc: lbu $v0, 0($v1)
    v0 = v0 | 0x10;                                             // 0x005dcb00: ori $v0, $v0, 0x10
    *(uint8_t*)(v1) = v0;                                       // 0x005dcb04: sb $v0, 0($v1)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005dcb08: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5dcb38;                           // 0x005dcb0c: bnez $v0, 0x5dcb38
    v1 = 1;                                                     // 0x005dcb10: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005dcb14: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005dcb18: sb $v1, 1($a0)
    at = 0x25 << 16;                                            // 0x005dcb1c: lui $at, 0x25
    *(uint8_t*)((a0) + 0xce6) = v0;                             // 0x005dcb20: sb $v0, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x005dcb24: sb $v0, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v0;                             // 0x005dcb28: sb $v0, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x005dcb2c: sb $v0, 0xce7($a0)
    v0 = g_00249cb0;  // Global at 0x00249cb0                   // 0x005dcb30: lw $v0, -0x6350($at)
    *(uint32_t*)((a0) + 0x1a8) = v0;                            // 0x005dcb34: sw $v0, 0x1a8($a0)
label_0x5dcb38:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005dcb38: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x005dcb3c: lui $v0, 0x72
    v0 = 0x0071c5d0;  // v0 + -0x3a30                           // 0x005dcb40: addiu $v0, $v0, -0x3a30
    v1 = v1 << 2;                                               // 0x005dcb44: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005dcb48: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005dcb4c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005dcb50: jr $v0
}