void func_0055df20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055df20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055df24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055df28: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055df2c: move $s1, $a0
    func_0063a820();  // 63a820                                 // 0x0055df30: jal 0x63a820
    *(vec128_t*)(sp) = s0;                                      // 0x0055df34: sq $s0, 0($sp)
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x0055df38: lhu $v1, 0x546($s1)
    s0 = v0;                                                    // 0x0055df3c: move $s0, $v0
    v0 = 0xff;                                                  // 0x0055df40: addiu $v0, $zero, 0xff
    a0 = s1;                                                    // 0x0055df44: move $a0, $s1
    v1 = v1 | 0x18;                                             // 0x0055df48: ori $v1, $v1, 0x18
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x0055df4c: sh $v1, 0x546($s1)
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x0055df50: lhu $v1, 0x546($s1)
    v1 = v1 | 0x4000;                                           // 0x0055df54: ori $v1, $v1, 0x4000
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x0055df58: sh $v1, 0x546($s1)
    func_0063b190();  // 63b190                                 // 0x0055df5c: jal 0x63b190
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x0055df60: sb $v0, 0x32($s1)
    if (v0 == 0) goto label_0x55df70;                           // 0x0055df64: beqz $v0, 0x55df70
    /* nop */                                                   // 0x0055df68: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0055df6c: sb $zero, 0xa($s1)
label_0x55df70:
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0055df70: lw $a1, 0xbb8($s1)
    a0 = 0x800 << 16;                                           // 0x0055df74: lui $a0, 0x800
    v1 = 2;                                                     // 0x0055df78: addiu $v1, $zero, 2
    a0 = a1 | a0;                                               // 0x0055df7c: or $a0, $a1, $a0
    *(uint32_t*)((s1) + 0xbb8) = a0;                            // 0x0055df80: sw $a0, 0xbb8($s1)
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0055df84: lbu $a0, 0xa($s1)
    if (a0 == v1) goto label_0x55e014;                          // 0x0055df88: beq $a0, $v1, 0x55e014
    v1 = 1;                                                     // 0x0055df8c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55dfc8;                          // 0x0055df90: beq $a0, $v1, 0x55dfc8
    /* nop */                                                   // 0x0055df94: nop 
    if (a0 == 0) goto label_0x55dfa8;                           // 0x0055df98: beqz $a0, 0x55dfa8
    /* nop */                                                   // 0x0055df9c: nop 
    goto label_0x55e068;                                        // 0x0055dfa0: b 0x55e068
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055dfa4: ld $ra, 0x20($sp)
label_0x55dfa8:
    v0 = 0x16;                                                  // 0x0055dfa8: addiu $v0, $zero, 0x16
    a0 = s1;                                                    // 0x0055dfac: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0055dfb0: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x0055dfb4: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x0055dfb8: sb $v1, 0xd14($s1)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0055dfbc: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x0055dfc0: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0055dfc4: sb $v0, 0xa($s1)
label_0x55dfc8:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0055dfc8: lbu $v1, 0xa($s1)
    v0 = 0x4120 << 16;                                          // 0x0055dfcc: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055dfd0: mtc1 $v0, $f13
    a1 = 0x72 << 16;                                            // 0x0055dfd4: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055dfd8: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0055dfdc: move $a0, $s1
    a1 = 0x0071de08;  // a1 + -0x21f8                           // 0x0055dfe0: addiu $a1, $a1, -0x21f8
    v0 = v1 + 1;                                                // 0x0055dfe4: addiu $v0, $v1, 1
    func_005a4ff0();  // 5a4ff0                                 // 0x0055dfe8: jal 0x5a4ff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0055dfec: sb $v0, 0xa($s1)
    v0 = 0x4120 << 16;                                          // 0x0055dff0: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0055dff4: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055dff8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0055dffc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055e000: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0055e004: jal 0x5a4ff0
    a1 = 0x0071de48;  // a1 + -0x21b8                           // 0x0055e008: addiu $a1, $a1, -0x21b8
    goto label_0x55e064;                                        // 0x0055e00c: b 0x55e064
    /* nop */                                                   // 0x0055e010: nop 
label_0x55e014:
    v0 = 0x3f80 << 16;                                          // 0x0055e014: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055e018: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055e01c: jal 0x55eb00
    a0 = s0;                                                    // 0x0055e020: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x0055e024: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055e028: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055e02c: jal 0x55eb00
    a0 = s1;                                                    // 0x0055e030: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0055e034: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0055e038: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x55e064;                           // 0x0055e03c: blez $v1, 0x55e064
    /* nop */                                                   // 0x0055e040: nop 
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0055e044: lw $v1, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x0055e048: lui $v0, 0xf7ff
    v0 = 0xf7ffffff;  // v0 | 0xffff                            // 0x0055e04c: ori $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x0055e050: move $a0, $s1
    a1 = 0;                                                     // 0x0055e054: move $a1, $zero
    v0 = v1 & v0;                                               // 0x0055e058: and $v0, $v1, $v0
    func_00623c40();  // 623c40                                 // 0x0055e05c: jal 0x623c40
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x0055e060: sw $v0, 0xbb8($s1)
label_0x55e064:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055e064: ld $ra, 0x20($sp)
label_0x55e068:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e068: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e06c: lq $s0, 0($sp)
    return;                                                     // 0x0055e070: jr $ra
    sp = sp + 0x30;                                             // 0x0055e074: addiu $sp, $sp, 0x30
}