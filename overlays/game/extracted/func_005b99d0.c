void func_005b99d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b99d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b99d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b99d8: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x005b99dc: lw $a1, 0x24($a0)
    if (a1 == 0) goto label_0x5b9ae0;                           // 0x005b99e0: beqz $a1, 0x5b9ae0
    s0 = a0;                                                    // 0x005b99e4: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005b99e8: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x005b99ec: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005b99f0: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x005b99f4: sb $v0, 0xbfd($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005b99f8: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005b99fc: sb $zero, 0xb($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b9a00: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b9a1c;                           // 0x005b9a04: beqz $v0, 0x5b9a1c
    v1 = 1;                                                     // 0x005b9a08: addiu $v1, $zero, 1
    v0 = 0xa;                                                   // 0x005b9a0c: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005b9a10: sb $v1, 8($s0)
    goto label_0x5b9ad0;                                        // 0x005b9a14: b 0x5b9ad0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005b9a18: sb $v0, 9($s0)
label_0x5b9a1c:
    a2 = *(uint8_t*)((s0) + 0xc42);                             // 0x005b9a1c: lbu $a2, 0xc42($s0)
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x005b9a20: lbu $v0, 0xc43($s0)
    v1 = a2 << 2;                                               // 0x005b9a24: sll $v1, $a2, 2
    v1 = v1 + a2;                                               // 0x005b9a28: addu $v1, $v1, $a2
    v0 = v0 << 1;                                               // 0x005b9a2c: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x005b9a30: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x005b9a34: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x005b9a38: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005b9a3c: lh $v0, 0xc00($v0)
    v0 = (v0 < 0xfa) ? 1 : 0;                                   // 0x005b9a40: slti $v0, $v0, 0xfa
    if (v0 != 0) goto label_0x5b9a5c;                           // 0x005b9a44: bnez $v0, 0x5b9a5c
    v1 = 1;                                                     // 0x005b9a48: addiu $v1, $zero, 1
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005b9a4c: lw $v0, 0xbb8($a1)
    v0 = v0 & 0x8dc8;                                           // 0x005b9a50: andi $v0, $v0, 0x8dc8
    if (v0 == 0) goto label_0x5b9a6c;                           // 0x005b9a54: beqz $v0, 0x5b9a6c
    v0 = 0x4448 << 16;                                          // 0x005b9a58: lui $v0, 0x4448
label_0x5b9a5c:
    v0 = 8;                                                     // 0x005b9a5c: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005b9a60: sb $v1, 8($s0)
    goto label_0x5b9ad0;                                        // 0x005b9a64: b 0x5b9ad0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005b9a68: sb $v0, 9($s0)
label_0x5b9a6c:
    a2 = 1 << 16;                                               // 0x005b9a6c: lui $a2, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b9a70: mtc1 $v0, $f12
    func_00611720();  // 611720                                 // 0x005b9a74: jal 0x611720
    a3 = 0xa;                                                   // 0x005b9a78: addiu $a3, $zero, 0xa
    if (v0 != 0) goto label_0x5b9a98;                           // 0x005b9a7c: bnez $v0, 0x5b9a98
    a0 = 1;                                                     // 0x005b9a80: addiu $a0, $zero, 1
    v1 = 1;                                                     // 0x005b9a84: addiu $v1, $zero, 1
    v0 = 8;                                                     // 0x005b9a88: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005b9a8c: sb $v1, 8($s0)
    goto label_0x5b9ad0;                                        // 0x005b9a90: b 0x5b9ad0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005b9a94: sb $v0, 9($s0)
label_0x5b9a98:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b9a98: jal 0x1ae5c0
    /* nop */                                                   // 0x005b9a9c: nop 
    v0 = v0 & 0xffff;                                           // 0x005b9aa0: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x005b9aa4: andi $v0, $v0, 0xf
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x005b9aa8: slti $at, $v0, 0xa
    if (at == 0) goto label_0x5b9ac4;                           // 0x005b9aac: beqz $at, 0x5b9ac4
    v1 = 2;                                                     // 0x005b9ab0: addiu $v1, $zero, 2
    v0 = 2;                                                     // 0x005b9ab4: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005b9ab8: sb $v0, 8($s0)
    goto label_0x5b9ad0;                                        // 0x005b9abc: b 0x5b9ad0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005b9ac0: sb $zero, 9($s0)
label_0x5b9ac4:
    v0 = 1;                                                     // 0x005b9ac4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005b9ac8: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005b9acc: sb $v0, 9($s0)
label_0x5b9ad0:
    func_005b9b90();  // 5b9b90                                 // 0x005b9ad0: jal 0x5b9b90
    a0 = s0;                                                    // 0x005b9ad4: move $a0, $s0
    v1 = 1;                                                     // 0x005b9ad8: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005b9adc: sb $v1, 0xc54($s0)
label_0x5b9ae0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b9ae0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b9ae4: lq $s0, 0($sp)
    return;                                                     // 0x005b9ae8: jr $ra
    sp = sp + 0x20;                                             // 0x005b9aec: addiu $sp, $sp, 0x20
}