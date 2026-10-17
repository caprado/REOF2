void func_006e5e70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e5e70: addiu $sp, $sp, -0x80
    v1 = 2;                                                     // 0x006e5e74: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e5e78: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e5e7c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e5e80: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006e5e84: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006e5e88: sq $s0, 0($sp)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x006e5e8c: lbu $a0, 8($a0)
    s0 = 0x47 << 16;                                            // 0x006e5e90: lui $s0, 0x47
    if (a0 == v1) goto label_0x6e6090;                          // 0x006e5e94: beq $a0, $v1, 0x6e6090
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x006e5e98: addiu $s0, $s0, 0x47e0
    v1 = 1;                                                     // 0x006e5e9c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e5f14;                          // 0x006e5ea0: beq $a0, $v1, 0x6e5f14
    s1 = 0;                                                     // 0x006e5ea4: move $s1, $zero
    if (a0 == 0) goto label_0x6e5eb8;                           // 0x006e5ea8: beqz $a0, 0x6e5eb8
    /* nop */                                                   // 0x006e5eac: nop 
    goto label_0x6e60dc;                                        // 0x006e5eb0: b 0x6e60dc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e5eb4: ld $ra, 0x30($sp)
label_0x6e5eb8:
    v0 = a0 + 1;                                                // 0x006e5eb8: addiu $v0, $a0, 1
    a1 = s2 + 0x30;                                             // 0x006e5ebc: addiu $a1, $s2, 0x30
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006e5ec0: sb $v0, 8($s2)
    a0 = 8;                                                     // 0x006e5ec4: addiu $a0, $zero, 8
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x006e5ec8: sh $zero, 0xc($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x006e5ecc: sh $zero, 0xe($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006e5ed0: lbu $v0, 6($s2)
    v0 = v0 << 6;                                               // 0x006e5ed4: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e5ed8: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x006e5edc: addiu $a2, $v0, 0xb20
label_0x6e5ee0:
    v1 = *(int32_t*)(a2);                                       // 0x006e5ee0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e5ee4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e5ee8: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e5eec: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e5ef0: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e5ef4: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e5ee0;                            // 0x006e5ef8: bgtz $a0, 0x6e5ee0
    a1 = a1 + 8;                                                // 0x006e5efc: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x006e5f00: lbu $a0, 6($s2)
    func_005a8e50();  // 5a8e50                                 // 0x006e5f04: jal 0x5a8e50
    a1 = s2 + 0x30;                                             // 0x006e5f08: addiu $a1, $s2, 0x30
    goto label_0x6e60d8;                                        // 0x006e5f0c: b 0x6e60d8
    /* nop */                                                   // 0x006e5f10: nop 
label_0x6e5f14:
    goto label_0x6e6068;                                        // 0x006e5f14: b 0x6e6068
    /* nop */                                                   // 0x006e5f18: nop 
label_0x6e5f1c:
    a0 = *(int16_t*)((s2) + 0x10);                              // 0x006e5f1c: lh $a0, 0x10($s2)
    v1 = 1;                                                     // 0x006e5f20: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6e6060;                          // 0x006e5f24: bne $a0, $v1, 0x6e6060
    v1 = s1 + 1;                                                // 0x006e5f28: addiu $v1, $s1, 1
    a1 = *(uint8_t*)((s2) + 4);                                 // 0x006e5f2c: lbu $a1, 4($s2)
    v1 = 0x0024a3c0;  // gp-0x6d30                              // 0x006e5f30: addiu $v1, $gp, -0x6d30
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x006e5f34: lh $v0, 0xe($s2)
    a0 = *(int16_t*)((s2) + 0xc);                               // 0x006e5f38: lh $a0, 0xc($s2)
    a1 = a1 << 2;                                               // 0x006e5f3c: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x006e5f40: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006e5f44: lw $v1, 0($v1)
    a1 = v0 << 3;                                               // 0x006e5f48: sll $a1, $v0, 3
    v0 = a0 + 1;                                                // 0x006e5f4c: addiu $v0, $a0, 1
    a2 = v1 + a1;                                               // 0x006e5f50: addu $a2, $v1, $a1
    a1 = *(int32_t*)((a2) + 4);                                 // 0x006e5f54: lw $a1, 4($a2)
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x006e5f58: lwc1 $f2, 0($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x006e5f5c: lwc1 $f1, 8($a2)
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x006e5f60: lw $v1, 0xc($a2)
    a0 = a0 - a1;                                               // 0x006e5f64: subu $a0, $a0, $a1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006e5f68: mtc1 $a0, $f0
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006e5f6c: sh $v0, 0xc($s2)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006e5f70: sub.s $f1, $f1, $f2
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x006e5f74: lh $v0, 0xc($s2)
    a0 = v1 - a1;                                               // 0x006e5f78: subu $a0, $v1, $a1
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x006e5f7c: lw $v1, 0xc($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e5f80: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x006e5f84: mul.s $f1, $f1, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006e5f88: mtc1 $a0, $f0
    /* nop */                                                   // 0x006e5f8c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e5f90: cvt.s.w $f0, $f0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006e5f94: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006e5f98: nop 
    at = (v0 < v1) ? 1 : 0;                                     // 0x006e5f9c: slt $at, $v0, $v1
    if (at != 0) goto label_0x6e5fb8;                           // 0x006e5fa0: bnez $at, 0x6e5fb8
    FPU_F12 = FPU_F12 + FPU_F2;                                 // 0x006e5fa4: add.s $f12, $f12, $f2
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x006e5fa8: lh $v0, 0xe($s2)
    a2 = a2 + 8;                                                // 0x006e5fac: addiu $a2, $a2, 8
    v0 = v0 + 1;                                                // 0x006e5fb0: addiu $v0, $v0, 1
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x006e5fb4: sh $v0, 0xe($s2)
label_0x6e5fb8:
    v0 = *(int32_t*)((a2) + 0xc);                               // 0x006e5fb8: lw $v0, 0xc($a2)
    if (v0 >= 0) goto label_0x6e5fcc;                           // 0x006e5fbc: bgez $v0, 0x6e5fcc
    /* nop */                                                   // 0x006e5fc0: nop 
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x006e5fc4: sh $zero, 0x10($s2)
    *(uint8_t*)((s2) + 8) = 0;                                  // 0x006e5fc8: sb $zero, 8($s2)
label_0x6e5fcc:
    func_00191ca0();  // 191ca0                                 // 0x006e5fcc: jal 0x191ca0
    /* nop */                                                   // 0x006e5fd0: nop 
    a1 = v0 & 0xffff;                                           // 0x006e5fd4: andi $a1, $v0, 0xffff
    a0 = 0;                                                     // 0x006e5fd8: move $a0, $zero
    a2 = 0;                                                     // 0x006e5fdc: move $a2, $zero
    func_00343310();  // 343310                                 // 0x006e5fe0: jal 0x343310
    a3 = sp + 0x40;                                             // 0x006e5fe4: addiu $a3, $sp, 0x40
    func_0018fba0();  // 18fba0                                 // 0x006e5fe8: jal 0x18fba0
    a0 = s2 + 0x30;                                             // 0x006e5fec: addiu $a0, $s2, 0x30
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006e5ff0: lbu $v0, 6($s2)
    a0 = s2 + 0x30;                                             // 0x006e5ff4: addiu $a0, $s2, 0x30
    a2 = sp + 0x40;                                             // 0x006e5ff8: addiu $a2, $sp, 0x40
    v0 = v0 << 6;                                               // 0x006e5ffc: sll $v0, $v0, 6
    v0 = s0 + v0;                                               // 0x006e6000: addu $v0, $s0, $v0
    func_00191130();  // 191130                                 // 0x006e6004: jal 0x191130
    a1 = v0 + 0xb20;                                            // 0x006e6008: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006e600c: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006e6010: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006e6014: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb50);  // Load float            // 0x006e6018: lwc1 $f0, 0xb50($v1)
    *(float*)((s2) + 0x60) = FPU_F0;  // Store float            // 0x006e601c: swc1 $f0, 0x60($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006e6020: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006e6024: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006e6028: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x006e602c: lwc1 $f0, 0xb54($v1)
    *(float*)((s2) + 0x64) = FPU_F0;  // Store float            // 0x006e6030: swc1 $f0, 0x64($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006e6034: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006e6038: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006e603c: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb58);  // Load float            // 0x006e6040: lwc1 $f0, 0xb58($v1)
    *(float*)((s2) + 0x68) = FPU_F0;  // Store float            // 0x006e6044: swc1 $f0, 0x68($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006e6048: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006e604c: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006e6050: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x006e6054: lwc1 $f0, 0xb5c($v1)
    *(float*)((s2) + 0x6c) = FPU_F0;  // Store float            // 0x006e6058: swc1 $f0, 0x6c($s2)
    v1 = s1 + 1;                                                // 0x006e605c: addiu $v1, $s1, 1
label_0x6e6060:
    s1 = (int64_t)v1 << 0x38;                                   // 0x006e6060: dsll32 $s1, $v1, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x006e6064: dsra32 $s1, $s1, 0x18
label_0x6e6068:
    at = 0x31 << 16;                                            // 0x006e6068: lui $at, 0x31
    a0 = (int64_t)s1 << 0x38;                                   // 0x006e606c: dsll32 $a0, $s1, 0x18
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x006e6070: lbu $v1, 0x37ac($at)
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006e6074: dsra32 $a0, $a0, 0x18
    v1 = v1 + 1;                                                // 0x006e6078: addiu $v1, $v1, 1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006e607c: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e5f1c;                           // 0x006e6080: bnez $v1, 0x6e5f1c
    /* nop */                                                   // 0x006e6084: nop 
    goto label_0x6e60d8;                                        // 0x006e6088: b 0x6e60d8
    /* nop */                                                   // 0x006e608c: nop 
label_0x6e6090:
    func_005a8ed0();  // 5a8ed0                                 // 0x006e6090: jal 0x5a8ed0
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x006e6094: lbu $a0, 6($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006e6098: lbu $v0, 6($s2)
    a2 = s2 + 0x30;                                             // 0x006e609c: addiu $a2, $s2, 0x30
    a0 = 8;                                                     // 0x006e60a0: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x006e60a4: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e60a8: addu $v0, $v0, $s0
    a1 = v0 + 0xb20;                                            // 0x006e60ac: addiu $a1, $v0, 0xb20
label_0x6e60b0:
    v1 = *(int32_t*)(a2);                                       // 0x006e60b0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e60b4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e60b8: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e60bc: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e60c0: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e60c4: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e60b0;                            // 0x006e60c8: bgtz $a0, 0x6e60b0
    a1 = a1 + 8;                                                // 0x006e60cc: addiu $a1, $a1, 8
    func_00545800();  // 545800                                 // 0x006e60d0: jal 0x545800
    a0 = s2;                                                    // 0x006e60d4: move $a0, $s2
label_0x6e60d8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e60d8: ld $ra, 0x30($sp)
label_0x6e60dc:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e60dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e60e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e60e4: lq $s0, 0($sp)
    return;                                                     // 0x006e60e8: jr $ra
    sp = sp + 0x80;                                             // 0x006e60ec: addiu $sp, $sp, 0x80
}