void func_005fbe10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0xff;                                                  // 0x005fbe10: addiu $v1, $zero, 0xff
    v0 = 1;                                                     // 0x005fbe14: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005fbe18: sb $v1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = v0;                             // 0x005fbe1c: sb $v0, 0xbbd($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005fbe20: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x301;                                            // 0x005fbe24: ori $v0, $v0, 0x301
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005fbe28: sw $v0, 0xcb0($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005fbe2c: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5fbe54;                           // 0x005fbe30: bnez $v0, 0x5fbe54
    /* nop */                                                   // 0x005fbe34: nop 
    *(uint8_t*)((a0) + 0xce6) = v1;                             // 0x005fbe38: sb $v1, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v1;                             // 0x005fbe3c: sb $v1, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v1;                             // 0x005fbe40: sb $v1, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v1;                             // 0x005fbe44: sb $v1, 0xce7($a0)
    v0 = *(uint8_t*)((a0) + 0xbc4);                             // 0x005fbe48: lbu $v0, 0xbc4($a0)
    v0 = v0 + a0;                                               // 0x005fbe4c: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0xf4) = 0;                               // 0x005fbe50: sb $zero, 0xf4($v0)
label_0x5fbe54:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005fbe54: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x005fbe58: lui $v0, 0x72
    v0 = 0x0071d920;  // v0 + -0x26e0                           // 0x005fbe5c: addiu $v0, $v0, -0x26e0
    v1 = v1 << 2;                                               // 0x005fbe60: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005fbe64: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005fbe68: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005fbe6c: jr $v0
}