void func_005a79d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a79d0: addiu $sp, $sp, -0x20
    a2 = 3;                                                     // 0x005a79d4: addiu $a2, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a79d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a79dc: sq $s0, 0($sp)
    a3 = *(int8_t*)((a0) + 0x10);                               // 0x005a79e0: lb $a3, 0x10($a0)
    if (a3 == a2) goto label_0x5a7b50;                          // 0x005a79e4: beq $a3, $a2, 0x5a7b50
    s0 = a0;                                                    // 0x005a79e8: move $s0, $a0
    v1 = 2;                                                     // 0x005a79ec: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x5a7adc;                          // 0x005a79f0: beq $a3, $v1, 0x5a7adc
    at = 0x63 << 16;                                            // 0x005a79f4: lui $at, 0x63
    a1 = 1;                                                     // 0x005a79f8: addiu $a1, $zero, 1
    if (a3 == a1) goto label_0x5a7a3c;                          // 0x005a79fc: beq $a3, $a1, 0x5a7a3c
    /* nop */                                                   // 0x005a7a00: nop 
    if (a3 == 0) goto label_0x5a7a14;                           // 0x005a7a04: beqz $a3, 0x5a7a14
    /* nop */                                                   // 0x005a7a08: nop 
    goto label_0x5a7bb8;                                        // 0x005a7a0c: b 0x5a7bb8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a7a10: ld $ra, 0x10($sp)
label_0x5a7a14:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a7a14: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a7a18: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a7a1c: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a7a20: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5a7bb4;                           // 0x005a7a24: bgez $v1, 0x5a7bb4
    /* nop */                                                   // 0x005a7a28: nop 
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005a7a2c: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005a7a30: addiu $v1, $v1, 1
    goto label_0x5a7bb4;                                        // 0x005a7a34: b 0x5a7bb4
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a7a38: sb $v1, 0x10($s0)
label_0x5a7a3c:
    a0 = *(int8_t*)((s0) + 0x900);                              // 0x005a7a3c: lb $a0, 0x900($s0)
    v1 = 0xa;                                                   // 0x005a7a40: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5a7ad0;                          // 0x005a7a44: beq $a0, $v1, 0x5a7ad0
    v1 = 4;                                                     // 0x005a7a48: addiu $v1, $zero, 4
    if (a0 == a1) goto label_0x5a7a9c;                          // 0x005a7a4c: beq $a0, $a1, 0x5a7a9c
    /* nop */                                                   // 0x005a7a50: nop 
    if (a0 == 0) goto label_0x5a7a64;                           // 0x005a7a54: beqz $a0, 0x5a7a64
    /* nop */                                                   // 0x005a7a58: nop 
    goto label_0x5a7bb4;                                        // 0x005a7a5c: b 0x5a7bb4
    /* nop */                                                   // 0x005a7a60: nop 
label_0x5a7a64:
    v0 = 0x4298 << 16;                                          // 0x005a7a64: lui $v0, 0x4298
    v1 = a3 + 1;                                                // 0x005a7a68: addiu $v1, $a3, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a7a6c: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a7a70: sb $v1, 0x10($s0)
    func_00555000();  // 555000                                 // 0x005a7a74: jal 0x555000
    a0 = 0x118;                                                 // 0x005a7a78: addiu $a0, $zero, 0x118
    a3 = 0x60 << 16;                                            // 0x005a7a7c: lui $a3, 0x60
    a0 = 2;                                                     // 0x005a7a80: addiu $a0, $zero, 2
    a1 = 0;                                                     // 0x005a7a84: move $a1, $zero
    a2 = 0x14;                                                  // 0x005a7a88: addiu $a2, $zero, 0x14
    func_00552b10();  // 552b10                                 // 0x005a7a8c: jal 0x552b10
    a3 = 0x005ff6f2;  // a3 + -0x90e                            // 0x005a7a90: addiu $a3, $a3, -0x90e
    goto label_0x5a7bb4;                                        // 0x005a7a94: b 0x5a7bb4
    /* nop */                                                   // 0x005a7a98: nop 
label_0x5a7a9c:
    v0 = 0x4298 << 16;                                          // 0x005a7a9c: lui $v0, 0x4298
    *(uint8_t*)((s0) + 0x10) = a2;                              // 0x005a7aa0: sb $a2, 0x10($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a7aa4: mtc1 $v0, $f12
    func_00555000();  // 555000                                 // 0x005a7aa8: jal 0x555000
    a0 = 0x118;                                                 // 0x005a7aac: addiu $a0, $zero, 0x118
    a3 = 0x60 << 16;                                            // 0x005a7ab0: lui $a3, 0x60
    a0 = 1;                                                     // 0x005a7ab4: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x005a7ab8: move $a1, $zero
    a2 = 8;                                                     // 0x005a7abc: addiu $a2, $zero, 8
    func_00552b10();  // 552b10                                 // 0x005a7ac0: jal 0x552b10
    a3 = 0x005ff6e2;  // a3 + -0x91e                            // 0x005a7ac4: addiu $a3, $a3, -0x91e
    goto label_0x5a7bb4;                                        // 0x005a7ac8: b 0x5a7bb4
    /* nop */                                                   // 0x005a7acc: nop 
