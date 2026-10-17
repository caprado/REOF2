void func_00599c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x00599c30: lbu $v1, 1($a0)
    t0 = a0;                                                    // 0x00599c34: move $t0, $a0
    v0 = *(uint8_t*)(a0);                                       // 0x00599c38: lbu $v0, 0($a0)
    v1 = v1 << 8;                                               // 0x00599c3c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00599c40: addu $v0, $v0, $v1
    v1 = v0 & 0xffff;                                           // 0x00599c44: andi $v1, $v0, 0xffff
    a1 = a1 + v1;                                               // 0x00599c48: addu $a1, $a1, $v1
    if (a1 >= 0) goto label_0x599c60;                           // 0x00599c4c: bgez $a1, 0x599c60
    v0 = a1 & 0xff;                                             // 0x00599c50: andi $v0, $a1, 0xff
    if (v0 == 0) goto label_0x599c60;                           // 0x00599c54: beqz $v0, 0x599c60
    /* nop */                                                   // 0x00599c58: nop 
    v0 = v0 + -0x100;                                           // 0x00599c5c: addiu $v0, $v0, -0x100
label_0x599c60:
    *(uint8_t*)(t0) = v0;                                       // 0x00599c60: sb $v0, 0($t0)
    if (a1 >= 0) goto label_0x599c74;                           // 0x00599c64: bgez $a1, 0x599c74
    v0 = a1 >> 8;                                               // 0x00599c68: sra $v0, $a1, 8
    v0 = a1 + 0xff;                                             // 0x00599c6c: addiu $v0, $a1, 0xff
    v0 = v0 >> 8;                                               // 0x00599c70: sra $v0, $v0, 8
label_0x599c74:
    *(uint8_t*)((t0) + 1) = v0;                                 // 0x00599c74: sb $v0, 1($t0)
    v0 = *(uint8_t*)((a2) + 7);                                 // 0x00599c78: lbu $v0, 7($a2)
    t0 = t0 + v1;                                               // 0x00599c7c: addu $t0, $t0, $v1
    *(uint8_t*)(t0) = v0;                                       // 0x00599c80: sb $v0, 0($t0)
    *(uint8_t*)((t0) + 1) = a3;                                 // 0x00599c84: sb $a3, 1($t0)
    v1 = *(uint8_t*)((a2) + 8);                                 // 0x00599c88: lbu $v1, 8($a2)
    if (v1 != 0) goto label_0x599ca4;                           // 0x00599c8c: bnez $v1, 0x599ca4
    t0 = t0 + 2;                                                // 0x00599c90: addiu $t0, $t0, 2
    v0 = *(uint8_t*)((a2) + 7);                                 // 0x00599c94: lbu $v0, 7($a2)
    v0 = (v0 < 0x2d) ? 1 : 0;                                   // 0x00599c98: slti $v0, $v0, 0x2d
    if (v0 != 0) goto label_0x599cac;                           // 0x00599c9c: bnez $v0, 0x599cac
    /* nop */                                                   // 0x00599ca0: nop 
label_0x599ca4:
    *(uint8_t*)(t0) = v1;                                       // 0x00599ca4: sb $v1, 0($t0)
    t0 = t0 + 1;                                                // 0x00599ca8: addiu $t0, $t0, 1
label_0x599cac:
    a0 = *(int32_t*)((a2) + 0xc);                               // 0x00599cac: lw $a0, 0xc($a2)
    return func_0059a210();  // Tail call                       // 0x00599cb0: j 0x59a210
    a1 = t0;                                                    // 0x00599cb4: move $a1, $t0
}