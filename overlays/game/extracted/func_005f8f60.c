void func_005f8f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f8f60: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x005f8f64: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f8f68: sd $ra, 0x10($sp)
    v1 = 0xb;                                                   // 0x005f8f6c: addiu $v1, $zero, 0xb
    *(vec128_t*)(sp) = s0;                                      // 0x005f8f70: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc9e) = a2;                             // 0x005f8f74: sb $a2, 0xc9e($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005f8f78: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5f907c;                          // 0x005f8f7c: beq $a1, $v1, 0x5f907c
    s0 = a0;                                                    // 0x005f8f80: move $s0, $a0
    v1 = 0xa;                                                   // 0x005f8f84: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x5f907c;                          // 0x005f8f88: beq $a1, $v1, 0x5f907c
    /* nop */                                                   // 0x005f8f8c: nop 
    if (a1 == a2) goto label_0x5f9004;                          // 0x005f8f90: beq $a1, $a2, 0x5f9004
    /* nop */                                                   // 0x005f8f94: nop 
    if (a1 == 0) goto label_0x5f8fa8;                           // 0x005f8f98: beqz $a1, 0x5f8fa8
    /* nop */                                                   // 0x005f8f9c: nop 
    goto label_0x5f9088;                                        // 0x005f8fa0: b 0x5f9088
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f8fa4: ld $ra, 0x10($sp)
label_0x5f8fa8:
    v0 = a1 + 1;                                                // 0x005f8fa8: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005f8fac: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005f8fb0: lh $v0, 0xbf4($s0)
    if (v0 >= 0) goto label_0x5f8fd0;                           // 0x005f8fb4: bgez $v0, 0x5f8fd0
    /* nop */                                                   // 0x005f8fb8: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f8fbc: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f8fc0: jal 0x5fea40
    a1 = 0xd;                                                   // 0x005f8fc4: addiu $a1, $zero, 0xd
    goto label_0x5f8fe0;                                        // 0x005f8fc8: b 0x5f8fe0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f8fcc: lbu $v1, -0x5f20($gp)
label_0x5f8fd0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f8fd0: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f8fd4: jal 0x5fea40
    a1 = 0xc;                                                   // 0x005f8fd8: addiu $a1, $zero, 0xc
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f8fdc: lbu $v1, -0x5f20($gp)
label_0x5f8fe0:
    a0 = s0;                                                    // 0x005f8fe0: move $a0, $s0
    v0 = v1 << 6;                                               // 0x005f8fe4: sll $v0, $v1, 6
    v1 = v0 + v1;                                               // 0x005f8fe8: addu $v1, $v0, $v1
    v0 = v1 << 3;                                               // 0x005f8fec: sll $v0, $v1, 3
    v0 = v1 + v0;                                               // 0x005f8ff0: addu $v0, $v1, $v0
    func_0055efb0();  // 55efb0                                 // 0x005f8ff4: jal 0x55efb0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005f8ff8: sh $v0, 0x9a($s0)
    goto label_0x5f9084;                                        // 0x005f8ffc: b 0x5f9084
    /* nop */                                                   // 0x005f9000: nop 
label_0x5f9004:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005f9004: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005f9008: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005f900c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005f9010: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f9014: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5f9038;                            // 0x005f9018: bltz $v0, 0x5f9038
    /* nop */                                                   // 0x005f901c: nop 
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005f9020: lh $a0, 0xbf4($s0)
    at = (a0 < 0x800) ? 1 : 0;                                  // 0x005f9024: slti $at, $a0, 0x800
    if (at == 0) goto label_0x5f9050;                           // 0x005f9028: beqz $at, 0x5f9050
    at = (a0 < -0x7ff) ? 1 : 0;                                 // 0x005f902c: slti $at, $a0, -0x7ff
    if (at != 0) goto label_0x5f9050;                           // 0x005f9030: bnez $at, 0x5f9050
    /* nop */                                                   // 0x005f9034: nop 
label_0x5f9038:
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x005f9038: lbu $a2, 0xb($s0)
    a0 = s0;                                                    // 0x005f903c: move $a0, $s0
    func_005fc950();  // 5fc950                                 // 0x005f9040: jal 0x5fc950
    a1 = 1;                                                     // 0x005f9044: addiu $a1, $zero, 1
    goto label_0x5f9068;                                        // 0x005f9048: b 0x5f9068
    v0 = 0x3f80 << 16;                                          // 0x005f904c: lui $v0, 0x3f80
label_0x5f9050:
    func_006115b0();  // 6115b0                                 // 0x005f9050: jal 0x6115b0
    a1 = *(int16_t*)((s0) + 0x9a);                              // 0x005f9054: lh $a1, 0x9a($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005f9058: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005f905c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005f9060: sh $v0, 0x92($s0)
    v0 = 0x3f80 << 16;                                          // 0x005f9064: lui $v0, 0x3f80
label_0x5f9068:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f9068: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f906c: jal 0x55eb00
    a0 = s0;                                                    // 0x005f9070: move $a0, $s0
    goto label_0x5f9084;                                        // 0x005f9074: b 0x5f9084
    /* nop */                                                   // 0x005f9078: nop 
label_0x5f907c:
    func_005ff150();  // 5ff150                                 // 0x005f907c: jal 0x5ff150
    a0 = s0;                                                    // 0x005f9080: move $a0, $s0
label_0x5f9084:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f9084: ld $ra, 0x10($sp)
label_0x5f9088:
    s0 = *(vec128_t*)(sp);                                      // 0x005f9088: lq $s0, 0($sp)
    return;                                                     // 0x005f908c: jr $ra
    sp = sp + 0x20;                                             // 0x005f9090: addiu $sp, $sp, 0x20
}