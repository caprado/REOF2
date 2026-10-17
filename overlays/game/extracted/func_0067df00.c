void func_0067df00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067df00: addiu $sp, $sp, -0x20
    a1 = 0x76 << 16;                                            // 0x0067df04: lui $a1, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067df08: sd $ra, 0x10($sp)
    v1 = 4;                                                     // 0x0067df0c: addiu $v1, $zero, 4
    *(vec128_t*)(sp) = s0;                                      // 0x0067df10: sq $s0, 0($sp)
    a2 = 0xff;                                                  // 0x0067df14: addiu $a2, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067df18: sh $v1, 0x546($a0)
    a1 = 0x00760675;  // a1 + 0x675                             // 0x0067df1c: addiu $a1, $a1, 0x675
    a3 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067df20: lw $a3, 0xcb0($a0)
    v1 = 5;                                                     // 0x0067df24: addiu $v1, $zero, 5
    a3 = a3 | 0x201;                                            // 0x0067df28: ori $a3, $a3, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a3;                            // 0x0067df2c: sw $a3, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x0067df30: sb $a2, 0x32($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067df34: lw $a2, 0xcb0($a0)
    a2 = a2 | 8;                                                // 0x0067df38: ori $a2, $a2, 8
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x0067df3c: sw $a2, 0xcb0($a0)
    a3 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0067df40: lbu $a3, 0xbb0($a0)
    a2 = a3 << 1;                                               // 0x0067df44: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067df48: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067df4c: sll $a2, $a2, 5
    a2 = a1 + a2;                                               // 0x0067df50: addu $a2, $a1, $a2
    a1 = *(uint8_t*)(a2);                                       // 0x0067df54: lbu $a1, 0($a2)
    a1 = a1 & 0xf7;                                             // 0x0067df58: andi $a1, $a1, 0xf7
    *(uint8_t*)(a2) = a1;                                       // 0x0067df5c: sb $a1, 0($a2)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067df60: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67e064;                          // 0x0067df64: beq $a1, $v1, 0x67e064
    s0 = a0;                                                    // 0x0067df68: move $s0, $a0
    v1 = 3;                                                     // 0x0067df6c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x67e05c;                          // 0x0067df70: beq $a1, $v1, 0x67e05c
    v1 = 2;                                                     // 0x0067df74: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x67e000;                          // 0x0067df78: beq $a1, $v1, 0x67e000
    /* nop */                                                   // 0x0067df7c: nop 
    v1 = 1;                                                     // 0x0067df80: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x67dfc4;                          // 0x0067df84: beq $a1, $v1, 0x67dfc4
    /* nop */                                                   // 0x0067df88: nop 
    if (a1 == 0) goto label_0x67df9c;                           // 0x0067df8c: beqz $a1, 0x67df9c
    v1 = a1 + 1;                                                // 0x0067df90: addiu $v1, $a1, 1
    goto label_0x67e080;                                        // 0x0067df94: b 0x67e080
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067df98: ld $ra, 0x10($sp)
label_0x67df9c:
    v0 = 0x14;                                                  // 0x0067df9c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067dfa0: sb $v1, 0xa($s0)
    func_00613780();  // 613780                                 // 0x0067dfa4: jal 0x613780
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067dfa8: sh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x0067dfac: move $a0, $s0
    a1 = 0x13;                                                  // 0x0067dfb0: addiu $a1, $zero, 0x13
    func_00686670();  // 686670                                 // 0x0067dfb4: jal 0x686670
    a2 = 0;                                                     // 0x0067dfb8: move $a2, $zero
    goto label_0x67e07c;                                        // 0x0067dfbc: b 0x67e07c
    /* nop */                                                   // 0x0067dfc0: nop 
label_0x67dfc4:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0067dfc4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0067dfc8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067dfcc: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0067dfd0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067dfd4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x67dfec;                            // 0x0067dfd8: bgtz $v0, 0x67dfec
    /* nop */                                                   // 0x0067dfdc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067dfe0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0067dfe4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067dfe8: sb $v0, 0xa($s0)
label_0x67dfec:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067dfec: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067dff0: jal 0x55eb00
    a0 = s0;                                                    // 0x0067dff4: move $a0, $s0
    goto label_0x67e07c;                                        // 0x0067dff8: b 0x67e07c
    /* nop */                                                   // 0x0067dffc: nop 
label_0x67e000:
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x0067e000: lbu $v0, 0xce4($s0)
    at = (v0 < 8) ? 1 : 0;                                      // 0x0067e004: slti $at, $v0, 8
    if (at == 0) goto label_0x67e030;                           // 0x0067e008: beqz $at, 0x67e030
    /* nop */                                                   // 0x0067e00c: nop 
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x0067e010: sb $zero, 0xce4($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067e014: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0067e018: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067e01c: sb $v0, 0xa($s0)
    func_00688060();  // 688060                                 // 0x0067e020: jal 0x688060
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0067e024: sb $zero, 1($s0)
    goto label_0x67e03c;                                        // 0x0067e028: b 0x67e03c
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x0067e02c: lbu $v0, 0xce4($s0)
label_0x67e030:
    v0 = v0 + -8;                                               // 0x0067e030: addiu $v0, $v0, -8
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x0067e034: sb $v0, 0xce4($s0)
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x0067e038: lbu $v0, 0xce4($s0)
label_0x67e03c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067e03c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0067e040: move $a0, $s0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x0067e044: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x0067e048: sb $v0, 0xce5($s0)
    func_0055eb00();  // 55eb00                                 // 0x0067e04c: jal 0x55eb00
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x0067e050: sb $v0, 0xce7($s0)
    goto label_0x67e07c;                                        // 0x0067e054: b 0x67e07c
    /* nop */                                                   // 0x0067e058: nop 
label_0x67e05c:
    goto label_0x67e07c;                                        // 0x0067e05c: b 0x67e07c
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0067e060: sb $zero, 1($s0)
label_0x67e064:
    v0 = 3;                                                     // 0x0067e064: addiu $v0, $zero, 3
    a1 = 0x13;                                                  // 0x0067e068: addiu $a1, $zero, 0x13
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067e06c: sb $v0, 0xa($s0)
    a2 = 0;                                                     // 0x0067e070: move $a2, $zero
    func_00686670();  // 686670                                 // 0x0067e074: jal 0x686670
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0067e078: sb $zero, 1($s0)
label_0x67e07c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e07c: ld $ra, 0x10($sp)
label_0x67e080:
    s0 = *(vec128_t*)(sp);                                      // 0x0067e080: lq $s0, 0($sp)
    return;                                                     // 0x0067e084: jr $ra
    sp = sp + 0x20;                                             // 0x0067e088: addiu $sp, $sp, 0x20
}