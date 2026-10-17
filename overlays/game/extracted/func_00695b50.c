void func_00695b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00695b50: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00695b54: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00695b58: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00695b5c: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x00695b60: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00695b64: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00695b68: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00695b6c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00695b70: move $s2, $a1
    s1 = a3;                                                    // 0x00695b74: move $s1, $a3
    a0 = 1;                                                     // 0x00695b78: addiu $a0, $zero, 1
    func_006958a0();  // 6958a0                                 // 0x00695b7c: jal 0x6958a0
    *(vec128_t*)(sp) = s0;                                      // 0x00695b80: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x695b94;                           // 0x00695b84: bnez $v0, 0x695b94
    s0 = v0;                                                    // 0x00695b88: move $s0, $v0
    goto label_0x695cd8;                                        // 0x00695b8c: b 0x695cd8
    v0 = 0;                                                     // 0x00695b90: move $v0, $zero
label_0x695b94:
    *(uint8_t*)(s0) = 0;                                        // 0x00695b94: sb $zero, 0($s0)
    a0 = 0x69 << 16;                                            // 0x00695b98: lui $a0, 0x69
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00695b9c: sb $zero, 1($s0)
    v1 = 2;                                                     // 0x00695ba0: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x00695ba4: sb $v1, 2($s0)
    a2 = 0x34 << 16;                                            // 0x00695ba8: lui $a2, 0x34
    *(uint8_t*)((s0) + 3) = s2;                                 // 0x00695bac: sb $s2, 3($s0)
    v0 = s4 & 0xff;                                             // 0x00695bb0: andi $v0, $s4, 0xff
    *(uint8_t*)((s0) + 0x31) = s3;                              // 0x00695bb4: sb $s3, 0x31($s0)
    v1 = s3 & 0xff;                                             // 0x00695bb8: andi $v1, $s3, 0xff
    *(uint16_t*)((s0) + 0xbd2) = v0;                            // 0x00695bbc: sh $v0, 0xbd2($s0)
    a0 = 0x00695df0;  // a0 + 0x5df0                            // 0x00695bc0: addiu $a0, $a0, 0x5df0
    v0 = 0x1468;                                                // 0x00695bc4: addiu $v0, $zero, 0x1468
    *(uint8_t*)((s0) + 0x549) = s1;                             // 0x00695bc8: sb $s1, 0x549($s0)
    a1 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00695bcc: mult $a1, $v1, $v0
    *(uint32_t*)((s0) + 0x14) = a0;                             // 0x00695bd0: sw $a0, 0x14($s0)
    a0 = 0x43 << 16;                                            // 0x00695bd4: lui $a0, 0x43
    a2 = 0x00345030;  // a2 + 0x5030                            // 0x00695bd8: addiu $a2, $a2, 0x5030
    a0 = 0x0042ea10;  // a0 + -0x15f0                           // 0x00695bdc: addiu $a0, $a0, -0x15f0
    *(uint32_t*)((s0) + 0x18) = a2;                             // 0x00695be0: sw $a2, 0x18($s0)
    a0 = a0 + a1;                                               // 0x00695be4: addu $a0, $a0, $a1
    v1 = 0x36 << 16;                                            // 0x00695be8: lui $v1, 0x36
    v0 = 0x3f80 << 16;                                          // 0x00695bec: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0x34) = a0;                             // 0x00695bf0: sw $a0, 0x34($s0)
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x00695bf4: sw $v0, 0xf0($s0)
    v1 = 0x003586d0;  // v1 + -0x7930                           // 0x00695bf8: addiu $v1, $v1, -0x7930
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00695bfc: lbu $a0, 3($s0)
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00695c00: lhu $v0, 0xbd2($s0)
    a0 = a0 << 3;                                               // 0x00695c04: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x00695c08: addu $v1, $v1, $a0
    v0 = v0 << 4;                                               // 0x00695c0c: sll $v0, $v0, 4
    v1 = *(int32_t*)(v1);                                       // 0x00695c10: lw $v1, 0($v1)
    v0 = v0 + v1;                                               // 0x00695c14: addu $v0, $v0, $v1
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00695c18: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x00695c1c: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x00695c20: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x00695c24: swc1 $f0, 0xb4($s0)
    a0 = *(uint8_t*)((s0) + 0x549);                             // 0x00695c28: lbu $a0, 0x549($s0)
    a1 = *(uint8_t*)((s0) + 0x31);                              // 0x00695c2c: lbu $a1, 0x31($s0)
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x00695c30: lbu $a2, 3($s0)
    func_001d8d90();  // 1d8d90                                 // 0x00695c34: jal 0x1d8d90
    a3 = *(uint8_t*)((s0) + 0xbd2);                             // 0x00695c38: lbu $a3, 0xbd2($s0)
    a3 = *(uint8_t*)((s0) + 0xbd2);                             // 0x00695c3c: lbu $a3, 0xbd2($s0)
    a0 = *(uint8_t*)((s0) + 0x549);                             // 0x00695c40: lbu $a0, 0x549($s0)
    a1 = *(uint8_t*)((s0) + 0x31);                              // 0x00695c44: lbu $a1, 0x31($s0)
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x00695c48: lbu $a2, 3($s0)
    func_001d76b0();  // 1d76b0                                 // 0x00695c4c: jal 0x1d76b0
    t0 = 0;                                                     // 0x00695c50: move $t0, $zero
    a0 = 0;                                                     // 0x00695c54: move $a0, $zero
    goto label_0x695c68;                                        // 0x00695c58: b 0x695c68
    v1 = 1;                                                     // 0x00695c5c: addiu $v1, $zero, 1