label_0x5a7ad0:
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a7ad0: sb $v1, 0xf($s0)
    goto label_0x5a7bb4;                                        // 0x005a7ad4: b 0x5a7bb4
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a7ad8: sb $zero, 0x10($s0)
label_0x5a7adc:
    a0 = 0x60 << 16;                                            // 0x005a7adc: lui $a0, 0x60
    v1 = g_0062d898;  // Global at 0x0062d898                   // 0x005a7ae0: lw $v1, -0x2768($at)
    a0 = 0x005ff6f2;  // a0 + -0x90e                            // 0x005a7ae4: addiu $a0, $a0, -0x90e
    at = 0x63 << 16;                                            // 0x005a7ae8: lui $at, 0x63
    v0 = g_0062d8a0;  // Global at 0x0062d8a0                   // 0x005a7aec: lw $v0, -0x2760($at)
    at = 0x63 << 16;                                            // 0x005a7af0: lui $at, 0x63
    a1 = g_0062d890;  // Global at 0x0062d890                   // 0x005a7af4: lw $a1, -0x2770($at)
    func_00552f10();  // 552f10                                 // 0x005a7af8: jal 0x552f10
    a2 = v1 | v0;                                               // 0x005a7afc: or $a2, $v1, $v0
    a0 = (int64_t)v0 << 0x38;                                   // 0x005a7b00: dsll32 $a0, $v0, 0x18
    v1 = -1;                                                    // 0x005a7b04: addiu $v1, $zero, -1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005a7b08: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x5a7b2c;                          // 0x005a7b0c: beq $a0, $v1, 0x5a7b2c
    v1 = 1;                                                     // 0x005a7b10: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a7b2c;                          // 0x005a7b14: beq $a0, $v1, 0x5a7b2c
    /* nop */                                                   // 0x005a7b18: nop 
    if (a0 == 0) goto label_0x5a7bb4;                           // 0x005a7b1c: beqz $a0, 0x5a7bb4
    /* nop */                                                   // 0x005a7b20: nop 
    goto label_0x5a7bb4;                                        // 0x005a7b24: b 0x5a7bb4
    /* nop */                                                   // 0x005a7b28: nop 
label_0x5a7b2c:
    a0 = 0x60 << 16;                                            // 0x005a7b2c: lui $a0, 0x60
    func_005a3e80();  // 5a3e80                                 // 0x005a7b30: jal 0x5a3e80
    a0 = 0x005ff6f2;  // a0 + -0x90e                            // 0x005a7b34: addiu $a0, $a0, -0x90e
    v0 = 2;                                                     // 0x005a7b38: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005a7b3c: sb $v0, 0xf($s0)
    func_00554fa0();  // 554fa0                                 // 0x005a7b40: jal 0x554fa0
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a7b44: sb $zero, 0x10($s0)
    goto label_0x5a7bb4;                                        // 0x005a7b48: b 0x5a7bb4
    /* nop */                                                   // 0x005a7b4c: nop 
label_0x5a7b50:
    at = 0x63 << 16;                                            // 0x005a7b50: lui $at, 0x63
    a0 = 0x60 << 16;                                            // 0x005a7b54: lui $a0, 0x60
    v1 = g_0062d898;  // Global at 0x0062d898                   // 0x005a7b58: lw $v1, -0x2768($at)
    a0 = 0x005ff6e2;  // a0 + -0x91e                            // 0x005a7b5c: addiu $a0, $a0, -0x91e
    at = 0x63 << 16;                                            // 0x005a7b60: lui $at, 0x63
    v0 = g_0062d8a0;  // Global at 0x0062d8a0                   // 0x005a7b64: lw $v0, -0x2760($at)
    at = 0x63 << 16;                                            // 0x005a7b68: lui $at, 0x63
    a1 = g_0062d890;  // Global at 0x0062d890                   // 0x005a7b6c: lw $a1, -0x2770($at)
    func_00552f10();  // 552f10                                 // 0x005a7b70: jal 0x552f10
    a2 = v1 | v0;                                               // 0x005a7b74: or $a2, $v1, $v0
    a0 = (int64_t)v0 << 0x38;                                   // 0x005a7b78: dsll32 $a0, $v0, 0x18
    v1 = -1;                                                    // 0x005a7b7c: addiu $v1, $zero, -1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005a7b80: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x5a7ba4;                          // 0x005a7b84: beq $a0, $v1, 0x5a7ba4
    v1 = 1;                                                     // 0x005a7b88: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a7ba4;                          // 0x005a7b8c: beq $a0, $v1, 0x5a7ba4
    /* nop */                                                   // 0x005a7b90: nop 
    if (a0 == 0) goto label_0x5a7bb4;                           // 0x005a7b94: beqz $a0, 0x5a7bb4
    /* nop */                                                   // 0x005a7b98: nop 
    goto label_0x5a7bb4;                                        // 0x005a7b9c: b 0x5a7bb4
    /* nop */                                                   // 0x005a7ba0: nop 
label_0x5a7ba4:
    v0 = 2;                                                     // 0x005a7ba4: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005a7ba8: sb $v0, 0xf($s0)
    func_00554fa0();  // 554fa0                                 // 0x005a7bac: jal 0x554fa0
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a7bb0: sb $zero, 0x10($s0)
label_0x5a7bb4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a7bb4: ld $ra, 0x10($sp)
label_0x5a7bb8:
    s0 = *(vec128_t*)(sp);                                      // 0x005a7bb8: lq $s0, 0($sp)
    return;                                                     // 0x005a7bbc: jr $ra
    sp = sp + 0x20;                                             // 0x005a7bc0: addiu $sp, $sp, 0x20
}