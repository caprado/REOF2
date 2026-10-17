void func_0058acc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x0058acc0: addiu $sp, $sp, -0xc0
    v0 = 0x10;                                                  // 0x0058acc4: addiu $v0, $zero, 0x10
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x0058acc8: sd $ra, 0x80($sp)
    v1 = sp + 0x90;                                             // 0x0058accc: addiu $v1, $sp, 0x90
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0058acd0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0058acd4: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0058acd8: sq $s5, 0x50($sp)
    s6 = a2;                                                    // 0x0058acdc: move $s6, $a2
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0058ace0: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x0058ace4: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0058ace8: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x0058acec: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058acf0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058acf4: sq $s1, 0x10($sp)
    if (v1 == 0) goto label_0x58ad1c;                           // 0x0058acf8: beqz $v1, 0x58ad1c
    *(vec128_t*)(sp) = s0;                                      // 0x0058acfc: sq $s0, 0($sp)
label_0x58ad00:
    *(uint8_t*)(v1) = 0;                                        // 0x0058ad00: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x0058ad04: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x0058ad08: addiu $v1, $v1, 1
    /* nop */                                                   // 0x0058ad0c: nop 
    /* nop */                                                   // 0x0058ad10: nop 
    if (v0 != 0) goto label_0x58ad00;                           // 0x0058ad14: bnez $v0, 0x58ad00
    /* nop */                                                   // 0x0058ad18: nop 
label_0x58ad1c:
    a1 = (int64_t)a0 << 0x38;                                   // 0x0058ad1c: dsll32 $a1, $a0, 0x18
    v0 = 0x49 << 16;                                            // 0x0058ad20: lui $v0, 0x49
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0058ad24: dsra32 $a1, $a1, 0x18
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x0058ad28: addiu $v0, $v0, -0x190
    v1 = a1 << 3;                                               // 0x0058ad2c: sll $v1, $a1, 3
    a2 = 0;                                                     // 0x0058ad30: move $a2, $zero
    s3 = v0 + v1;                                               // 0x0058ad34: addu $s3, $v0, $v1
    v0 = s3 + a2;                                               // 0x0058ad38: addu $v0, $s3, $a2
label_0x58ad3c:
    a3 = *(uint8_t*)((v0) + 0x12d6);                            // 0x0058ad3c: lbu $a3, 0x12d6($v0)
    if (a3 == 0) goto label_0x58ada0;                           // 0x0058ad40: beqz $a3, 0x58ada0
    v1 = a3 << 4;                                               // 0x0058ad44: sll $v1, $a3, 4
    v0 = 0x39 << 16;                                            // 0x0058ad48: lui $v0, 0x39
    v1 = v1 - a3;                                               // 0x0058ad4c: subu $v1, $v1, $a3
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0058ad50: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x0058ad54: sll $v1, $v1, 2
    a0 = v0 + v1;                                               // 0x0058ad58: addu $a0, $v0, $v1
    v0 = *(int8_t*)(a0);                                        // 0x0058ad5c: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x58ada0;                           // 0x0058ad60: beqz $v0, 0x58ada0
    /* nop */                                                   // 0x0058ad64: nop 
    func_00588c60();  // 588c60                                 // 0x0058ad68: jal 0x588c60
    /* nop */                                                   // 0x0058ad6c: nop 
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x0058ad70: lbu $v0, 0x15($v0)
    v1 = v0 << 2;                                               // 0x0058ad74: sll $v1, $v0, 2
    a0 = v1 + sp;                                               // 0x0058ad78: addu $a0, $v1, $sp
    v0 = v0 << 3;                                               // 0x0058ad7c: sll $v0, $v0, 3
    v1 = v0 + sp;                                               // 0x0058ad80: addu $v1, $v0, $sp
    a0 = a0 + 0x90;                                             // 0x0058ad84: addiu $a0, $a0, 0x90
    v0 = *(int32_t*)(a0);                                       // 0x0058ad88: lw $v0, 0($a0)
    v0 = v0 + v1;                                               // 0x0058ad8c: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0xa0) = a3;                              // 0x0058ad90: sb $a3, 0xa0($v0)
    v0 = *(int32_t*)(a0);                                       // 0x0058ad94: lw $v0, 0($a0)
    v0 = v0 + 1;                                                // 0x0058ad98: addiu $v0, $v0, 1
    *(uint32_t*)(a0) = v0;                                      // 0x0058ad9c: sw $v0, 0($a0)
