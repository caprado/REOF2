void func_005e3b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e3b60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e3b64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e3b68: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x005e3b6c: lbu $a2, 8($a0)
    s0 = a0;                                                    // 0x005e3b70: move $s0, $a0
    a0 = 1;                                                     // 0x005e3b74: addiu $a0, $zero, 1
    if (a2 != a0) goto label_0x5e3bb0;                          // 0x005e3b78: bne $a2, $a0, 0x5e3bb0
    a1 = 2;                                                     // 0x005e3b7c: addiu $a1, $zero, 2
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x005e3b80: lbu $a1, 9($s0)
    v1 = 6;                                                     // 0x005e3b84: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x5e3b98;                          // 0x005e3b88: beq $a1, $v1, 0x5e3b98
    /* nop */                                                   // 0x005e3b8c: nop 
    goto label_0x5e3c6c;                                        // 0x005e3b90: b 0x5e3c6c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e3b94: ld $ra, 0x10($sp)
label_0x5e3b98:
    func_001ae5c0();  // 1ae5c0                                 // 0x005e3b98: jal 0x1ae5c0
    /* nop */                                                   // 0x005e3b9c: nop 
    v1 = v0 & 0xffff;                                           // 0x005e3ba0: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005e3ba4: andi $v1, $v1, 1
    goto label_0x5e3c68;                                        // 0x005e3ba8: b 0x5e3c68
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005e3bac: sb $v1, 0xb($s0)
label_0x5e3bb0:
    if (a2 != a1) goto label_0x5e3c34;                          // 0x005e3bb0: bne $a2, $a1, 0x5e3c34
    v1 = 4;                                                     // 0x005e3bb4: addiu $v1, $zero, 4
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005e3bb8: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x5e3c0c;                           // 0x005e3bbc: bnez $v1, 0x5e3c0c
    /* nop */                                                   // 0x005e3bc0: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005e3bc4: lwc1 $f1, 0xbec($s0)
    v1 = 0x42c8 << 16;                                          // 0x005e3bc8: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e3bcc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e3bd0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e3bd4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5e3be8;                         // 0x005e3bd8: bc1f 0x5e3be8
    v1 = 0x4348 << 16;                                          // 0x005e3bdc: lui $v1, 0x4348
    goto label_0x5e3c68;                                        // 0x005e3be0: b 0x5e3c68
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005e3be4: sb $zero, 0xb($s0)
label_0x5e3be8:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e3be8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e3bec: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e3bf0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5e3c04;                         // 0x005e3bf4: bc1f 0x5e3c04
    /* nop */                                                   // 0x005e3bf8: nop 
    goto label_0x5e3c68;                                        // 0x005e3bfc: b 0x5e3c68
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x005e3c00: sb $a0, 0xb($s0)
label_0x5e3c04:
    goto label_0x5e3c68;                                        // 0x005e3c04: b 0x5e3c68
    *(uint8_t*)((s0) + 0xb) = a1;                               // 0x005e3c08: sb $a1, 0xb($s0)
label_0x5e3c0c:
    if (v1 != a0) goto label_0x5e3c68;                          // 0x005e3c0c: bne $v1, $a0, 0x5e3c68
    /* nop */                                                   // 0x005e3c10: nop 
    a0 = *(uint8_t*)((s0) + 0xd24);                             // 0x005e3c14: lbu $a0, 0xd24($s0)
    v1 = *(uint8_t*)((s0) + 0xd25);                             // 0x005e3c18: lbu $v1, 0xd25($s0)
    a0 = a0 & 0xf;                                              // 0x005e3c1c: andi $a0, $a0, 0xf
    a0 = a0 << 4;                                               // 0x005e3c20: sll $a0, $a0, 4
    v1 = v1 & 0xf;                                              // 0x005e3c24: andi $v1, $v1, 0xf
    v1 = a0 | v1;                                               // 0x005e3c28: or $v1, $a0, $v1
    goto label_0x5e3c68;                                        // 0x005e3c2c: b 0x5e3c68
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005e3c30: sb $v1, 0xb($s0)
label_0x5e3c34:
    if (a2 != v1) goto label_0x5e3c68;                          // 0x005e3c34: bne $a2, $v1, 0x5e3c68
    /* nop */                                                   // 0x005e3c38: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005e3c3c: lbu $a0, 9($s0)
    v1 = 3;                                                     // 0x005e3c40: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5e3c54;                          // 0x005e3c44: beq $a0, $v1, 0x5e3c54
    v1 = 7;                                                     // 0x005e3c48: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x5e3c68;                          // 0x005e3c4c: bne $a0, $v1, 0x5e3c68
    /* nop */                                                   // 0x005e3c50: nop 
label_0x5e3c54:
    func_001ae5c0();  // 1ae5c0                                 // 0x005e3c54: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005e3c58: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005e3c5c: andi $v1, $v0, 0xffff
    v1 = v1 & 7;                                                // 0x005e3c60: andi $v1, $v1, 7
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005e3c64: sb $v1, 0xb($s0)
label_0x5e3c68:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e3c68: ld $ra, 0x10($sp)
label_0x5e3c6c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e3c6c: lq $s0, 0($sp)
    return;                                                     // 0x005e3c70: jr $ra
    sp = sp + 0x20;                                             // 0x005e3c74: addiu $sp, $sp, 0x20
}