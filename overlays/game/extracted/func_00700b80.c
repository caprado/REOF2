void func_00700b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00700b80: addiu $sp, $sp, -0x30
    v0 = 0xb;                                                   // 0x00700b84: addiu $v0, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00700b88: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x00700b8c: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00700b90: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00700b94: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00700b98: sb $a1, 0x32($a0)
    v0 = 3;                                                     // 0x00700b9c: addiu $v0, $zero, 3
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00700ba0: lw $v1, 0xcb0($a0)
    v1 = v1 | 1;                                                // 0x00700ba4: ori $v1, $v1, 1
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00700ba8: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00700bac: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x700cd8;                          // 0x00700bb0: beq $v1, $v0, 0x700cd8
    s0 = a0;                                                    // 0x00700bb4: move $s0, $a0
    v0 = 2;                                                     // 0x00700bb8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x700c60;                          // 0x00700bbc: beq $v1, $v0, 0x700c60
    v0 = 0x3f80 << 16;                                          // 0x00700bc0: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x00700bc4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x700c18;                          // 0x00700bc8: beq $v1, $v0, 0x700c18
    v0 = 0x3f80 << 16;                                          // 0x00700bcc: lui $v0, 0x3f80
    if (v1 == 0) goto label_0x700bf0;                           // 0x00700bd0: beqz $v1, 0x700bf0
    v0 = 0x4120 << 16;                                          // 0x00700bd4: lui $v0, 0x4120
    if (v1 == a1) goto label_0x700be8;                          // 0x00700bd8: beq $v1, $a1, 0x700be8
    v0 = 0x3c;                                                  // 0x00700bdc: addiu $v0, $zero, 0x3c
    goto label_0x700cdc;                                        // 0x00700be0: b 0x700cdc
    a2 = *(int16_t*)((s0) + 0xac8);                             // 0x00700be4: lh $a2, 0xac8($s0)
label_0x700be8:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00700be8: sb $v0, 0xc54($s0)
    v0 = 0x4120 << 16;                                          // 0x00700bec: lui $v0, 0x4120
label_0x700bf0:
    v1 = 1;                                                     // 0x00700bf0: addiu $v1, $zero, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700bf4: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00700bf8: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00700bfc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00700c00: move $a0, $s0
    a1 = 0x13;                                                  // 0x00700c04: addiu $a1, $zero, 0x13
    func_00701f10();  // 701f10                                 // 0x00700c08: jal 0x701f10
    a2 = 0;                                                     // 0x00700c0c: move $a2, $zero
    goto label_0x700cd8;                                        // 0x00700c10: b 0x700cd8
    /* nop */                                                   // 0x00700c14: nop 
label_0x700c18:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00700c18: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00700c1c: jal 0x55eb00
    /* nop */                                                   // 0x00700c20: nop 
    if (v0 == 0) goto label_0x700cd8;                           // 0x00700c24: beqz $v0, 0x700cd8
    /* nop */                                                   // 0x00700c28: nop 
    v0 = 0x4391 << 16;                                          // 0x00700c2c: lui $v0, 0x4391
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00700c30: lbu $v1, 0xa($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00700c34: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x00700c38: move $a0, $s0
    a1 = 0x11;                                                  // 0x00700c3c: addiu $a1, $zero, 0x11
    a2 = 0;                                                     // 0x00700c40: move $a2, $zero
    v0 = 0x4120 << 16;                                          // 0x00700c44: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700c48: mtc1 $v0, $f13
    v0 = v1 + 1;                                                // 0x00700c4c: addiu $v0, $v1, 1
    func_00701f10();  // 701f10                                 // 0x00700c50: jal 0x701f10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00700c54: sb $v0, 0xa($s0)
    goto label_0x700cd8;                                        // 0x00700c58: b 0x700cd8
    /* nop */                                                   // 0x00700c5c: nop 
label_0x700c60:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00700c60: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00700c64: jal 0x55eb00
    /* nop */                                                   // 0x00700c68: nop 
    if (v0 == 0) goto label_0x700cd8;                           // 0x00700c6c: beqz $v0, 0x700cd8
    /* nop */                                                   // 0x00700c70: nop 
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00700c74: lbu $a0, 0xad0($s0)
    a1 = sp + 0x2f;                                             // 0x00700c78: addiu $a1, $sp, 0x2f
    a2 = sp + 0x2e;                                             // 0x00700c7c: addiu $a2, $sp, 0x2e
    func_00550ac0();  // 550ac0                                 // 0x00700c80: jal 0x550ac0
    a3 = sp + 0x2d;                                             // 0x00700c84: addiu $a3, $sp, 0x2d
    if (v0 == 0) goto label_0x700cd8;                           // 0x00700c88: beqz $v0, 0x700cd8
    /* nop */                                                   // 0x00700c8c: nop 
    v0 = *(uint8_t*)((sp) + 0x2f);                              // 0x00700c90: lbu $v0, 0x2f($sp)
    if (v0 != 0) goto label_0x700cac;                           // 0x00700c94: bnez $v0, 0x700cac
    v0 = 9;                                                     // 0x00700c98: addiu $v0, $zero, 9
    func_00701fe0();  // 701fe0                                 // 0x00700c9c: jal 0x701fe0
    a0 = s0;                                                    // 0x00700ca0: move $a0, $s0
    goto label_0x700cd8;                                        // 0x00700ca4: b 0x700cd8
    /* nop */                                                   // 0x00700ca8: nop 
label_0x700cac:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00700cac: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00700cb0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00700cb4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00700cb8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00700cbc: sb $zero, 1($s0)
    a1 = *(uint8_t*)((sp) + 0x2e);                              // 0x00700cc0: lbu $a1, 0x2e($sp)
    a2 = *(uint8_t*)((s0) + 0xad0);                             // 0x00700cc4: lbu $a2, 0xad0($s0)
    func_00701590();  // 701590                                 // 0x00700cc8: jal 0x701590
    a0 = s0;                                                    // 0x00700ccc: move $a0, $s0
    v0 = 0x48;                                                  // 0x00700cd0: addiu $v0, $zero, 0x48
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00700cd4: sb $v0, 0xc54($s0)
label_0x700cd8:
    a2 = *(int16_t*)((s0) + 0xac8);                             // 0x00700cd8: lh $a2, 0xac8($s0)
label_0x700cdc:
    a0 = s0;                                                    // 0x00700cdc: move $a0, $s0
    func_00701600();  // 701600                                 // 0x00700ce0: jal 0x701600
    a1 = s0 + 0xd20;                                            // 0x00700ce4: addiu $a1, $s0, 0xd20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00700ce8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00700cec: lq $s0, 0($sp)
    return;                                                     // 0x00700cf0: jr $ra
    sp = sp + 0x30;                                             // 0x00700cf4: addiu $sp, $sp, 0x30
}