label_0x695c60:
    *(uint8_t*)((v0) + 0xf4) = v1;                              // 0x00695c60: sb $v1, 0xf4($v0)
    a0 = a0 + 1;                                                // 0x00695c64: addiu $a0, $a0, 1
label_0x695c68:
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00695c68: lw $v0, 0x34($s0)
    v0 = *(uint16_t*)((v0) + 0x812);                            // 0x00695c6c: lhu $v0, 0x812($v0)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x00695c70: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x695c60;                           // 0x00695c74: bnez $v0, 0x695c60
    v0 = s0 + a0;                                               // 0x00695c78: addu $v0, $s0, $a0
    v1 = 0xff;                                                  // 0x00695c7c: addiu $v1, $zero, 0xff
    v0 = -1;                                                    // 0x00695c80: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x00695c84: sb $v1, 0xce4($s0)
    a0 = s0;                                                    // 0x00695c88: move $a0, $s0
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x00695c8c: sb $v1, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x00695c90: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x00695c94: sb $v1, 0xce7($s0)
    *(uint8_t*)((s0) + 0xcba) = v0;                             // 0x00695c98: sb $v0, 0xcba($s0)
    *(uint8_t*)((s0) + 0xcbb) = v1;                             // 0x00695c9c: sb $v1, 0xcbb($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00695ca0: lw $v0, 0x34($s0)
    *(uint32_t*)((v0) + 0x1464) = 0;                            // 0x00695ca4: sw $zero, 0x1464($v0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00695ca8: lw $v0, 0x34($s0)
    *(uint32_t*)((v0) + 0x1460) = 0;                            // 0x00695cac: sw $zero, 0x1460($v0)
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x00695cb0: lbu $a2, 3($s0)
    func_0034a630();  // 34a630                                 // 0x00695cb4: jal 0x34a630
    a1 = 2;                                                     // 0x00695cb8: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x695cd4;                           // 0x00695cbc: beqz $v0, 0x695cd4
    /* nop */                                                   // 0x00695cc0: nop 
    v0 = *(uint8_t*)((s0) + 0x31);                              // 0x00695cc4: lbu $v0, 0x31($s0)
    a0 = s0;                                                    // 0x00695cc8: move $a0, $s0
    func_0034a870();  // 34a870                                 // 0x00695ccc: jal 0x34a870
    a1 = v0 + 4;                                                // 0x00695cd0: addiu $a1, $v0, 4
label_0x695cd4:
    v0 = s0;                                                    // 0x00695cd4: move $v0, $s0
label_0x695cd8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00695cd8: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00695cdc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00695ce0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00695ce4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00695ce8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00695cec: lq $s0, 0($sp)
    return;                                                     // 0x00695cf0: jr $ra
    sp = sp + 0x60;                                             // 0x00695cf4: addiu $sp, $sp, 0x60
}