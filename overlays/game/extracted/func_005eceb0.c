void func_005eceb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005eceb0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005eceb4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005eceb8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ecebc: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ecec0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x005ecec4: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005ecec8: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ececc: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5ecfe8;                          // 0x005eced0: beq $a1, $v1, 0x5ecfe8
    s0 = a0;                                                    // 0x005eced4: move $s0, $a0
    v1 = 1;                                                     // 0x005eced8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5ecf38;                          // 0x005ecedc: beq $a1, $v1, 0x5ecf38
    /* nop */                                                   // 0x005ecee0: nop 
    if (a1 == 0) goto label_0x5ecef4;                           // 0x005ecee4: beqz $a1, 0x5ecef4
    /* nop */                                                   // 0x005ecee8: nop 
    goto label_0x5ed084;                                        // 0x005eceec: b 0x5ed084
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ecef0: ld $ra, 0x10($sp)
label_0x5ecef4:
    v0 = a1 + 1;                                                // 0x005ecef4: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ecef8: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x005ecefc: lbu $v0, 0xb37($s0)
    if (v0 != 0) goto label_0x5ecf20;                           // 0x005ecf00: bnez $v0, 0x5ecf20
    /* nop */                                                   // 0x005ecf04: nop 
    func_005f0c30();  // 5f0c30                                 // 0x005ecf08: jal 0x5f0c30
    a1 = 0x1e;                                                  // 0x005ecf0c: addiu $a1, $zero, 0x1e
    v1 = 2;                                                     // 0x005ecf10: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x005ecf14: sb $v1, 0xbbb($s0)
    goto label_0x5ed080;                                        // 0x005ecf18: b 0x5ed080
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x005ecf1c: sh $zero, 0x10($s0)
label_0x5ecf20:
    func_005f0c30();  // 5f0c30                                 // 0x005ecf20: jal 0x5f0c30
    a1 = 0x1d;                                                  // 0x005ecf24: addiu $a1, $zero, 0x1d
    v1 = 1;                                                     // 0x005ecf28: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x005ecf2c: sb $v1, 0xbbb($s0)
    goto label_0x5ed080;                                        // 0x005ecf30: b 0x5ed080
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x005ecf34: sh $v1, 0x10($s0)
label_0x5ecf38:
    v0 = 0x3f80 << 16;                                          // 0x005ecf38: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ecf3c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ecf40: jal 0x55eb00
    /* nop */                                                   // 0x005ecf44: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ecf48: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ecf4c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ecf98;                           // 0x005ecf50: blez $v1, 0x5ecf98
    /* nop */                                                   // 0x005ecf54: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005ecf58: lbu $v1, 0xa($s0)
    v0 = 1;                                                     // 0x005ecf5c: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x005ecf60: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005ecf64: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005ecf68: lbu $v1, 0xbbb($s0)
    if (v1 != v0) goto label_0x5ecf88;                          // 0x005ecf6c: bne $v1, $v0, 0x5ecf88
    a0 = s0;                                                    // 0x005ecf70: move $a0, $s0
    a0 = s0;                                                    // 0x005ecf74: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005ecf78: jal 0x5f0c30
    a1 = 0x22;                                                  // 0x005ecf7c: addiu $a1, $zero, 0x22
    goto label_0x5ed080;                                        // 0x005ecf80: b 0x5ed080
    /* nop */                                                   // 0x005ecf84: nop 
label_0x5ecf88:
    func_005f0c30();  // 5f0c30                                 // 0x005ecf88: jal 0x5f0c30
    a1 = 0x21;                                                  // 0x005ecf8c: addiu $a1, $zero, 0x21
    goto label_0x5ed080;                                        // 0x005ecf90: b 0x5ed080
    /* nop */                                                   // 0x005ecf94: nop 
