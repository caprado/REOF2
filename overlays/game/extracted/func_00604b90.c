void func_00604b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00604b90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00604b94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00604b98: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00604b9c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x604bc0;                           // 0x00604ba0: bnez $v0, 0x604bc0
    s0 = a0;                                                    // 0x00604ba4: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00604ba8: jal 0x623e60
    /* nop */                                                   // 0x00604bac: nop 
    if (v0 == 0) goto label_0x604bc0;                           // 0x00604bb0: beqz $v0, 0x604bc0
    /* nop */                                                   // 0x00604bb4: nop 
    goto label_0x604c88;                                        // 0x00604bb8: b 0x604c88
    v0 = 1;                                                     // 0x00604bbc: addiu $v0, $zero, 1
label_0x604bc0:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00604bc0: lbu $v1, 0xa($s0)
    v0 = 4;                                                     // 0x00604bc4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x604c3c;                          // 0x00604bc8: beq $v1, $v0, 0x604c3c
    v0 = 3;                                                     // 0x00604bcc: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x604c18;                          // 0x00604bd0: beq $v1, $v0, 0x604c18
    /* nop */                                                   // 0x00604bd4: nop 
    v0 = 2;                                                     // 0x00604bd8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x604bec;                          // 0x00604bdc: beq $v1, $v0, 0x604bec
    /* nop */                                                   // 0x00604be0: nop 
    goto label_0x604c88;                                        // 0x00604be4: b 0x604c88
    v0 = 0;                                                     // 0x00604be8: move $v0, $zero
label_0x604bec:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00604bec: lw $v0, 0xf90($s0)
    v0 = v0 & 0x80;                                             // 0x00604bf0: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x604c10;                           // 0x00604bf4: bnez $v0, 0x604c10
    v0 = 3;                                                     // 0x00604bf8: addiu $v0, $zero, 3
    v0 = *(int16_t*)((s0) + 0xfb6);                             // 0x00604bfc: lh $v0, 0xfb6($s0)
    at = (v0 < -0x3f) ? 1 : 0;                                  // 0x00604c00: slti $at, $v0, -0x3f
    if (at != 0) goto label_0x604c84;                           // 0x00604c04: bnez $at, 0x604c84
    /* nop */                                                   // 0x00604c08: nop 
    v0 = 3;                                                     // 0x00604c0c: addiu $v0, $zero, 3
label_0x604c10:
    goto label_0x604c84;                                        // 0x00604c10: b 0x604c84
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00604c14: sb $v0, 0xa($s0)
label_0x604c18:
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x00604c18: lwc1 $f1, 0x204($s0)
    v0 = 0x4120 << 16;                                          // 0x00604c1c: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00604c20: mtc1 $v0, $f0
    /* nop */                                                   // 0x00604c24: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00604c28: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x604c84;                          // 0x00604c2c: bc1t 0x604c84
    v0 = 0xff;                                                  // 0x00604c30: addiu $v0, $zero, 0xff
    goto label_0x604c84;                                        // 0x00604c34: b 0x604c84
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00604c38: sb $v0, 0xa($s0)
label_0x604c3c:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00604c3c: lw $v0, 0xf90($s0)
    v0 = v0 & 0xf;                                              // 0x00604c40: andi $v0, $v0, 0xf
    if (v0 == 0) goto label_0x604c84;                           // 0x00604c44: beqz $v0, 0x604c84
    /* nop */                                                   // 0x00604c48: nop 
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x00604c4c: lbu $v1, 0xcea($s0)
    v0 = 1;                                                     // 0x00604c50: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00604c54: move $a0, $s0
    v1 = v1 | 0x20;                                             // 0x00604c58: ori $v1, $v1, 0x20
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x00604c5c: sb $v1, 0xcea($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00604c60: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00604c64: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00604c68: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00604c6c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00604c70: sb $zero, 0xb($s0)
    func_006407b0();  // 6407b0                                 // 0x00604c74: jal 0x6407b0
    a0 = s0;                                                    // 0x00604c78: move $a0, $s0
    goto label_0x604c88;                                        // 0x00604c7c: b 0x604c88
    v0 = 1;                                                     // 0x00604c80: addiu $v0, $zero, 1
label_0x604c84:
    v0 = 0;                                                     // 0x00604c84: move $v0, $zero
label_0x604c88:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00604c88: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00604c8c: lq $s0, 0($sp)
    return;                                                     // 0x00604c90: jr $ra
    sp = sp + 0x20;                                             // 0x00604c94: addiu $sp, $sp, 0x20
}