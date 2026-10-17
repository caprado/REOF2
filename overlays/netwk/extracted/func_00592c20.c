void func_00592c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = (int64_t)a0 << 0x38;                                   // 0x00592c20: dsll32 $a0, $a0, 0x18
    v1 = 0x72;                                                  // 0x00592c24: addiu $v1, $zero, 0x72
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00592c28: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x592c98;                          // 0x00592c2c: beq $a0, $v1, 0x592c98
    v0 = 0;                                                     // 0x00592c30: move $v0, $zero
    v1 = 0x23;                                                  // 0x00592c34: addiu $v1, $zero, 0x23
    if (a0 == v1) goto label_0x592c90;                          // 0x00592c38: beq $a0, $v1, 0x592c90
    v1 = 0x2c;                                                  // 0x00592c3c: addiu $v1, $zero, 0x2c
    if (a0 == v1) goto label_0x592c88;                          // 0x00592c40: beq $a0, $v1, 0x592c88
    /* nop */                                                   // 0x00592c44: nop 
    v1 = 0x32;                                                  // 0x00592c48: addiu $v1, $zero, 0x32
    if (a0 == v1) goto label_0x592c80;                          // 0x00592c4c: beq $a0, $v1, 0x592c80
    v1 = 0x31;                                                  // 0x00592c50: addiu $v1, $zero, 0x31
    if (a0 == v1) goto label_0x592c78;                          // 0x00592c54: beq $a0, $v1, 0x592c78
    /* nop */                                                   // 0x00592c58: nop 
    v1 = 0x1d;                                                  // 0x00592c5c: addiu $v1, $zero, 0x1d
    if (a0 == v1) goto label_0x592c70;                          // 0x00592c60: beq $a0, $v1, 0x592c70
    /* nop */                                                   // 0x00592c64: nop 
    goto label_0x592c9c;                                        // 0x00592c68: b 0x592c9c
    /* nop */                                                   // 0x00592c6c: nop 
label_0x592c70:
    goto label_0x592c9c;                                        // 0x00592c70: b 0x592c9c
    v0 = 0x14;                                                  // 0x00592c74: addiu $v0, $zero, 0x14
label_0x592c78:
    goto label_0x592c9c;                                        // 0x00592c78: b 0x592c9c
    v0 = 0x28;                                                  // 0x00592c7c: addiu $v0, $zero, 0x28
label_0x592c80:
    goto label_0x592c9c;                                        // 0x00592c80: b 0x592c9c
    v0 = 0x29;                                                  // 0x00592c84: addiu $v0, $zero, 0x29
label_0x592c88:
    goto label_0x592c9c;                                        // 0x00592c88: b 0x592c9c
    v0 = -0xa;                                                  // 0x00592c8c: addiu $v0, $zero, -0xa
label_0x592c90:
    goto label_0x592c9c;                                        // 0x00592c90: b 0x592c9c
    v0 = -0x15;                                                 // 0x00592c94: addiu $v0, $zero, -0x15
label_0x592c98:
    v0 = -0x17;                                                 // 0x00592c98: addiu $v0, $zero, -0x17
label_0x592c9c:
    return;                                                     // 0x00592c9c: jr $ra
}