label_0x58ada0:
    a2 = a2 + 1;                                                // 0x0058ada0: addiu $a2, $a2, 1
    v0 = (a2 < 8) ? 1 : 0;                                      // 0x0058ada4: slti $v0, $a2, 8
    if (v0 != 0) goto label_0x58ad3c;                           // 0x0058ada8: bnez $v0, 0x58ad3c
    v0 = s3 + a2;                                               // 0x0058adac: addu $v0, $s3, $a2
    s7 = a1 + 1;                                                // 0x0058adb0: addiu $s7, $a1, 1
    goto label_0x58ae64;                                        // 0x0058adb4: b 0x58ae64
    s1 = 0;                                                     // 0x0058adb8: move $s1, $zero
label_0x58adbc:
    a0 = *(uint8_t*)(s2);                                       // 0x0058adbc: lbu $a0, 0($s2)
    if (a0 == 0) goto label_0x58ae60;                           // 0x0058adc0: beqz $a0, 0x58ae60
    v1 = a0 << 4;                                               // 0x0058adc4: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x0058adc8: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x0058adcc: subu $v1, $v1, $a0
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0058add0: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x0058add4: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x0058add8: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x0058addc: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x58ae60;                           // 0x0058ade0: beqz $v0, 0x58ae60
    a1 = 0x40;                                                  // 0x0058ade4: addiu $a1, $zero, 0x40
    func_00588d30();  // 588d30                                 // 0x0058ade8: jal 0x588d30
    /* nop */                                                   // 0x0058adec: nop 
    if (v0 != 0) goto label_0x58ae60;                           // 0x0058adf0: bnez $v0, 0x58ae60
    /* nop */                                                   // 0x0058adf4: nop 
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x0058adf8: lhu $v0, 0x28($s0)
    if (v0 != s7) goto label_0x58ae60;                          // 0x0058adfc: bne $v0, $s7, 0x58ae60
    a0 = s0;                                                    // 0x0058ae00: move $a0, $s0
    func_00588c60();  // 588c60                                 // 0x0058ae04: jal 0x588c60
    /* nop */                                                   // 0x0058ae08: nop 
    a0 = *(uint8_t*)((v0) + 0x15);                              // 0x0058ae0c: lbu $a0, 0x15($v0)
    v0 = a0 << 2;                                               // 0x0058ae10: sll $v0, $a0, 2
    v1 = v0 + sp;                                               // 0x0058ae14: addu $v1, $v0, $sp
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x0058ae18: lw $v0, 0x90($v1)
    at = (v0 < 8) ? 1 : 0;                                      // 0x0058ae1c: slti $at, $v0, 8
    if (at == 0) goto label_0x58ae60;                           // 0x0058ae20: beqz $at, 0x58ae60
    /* nop */                                                   // 0x0058ae24: nop 
    *(uint8_t*)((s0) + 0x2a) = 0;                               // 0x0058ae28: sb $zero, 0x2a($s0)
    a2 = v1 + 0x90;                                             // 0x0058ae2c: addiu $a2, $v1, 0x90
    v1 = *(int32_t*)(a2);                                       // 0x0058ae30: lw $v1, 0($a2)
    v0 = a0 << 3;                                               // 0x0058ae34: sll $v0, $a0, 3
    a1 = *(uint8_t*)(s2);                                       // 0x0058ae38: lbu $a1, 0($s2)
    a0 = v0 + sp;                                               // 0x0058ae3c: addu $a0, $v0, $sp
    v0 = s4 + 1;                                                // 0x0058ae40: addiu $v0, $s4, 1
    s4 = (int64_t)v0 << 0x38;                                   // 0x0058ae44: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x0058ae48: dsra32 $s4, $s4, 0x18
    v0 = v1 + a0;                                               // 0x0058ae4c: addu $v0, $v1, $a0
    *(uint8_t*)((v0) + 0xa0) = a1;                              // 0x0058ae50: sb $a1, 0xa0($v0)
    v0 = *(int32_t*)(a2);                                       // 0x0058ae54: lw $v0, 0($a2)
    v0 = v0 + 1;                                                // 0x0058ae58: addiu $v0, $v0, 1
    *(uint32_t*)(a2) = v0;                                      // 0x0058ae5c: sw $v0, 0($a2)