label_0x5ecf98:
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x005ecf98: lbu $a0, 0x174($s0)
    v1 = 1;                                                     // 0x005ecf9c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5ed080;                          // 0x005ecfa0: bne $a0, $v1, 0x5ed080
    /* nop */                                                   // 0x005ecfa4: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005ecfa8: lwc1 $f1, 0x1e4($s0)
    v1 = 0x42c8 << 16;                                          // 0x005ecfac: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ecfb0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ecfb4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ecfb8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5ed080;                          // 0x005ecfbc: bc1t 0x5ed080
    /* nop */                                                   // 0x005ecfc0: nop 
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x005ecfc4: lh $v0, 0x10($s0)
    a0 = s0;                                                    // 0x005ecfc8: move $a0, $s0
    a2 = 0;                                                     // 0x005ecfcc: move $a2, $zero
    v0 = v0 & 1;                                                // 0x005ecfd0: andi $v0, $v0, 1
    a1 = (int64_t)v0 << 0x38;                                   // 0x005ecfd4: dsll32 $a1, $v0, 0x18
    func_005f1a50();  // 5f1a50                                 // 0x005ecfd8: jal 0x5f1a50
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005ecfdc: dsra32 $a1, $a1, 0x18
    goto label_0x5ed080;                                        // 0x005ecfe0: b 0x5ed080
    /* nop */                                                   // 0x005ecfe4: nop 
label_0x5ecfe8:
    v0 = 0x3f80 << 16;                                          // 0x005ecfe8: lui $v0, 0x3f80
    v1 = 4;                                                     // 0x005ecfec: addiu $v1, $zero, 4
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ecff0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ecff4: jal 0x55eb00
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x005ecff8: sh $v1, 0x546($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ecffc: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x005ed000: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ed004: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x5ed080;                          // 0x005ed008: bne $v1, $a1, 0x5ed080
    /* nop */                                                   // 0x005ed00c: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ed010: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005ed014: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x005ed018: addiu $v0, $v0, 0x674
    v1 = a0 << 1;                                               // 0x005ed01c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005ed020: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005ed024: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005ed028: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005ed02c: lbu $v0, 0($v0)
    if (v0 != a1) goto label_0x5ed050;                          // 0x005ed030: bne $v0, $a1, 0x5ed050
    /* nop */                                                   // 0x005ed034: nop 
    a1 = 4;                                                     // 0x005ed038: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x005ed03c: move $a0, $s0
    func_005f1010();  // 5f1010                                 // 0x005ed040: jal 0x5f1010
    a2 = a1;                                                    // 0x005ed044: move $a2, $a1
    goto label_0x5ed080;                                        // 0x005ed048: b 0x5ed080
    /* nop */                                                   // 0x005ed04c: nop 
label_0x5ed050:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005ed050: lbu $v0, 0xbbb($s0)
    if (v0 != a1) goto label_0x5ed074;                          // 0x005ed054: bne $v0, $a1, 0x5ed074
    a0 = s0;                                                    // 0x005ed058: move $a0, $s0
    a0 = s0;                                                    // 0x005ed05c: move $a0, $s0
    a1 = 4;                                                     // 0x005ed060: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ed064: jal 0x5f1010
    a2 = 2;                                                     // 0x005ed068: addiu $a2, $zero, 2
    goto label_0x5ed080;                                        // 0x005ed06c: b 0x5ed080
    /* nop */                                                   // 0x005ed070: nop 
label_0x5ed074:
    a1 = 4;                                                     // 0x005ed074: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ed078: jal 0x5f1010
    a2 = 0;                                                     // 0x005ed07c: move $a2, $zero
label_0x5ed080:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ed080: ld $ra, 0x10($sp)
label_0x5ed084:
    s0 = *(vec128_t*)(sp);                                      // 0x005ed084: lq $s0, 0($sp)
    return;                                                     // 0x005ed088: jr $ra
    sp = sp + 0x20;                                             // 0x005ed08c: addiu $sp, $sp, 0x20
}