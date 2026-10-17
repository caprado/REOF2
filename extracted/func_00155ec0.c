void func_00155ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 << 0x18;                                            // 0x00155ec0: sll $a1, $a1, 0x18
    v0 = a2 & 0xf;                                              // 0x00155ec4: andi $v0, $a2, 0xf
    a1 = a1 >> 0x18;                                            // 0x00155ec8: sra $a1, $a1, 0x18
    if (v0 == 0) goto label_0x155ef4;                           // 0x00155ecc: beqz $v0, 0x155ef4
    a0 = a0 + a2;                                               // 0x00155ed0: addu $a0, $a0, $a2
    /* nop */                                                   // 0x00155ed4: nop 
label_0x155ed8:
    a0 = a0 + -1;                                               // 0x00155ed8: addiu $a0, $a0, -1
    v0 = v0 + -1;                                               // 0x00155edc: addiu $v0, $v0, -1
    /* nop */                                                   // 0x00155ee0: nop 
    /* nop */                                                   // 0x00155ee4: nop 
    /* nop */                                                   // 0x00155ee8: nop 
    if (v0 != 0) goto label_0x155ed8;                           // 0x00155eec: bnez $v0, 0x155ed8
    *(uint8_t*)(a0) = a1;                                       // 0x00155ef0: sb $a1, 0($a0)
label_0x155ef4:
    a2 = (unsigned)a2 >> 4;                                     // 0x00155ef4: srl $a2, $a2, 4
    if (a2 == 0) goto label_0x155f88;                           // 0x00155ef8: beqz $a2, 0x155f88
    /* nop */                                                   // 0x00155efc: nop 
label_0x155f00:
    a0 = a0 + -1;                                               // 0x00155f00: addiu $a0, $a0, -1
    a2 = a2 + -1;                                               // 0x00155f04: addiu $a2, $a2, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f08: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f0c: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f10: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f14: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f18: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f1c: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f20: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f24: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f28: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f2c: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f30: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f34: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f38: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f3c: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f40: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f44: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f48: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f4c: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f50: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f54: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f58: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f5c: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f60: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f64: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f68: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f6c: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f70: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f74: addiu $a0, $a0, -1
    *(uint8_t*)(a0) = a1;                                       // 0x00155f78: sb $a1, 0($a0)
    a0 = a0 + -1;                                               // 0x00155f7c: addiu $a0, $a0, -1
    if (a2 != 0) goto label_0x155f00;                           // 0x00155f80: bnez $a2, 0x155f00
    *(uint8_t*)(a0) = a1;                                       // 0x00155f84: sb $a1, 0($a0)
label_0x155f88:
    return;                                                     // 0x00155f88: jr $ra
}