label_0x58ae60:
    s1 = s1 + 1;                                                // 0x0058ae60: addiu $s1, $s1, 1
label_0x58ae64:
    v0 = (s1 < s6) ? 1 : 0;                                     // 0x0058ae64: slt $v0, $s1, $s6
    if (v0 != 0) goto label_0x58adbc;                           // 0x0058ae68: bnez $v0, 0x58adbc
    s2 = s5 + s1;                                               // 0x0058ae6c: addu $s2, $s5, $s1
    v0 = (int64_t)s4 << 0x38;                                   // 0x0058ae70: dsll32 $v0, $s4, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058ae74: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x58ae88;                            // 0x0058ae78: bgtz $v0, 0x58ae88
    a0 = s3 + 0x12d6;                                           // 0x0058ae7c: addiu $a0, $s3, 0x12d6
    goto label_0x58aef8;                                        // 0x0058ae80: b 0x58aef8
    v0 = 0;                                                     // 0x0058ae84: move $v0, $zero
label_0x58ae88:
    a1 = 0;                                                     // 0x0058ae88: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058ae8c: jal 0x107c70
    a2 = 8;                                                     // 0x0058ae90: addiu $a2, $zero, 8
    a0 = 3;                                                     // 0x0058ae94: addiu $a0, $zero, 3
    a3 = 0;                                                     // 0x0058ae98: move $a3, $zero
    v0 = a0 << 3;                                               // 0x0058ae9c: sll $v0, $a0, 3
label_0x58aea0:
    t0 = 0;                                                     // 0x0058aea0: move $t0, $zero
    v1 = v0 + sp;                                               // 0x0058aea4: addu $v1, $v0, $sp
    v0 = a0 << 2;                                               // 0x0058aea8: sll $v0, $a0, 2
    a2 = v1 + 0xa0;                                             // 0x0058aeac: addiu $a2, $v1, 0xa0
    v0 = v0 + sp;                                               // 0x0058aeb0: addu $v0, $v0, $sp
    goto label_0x58aed8;                                        // 0x0058aeb4: b 0x58aed8
    a1 = v0 + 0x90;                                             // 0x0058aeb8: addiu $a1, $v0, 0x90
label_0x58aebc:
    if (at == 0) goto label_0x58aee8;                           // 0x0058aebc: beqz $at, 0x58aee8
    v1 = a2 + t0;                                               // 0x0058aec0: addu $v1, $a2, $t0
    v0 = s3 + a3;                                               // 0x0058aec4: addu $v0, $s3, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x0058aec8: lbu $v1, 0($v1)
    a3 = a3 + 1;                                                // 0x0058aecc: addiu $a3, $a3, 1
    t0 = t0 + 1;                                                // 0x0058aed0: addiu $t0, $t0, 1
    *(uint8_t*)((v0) + 0x12d6) = v1;                            // 0x0058aed4: sb $v1, 0x12d6($v0)
label_0x58aed8:
    v0 = *(int32_t*)(a1);                                       // 0x0058aed8: lw $v0, 0($a1)
    v0 = (t0 < v0) ? 1 : 0;                                     // 0x0058aedc: slt $v0, $t0, $v0
    if (v0 != 0) goto label_0x58aebc;                           // 0x0058aee0: bnez $v0, 0x58aebc
    at = (a3 < 8) ? 1 : 0;                                      // 0x0058aee4: slti $at, $a3, 8
label_0x58aee8:
    a0 = a0 + -1;                                               // 0x0058aee8: addiu $a0, $a0, -1
    if (a0 >= 0) goto label_0x58aea0;                           // 0x0058aeec: bgez $a0, 0x58aea0
    v0 = a0 << 3;                                               // 0x0058aef0: sll $v0, $a0, 3
    v0 = s4;                                                    // 0x0058aef4: move $v0, $s4
label_0x58aef8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0058aef8: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0058aefc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0058af00: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0058af04: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0058af08: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0058af0c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058af10: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058af14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058af18: lq $s0, 0($sp)
    return;                                                     // 0x0058af1c: jr $ra
    sp = sp + 0xc0;                                             // 0x0058af20: addiu $sp, $sp, 0xc0
}