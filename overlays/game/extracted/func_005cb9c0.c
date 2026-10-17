void func_005cb9c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)((a1) + 0xdd7);                              // 0x005cb9c0: lb $v0, 0xdd7($a1)
    if (v0 < 0) goto label_0x5cb9d4;                            // 0x005cb9c4: bltz $v0, 0x5cb9d4
    v0 = 0;                                                     // 0x005cb9c8: move $v0, $zero
    goto label_0x5cba58;                                        // 0x005cb9cc: b 0x5cba58
    /* nop */                                                   // 0x005cb9d0: nop 
label_0x5cb9d4:
    a1 = *(int16_t*)((a1) + 0xdd2);                             // 0x005cb9d4: lh $a1, 0xdd2($a1)
    if (a1 >= 0) goto label_0x5cb9e8;                           // 0x005cb9d8: bgez $a1, 0x5cb9e8
    v0 = 0;                                                     // 0x005cb9dc: move $v0, $zero
    goto label_0x5cba58;                                        // 0x005cb9e0: b 0x5cba58
    /* nop */                                                   // 0x005cb9e4: nop 
label_0x5cb9e8:
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005cb9e8: lbu $v1, 1($a0)
    if (v1 != 0) goto label_0x5cba20;                           // 0x005cb9ec: bnez $v1, 0x5cba20
    v0 = 1;                                                     // 0x005cb9f0: addiu $v0, $zero, 1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb9f4: lw $v0, 4($a0)
    v1 = a1 << 4;                                               // 0x005cb9f8: sll $v1, $a1, 4
    a0 = v1 + a1;                                               // 0x005cb9fc: addu $a0, $v1, $a1
    v1 = 0x48 << 16;                                            // 0x005cba00: lui $v1, 0x48
    a0 = a0 << 8;                                               // 0x005cba04: sll $a0, $a0, 8
    v1 = 0x0047c8e0;  // v1 + -0x3720                           // 0x005cba08: addiu $v1, $v1, -0x3720
    v1 = v1 + a0;                                               // 0x005cba0c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005cba10: lbu $v1, 0($v1)
    v0 = v0 ^ v1;                                               // 0x005cba14: xor $v0, $v0, $v1
    goto label_0x5cba58;                                        // 0x005cba18: b 0x5cba58
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cba1c: sltiu $v0, $v0, 1
label_0x5cba20:
    if (v1 != v0) goto label_0x5cba54;                          // 0x005cba20: bne $v1, $v0, 0x5cba54
    /* nop */                                                   // 0x005cba24: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cba28: lw $v0, 4($a0)
    v1 = a1 << 4;                                               // 0x005cba2c: sll $v1, $a1, 4
    a0 = v1 + a1;                                               // 0x005cba30: addu $a0, $v1, $a1
    v1 = 0x48 << 16;                                            // 0x005cba34: lui $v1, 0x48
    a0 = a0 << 8;                                               // 0x005cba38: sll $a0, $a0, 8
    v1 = 0x0047c8e0;  // v1 + -0x3720                           // 0x005cba3c: addiu $v1, $v1, -0x3720
    v1 = v1 + a0;                                               // 0x005cba40: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005cba44: lbu $v1, 0($v1)
    v0 = v0 ^ v1;                                               // 0x005cba48: xor $v0, $v0, $v1
    goto label_0x5cba58;                                        // 0x005cba4c: b 0x5cba58
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cba50: sltu $v0, $zero, $v0
label_0x5cba54:
    v0 = 0;                                                     // 0x005cba54: move $v0, $zero
label_0x5cba58:
    return;                                                     // 0x005cba58: jr $ra
}