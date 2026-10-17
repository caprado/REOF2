void func_00607980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00607980: addiu $sp, $sp, -0x30
    v0 = 0x18;                                                  // 0x00607984: addiu $v0, $zero, 0x18
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00607988: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0060798c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00607990: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xab9);                             // 0x00607994: lbu $v1, 0xab9($a0)
    if (v1 != v0) goto label_0x6079a8;                          // 0x00607998: bne $v1, $v0, 0x6079a8
    s1 = a0;                                                    // 0x0060799c: move $s1, $a0
    goto label_0x6079ac;                                        // 0x006079a0: b 0x6079ac
    v0 = 0;                                                     // 0x006079a4: move $v0, $zero
label_0x6079a8:
    v0 = 5;                                                     // 0x006079a8: addiu $v0, $zero, 5
label_0x6079ac:
    s0 = v0 & 0xff;                                             // 0x006079ac: andi $s0, $v0, 0xff
    a0 = s1;                                                    // 0x006079b0: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x006079b4: lhu $v0, 0x546($s1)
    v0 = v0 | 0x1f;                                             // 0x006079b8: ori $v0, $v0, 0x1f
    func_0063b190();  // 63b190                                 // 0x006079bc: jal 0x63b190
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x006079c0: sh $v0, 0x546($s1)
    if (v0 == 0) goto label_0x607a24;                           // 0x006079c4: beqz $v0, 0x607a24
    /* nop */                                                   // 0x006079c8: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006079cc: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x006079d0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006079d4: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006079d8: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006079dc: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006079e0: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006079e4: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006079e8: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006079ec: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006079f0: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006079f4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006079f8: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x006079fc: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00607a00: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00607a04: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00607a08: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00607a0c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00607a10: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00607a14: jal 0x55efb0
    a0 = s1;                                                    // 0x00607a18: move $a0, $s1
    goto label_0x607adc;                                        // 0x00607a1c: b 0x607adc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00607a20: ld $ra, 0x20($sp)
label_0x607a24:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00607a24: lbu $a0, 0xa($s1)
    v1 = 2;                                                     // 0x00607a28: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x607ac8;                          // 0x00607a2c: beq $a0, $v1, 0x607ac8
    v1 = 1;                                                     // 0x00607a30: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x607a78;                          // 0x00607a34: beq $a0, $v1, 0x607a78
    /* nop */                                                   // 0x00607a38: nop 
    if (a0 == 0) goto label_0x607a4c;                           // 0x00607a3c: beqz $a0, 0x607a4c
    /* nop */                                                   // 0x00607a40: nop 
    goto label_0x607ad8;                                        // 0x00607a44: b 0x607ad8
    /* nop */                                                   // 0x00607a48: nop 
label_0x607a4c:
    v0 = 0x32;                                                  // 0x00607a4c: addiu $v0, $zero, 0x32
    a0 = s1;                                                    // 0x00607a50: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00607a54: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x00607a58: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x00607a5c: sb $v1, 0xd14($s1)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00607a60: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x00607a64: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00607a68: sb $v0, 0xa($s1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00607a6c: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00607a70: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00607a74: sw $zero, 0x4ec($s1)
label_0x607a78:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00607a78: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00607a7c: move $a0, $s1
    v0 = v0 + 1;                                                // 0x00607a80: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00607a84: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00607a88: sb $v0, 0xa($s1)
    v1 = 0x41a0 << 16;                                          // 0x00607a8c: lui $v1, 0x41a0
    v0 = s0 & 0xff;                                             // 0x00607a90: andi $v0, $s0, 0xff
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x00607a94: mtc1 $v1, $f13
    v0 = v0 + 3;                                                // 0x00607a98: addiu $v0, $v0, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00607a9c: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x00607aa0: move $a0, $s1
    v1 = v0 << 3;                                               // 0x00607aa4: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x00607aa8: lui $v0, 0x72
    v0 = 0x0071dd60;  // v0 + -0x22a0                           // 0x00607aac: addiu $v0, $v0, -0x22a0
    func_005a4ff0();  // 5a4ff0                                 // 0x00607ab0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00607ab4: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x00607ab8: jal 0x55efb0
    a0 = s1;                                                    // 0x00607abc: move $a0, $s1
    goto label_0x607ad8;                                        // 0x00607ac0: b 0x607ad8
    /* nop */                                                   // 0x00607ac4: nop 
label_0x607ac8:
    v0 = 0x3f80 << 16;                                          // 0x00607ac8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00607acc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00607ad0: jal 0x55eb00
    a0 = s1;                                                    // 0x00607ad4: move $a0, $s1
label_0x607ad8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00607ad8: ld $ra, 0x20($sp)
label_0x607adc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00607adc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00607ae0: lq $s0, 0($sp)
    return;                                                     // 0x00607ae4: jr $ra
    sp = sp + 0x30;                                             // 0x00607ae8: addiu $sp, $sp, 0x30
}