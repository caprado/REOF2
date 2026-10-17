void func_005cbc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cbc60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cbc64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cbc68: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005cbc6c: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x005cbc70: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005cbc74: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005cbc78: andi $v1, $v0, 0xffff
    v0 = 0xa;                                                   // 0x005cbc7c: addiu $v0, $zero, 0xa
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005cbc80: div $zero, $v1, $v0
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cbc84: lbu $v0, 1($s0)
    /* nop */                                                   // 0x005cbc88: nop 
    v1 = hi;                                                    // 0x005cbc8c: mfhi $v1
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cbc90: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cbd28;                           // 0x005cbc94: beqz $at, 0x5cbd28
    a0 = v1 & 0xff;                                             // 0x005cbc98: andi $a0, $v1, 0xff
    v1 = 0x75 << 16;                                            // 0x005cbc9c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cbca0: sll $v0, $v0, 2
    v1 = 0x007520e0;  // v1 + 0x20e0                            // 0x005cbca4: addiu $v1, $v1, 0x20e0
    v0 = v0 + v1;                                               // 0x005cbca8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cbcac: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cbcb0: jr $v0
    /* nop */                                                   // 0x005cbcb4: nop 
label_0x5cbcb8:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cbcb8: lw $v0, 4($s0)
    v1 = a0 & 0xff;                                             // 0x005cbcbc: andi $v1, $a0, 0xff
    v0 = v1 ^ v0;                                               // 0x005cbcc0: xor $v0, $v1, $v0
    goto label_0x5cbd2c;                                        // 0x005cbcc4: b 0x5cbd2c
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cbcc8: sltiu $v0, $v0, 1
label_0x5cbccc:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cbccc: lw $v0, 4($s0)
    v1 = a0 & 0xff;                                             // 0x005cbcd0: andi $v1, $a0, 0xff
    v0 = v1 ^ v0;                                               // 0x005cbcd4: xor $v0, $v1, $v0
    goto label_0x5cbd2c;                                        // 0x005cbcd8: b 0x5cbd2c
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cbcdc: sltu $v0, $zero, $v0
label_0x5cbce0:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cbce0: lw $v0, 4($s0)
    v1 = a0 & 0xff;                                             // 0x005cbce4: andi $v1, $a0, 0xff
    goto label_0x5cbd2c;                                        // 0x005cbce8: b 0x5cbd2c
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cbcec: slt $v0, $v1, $v0
label_0x5cbcf0:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cbcf0: lw $v0, 4($s0)
    v1 = a0 & 0xff;                                             // 0x005cbcf4: andi $v1, $a0, 0xff
    goto label_0x5cbd2c;                                        // 0x005cbcf8: b 0x5cbd2c
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cbcfc: slt $v0, $v0, $v1
label_0x5cbd00:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cbd00: lw $v0, 4($s0)
    v1 = a0 & 0xff;                                             // 0x005cbd04: andi $v1, $a0, 0xff
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cbd08: slt $v0, $v0, $v1
    goto label_0x5cbd2c;                                        // 0x005cbd0c: b 0x5cbd2c
    v0 = v0 ^ 1;                                                // 0x005cbd10: xori $v0, $v0, 1
label_0x5cbd14:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cbd14: lw $v0, 4($s0)
    v1 = a0 & 0xff;                                             // 0x005cbd18: andi $v1, $a0, 0xff
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cbd1c: slt $v0, $v1, $v0
    goto label_0x5cbd2c;                                        // 0x005cbd20: b 0x5cbd2c
    v0 = v0 ^ 1;                                                // 0x005cbd24: xori $v0, $v0, 1
label_0x5cbd28:
    v0 = 0;                                                     // 0x005cbd28: move $v0, $zero
label_0x5cbd2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cbd2c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cbd30: lq $s0, 0($sp)
    return;                                                     // 0x005cbd34: jr $ra
    sp = sp + 0x20;                                             // 0x005cbd38: addiu $sp, $sp, 0x20
}