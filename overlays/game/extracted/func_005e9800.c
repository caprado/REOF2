void func_005e9800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005e9800: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005e9804: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005e9808: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e980c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e9810: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x005e9814: lw $s1, 0x24($a0)
    func_006159e0();  // 6159e0                                 // 0x005e9818: jal 0x6159e0
    s2 = a0;                                                    // 0x005e981c: move $s2, $a0
    if (v0 != 0) goto label_0x5e9830;                           // 0x005e9820: bnez $v0, 0x5e9830
    /* nop */                                                   // 0x005e9824: nop 
    goto label_0x5e9a58;                                        // 0x005e9828: b 0x5e9a58
    v0 = 0;                                                     // 0x005e982c: move $v0, $zero
label_0x5e9830:
    if (s1 != 0) goto label_0x5e9840;                           // 0x005e9830: bnez $s1, 0x5e9840
    v0 = 0;                                                     // 0x005e9834: move $v0, $zero
    goto label_0x5e9a5c;                                        // 0x005e9838: b 0x5e9a5c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005e983c: ld $ra, 0x30($sp)
label_0x5e9840:
    a0 = *(uint8_t*)((s2) + 0xc42);                             // 0x005e9840: lbu $a0, 0xc42($s2)
    v0 = *(uint8_t*)((s2) + 0xc43);                             // 0x005e9844: lbu $v0, 0xc43($s2)
    v1 = a0 << 2;                                               // 0x005e9848: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005e984c: addu $v1, $v1, $a0
    v0 = v0 << 1;                                               // 0x005e9850: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x005e9854: sll $v1, $v1, 2
    v1 = v1 + s2;                                               // 0x005e9858: addu $v1, $v1, $s2
    v0 = v0 + v1;                                               // 0x005e985c: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005e9860: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x005e9864: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5e9878;                           // 0x005e9868: beqz $at, 0x5e9878
    v0 = 0;                                                     // 0x005e986c: move $v0, $zero
    goto label_0x5e9a58;                                        // 0x005e9870: b 0x5e9a58
    /* nop */                                                   // 0x005e9874: nop 
label_0x5e9878:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x005e9878: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x8dc8;                                           // 0x005e987c: andi $v0, $v0, 0x8dc8
    if (v0 == 0) goto label_0x5e9890;                           // 0x005e9880: beqz $v0, 0x5e9890
    v0 = 0;                                                     // 0x005e9884: move $v0, $zero
    goto label_0x5e9a58;                                        // 0x005e9888: b 0x5e9a58
    /* nop */                                                   // 0x005e988c: nop 
label_0x5e9890:
    a1 = *(uint8_t*)((s2) + 8);                                 // 0x005e9890: lbu $a1, 8($s2)
    if (a1 != 0) goto label_0x5e98a4;                           // 0x005e9894: bnez $a1, 0x5e98a4
    v0 = 2;                                                     // 0x005e9898: addiu $v0, $zero, 2
    goto label_0x5e9a58;                                        // 0x005e989c: b 0x5e9a58
    v0 = 0;                                                     // 0x005e98a0: move $v0, $zero
label_0x5e98a4:
    if (a1 != v0) goto label_0x5e98b4;                          // 0x005e98a4: bne $a1, $v0, 0x5e98b4
    at = 0x31 << 16;                                            // 0x005e98a8: lui $at, 0x31
    goto label_0x5e9a58;                                        // 0x005e98ac: b 0x5e9a58
    v0 = 0;                                                     // 0x005e98b0: move $v0, $zero
label_0x5e98b4:
    v1 = 0x1a;                                                  // 0x005e98b4: addiu $v1, $zero, 0x1a
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005e98b8: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x5e990c;                          // 0x005e98bc: bne $a0, $v1, 0x5e990c
    v0 = 1;                                                     // 0x005e98c0: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x005e98c4: lui $at, 0x31
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x005e98c8: lhu $v0, 0x37bc($at)
    if (v0 != v1) goto label_0x5e9908;                          // 0x005e98cc: bne $v0, $v1, 0x5e9908
    /* nop */                                                   // 0x005e98d0: nop 
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x005e98d4: lbu $v1, 0x54b($s1)
    v0 = 0x31;                                                  // 0x005e98d8: addiu $v0, $zero, 0x31
    if (v1 != v0) goto label_0x5e9908;                          // 0x005e98dc: bne $v1, $v0, 0x5e9908
    /* nop */                                                   // 0x005e98e0: nop 
    v0 = *(int16_t*)((s2) + 0xd58);                             // 0x005e98e4: lh $v0, 0xd58($s2)
    if (v0 > 0) goto label_0x5e9900;                            // 0x005e98e8: bgtz $v0, 0x5e9900
    v0 = 0;                                                     // 0x005e98ec: move $v0, $zero
    v0 = 0x42c8 << 16;                                          // 0x005e98f0: lui $v0, 0x42c8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e98f4: mtc1 $v0, $f12
    goto label_0x5e9a0c;                                        // 0x005e98f8: b 0x5e9a0c
    s0 = 5;                                                     // 0x005e98fc: addiu $s0, $zero, 5
label_0x5e9900:
    goto label_0x5e9a58;                                        // 0x005e9900: b 0x5e9a58
    /* nop */                                                   // 0x005e9904: nop 
label_0x5e9908:
    v0 = 1;                                                     // 0x005e9908: addiu $v0, $zero, 1
label_0x5e990c:
    if (a1 != v0) goto label_0x5e993c;                          // 0x005e990c: bne $a1, $v0, 0x5e993c
    /* nop */                                                   // 0x005e9910: nop 
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x005e9914: lbu $v1, 9($s2)
    v0 = 4;                                                     // 0x005e9918: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5e993c;                          // 0x005e991c: bne $v1, $v0, 0x5e993c
    /* nop */                                                   // 0x005e9920: nop 
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x005e9924: lh $v0, 0xe($s2)
    if (v0 > 0) goto label_0x5e993c;                            // 0x005e9928: bgtz $v0, 0x5e993c
    v0 = 0x4348 << 16;                                          // 0x005e992c: lui $v0, 0x4348
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e9930: mtc1 $v0, $f12
    goto label_0x5e9a0c;                                        // 0x005e9934: b 0x5e9a0c
    s0 = 3;                                                     // 0x005e9938: addiu $s0, $zero, 3
label_0x5e993c:
    v0 = *(int16_t*)((s2) + 0xbf4);                             // 0x005e993c: lh $v0, 0xbf4($s2)
    at = (v0 < 0x6000) ? 1 : 0;                                 // 0x005e9940: slti $at, $v0, 0x6000
    if (at == 0) goto label_0x5e9954;                           // 0x005e9944: beqz $at, 0x5e9954
    at = (v0 < -0x5fff) ? 1 : 0;                                // 0x005e9948: slti $at, $v0, -0x5fff
    if (at == 0) goto label_0x5e9964;                           // 0x005e994c: beqz $at, 0x5e9964
    /* nop */                                                   // 0x005e9950: nop 
label_0x5e9954:
    v0 = 0x4316 << 16;                                          // 0x005e9954: lui $v0, 0x4316
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e9958: mtc1 $v0, $f12
    goto label_0x5e9a0c;                                        // 0x005e995c: b 0x5e9a0c
    s0 = 2;                                                     // 0x005e9960: addiu $s0, $zero, 2
label_0x5e9964:
    FPU_F1 = *(float*)((s2) + 0xbec);  // Load float            // 0x005e9964: lwc1 $f1, 0xbec($s2)
    v0 = 0x4316 << 16;                                          // 0x005e9968: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e996c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e9970: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005e9974: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5e9a04;                         // 0x005e9978: bc1f 0x5e9a04
    v0 = 0;                                                     // 0x005e997c: move $v0, $zero
    v1 = 0x1a;                                                  // 0x005e9980: addiu $v1, $zero, 0x1a
    if (a0 != v1) goto label_0x5e9998;                          // 0x005e9984: bne $a0, $v1, 0x5e9998
    at = 0x31 << 16;                                            // 0x005e9988: lui $at, 0x31
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x005e998c: lhu $v0, 0x37bc($at)
    if (v0 == v1) goto label_0x5e99b4;                          // 0x005e9990: beq $v0, $v1, 0x5e99b4
    v0 = 0x4316 << 16;                                          // 0x005e9994: lui $v0, 0x4316
label_0x5e9998:
    func_001ae5c0();  // 1ae5c0                                 // 0x005e9998: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005e999c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005e99a0: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x005e99a4: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x5e99c0;                           // 0x005e99a8: beqz $v0, 0x5e99c0
    /* nop */                                                   // 0x005e99ac: nop 
    v0 = 0x4316 << 16;                                          // 0x005e99b0: lui $v0, 0x4316
label_0x5e99b4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e99b4: mtc1 $v0, $f12
    goto label_0x5e9a0c;                                        // 0x005e99b8: b 0x5e9a0c
    s0 = 0;                                                     // 0x005e99bc: move $s0, $zero
label_0x5e99c0:
    v1 = *(int16_t*)((s1) + 0x542);                             // 0x005e99c0: lh $v1, 0x542($s1)
    a0 = *(int16_t*)((s1) + 0x540);                             // 0x005e99c4: lh $a0, 0x540($s1)
    if (v1 >= 0) goto label_0x5e99d8;                           // 0x005e99c8: bgez $v1, 0x5e99d8
    v0 = v1 >> 1;                                               // 0x005e99cc: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005e99d0: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005e99d4: sra $v0, $v0, 1
label_0x5e99d8:
    at = (v0 < a0) ? 1 : 0;                                     // 0x005e99d8: slt $at, $v0, $a0
    if (at != 0) goto label_0x5e99f4;                           // 0x005e99dc: bnez $at, 0x5e99f4
    /* nop */                                                   // 0x005e99e0: nop 
    v0 = 0x4316 << 16;                                          // 0x005e99e4: lui $v0, 0x4316
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e99e8: mtc1 $v0, $f12
    goto label_0x5e9a0c;                                        // 0x005e99ec: b 0x5e9a0c
    s0 = 4;                                                     // 0x005e99f0: addiu $s0, $zero, 4
label_0x5e99f4:
    v0 = 0x4316 << 16;                                          // 0x005e99f4: lui $v0, 0x4316
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e99f8: mtc1 $v0, $f12
    goto label_0x5e9a0c;                                        // 0x005e99fc: b 0x5e9a0c
    s0 = 1;                                                     // 0x005e9a00: addiu $s0, $zero, 1
label_0x5e9a04:
    goto label_0x5e9a58;                                        // 0x005e9a04: b 0x5e9a58
    /* nop */                                                   // 0x005e9a08: nop 
label_0x5e9a0c:
    a1 = s1;                                                    // 0x005e9a0c: move $a1, $s1
    a0 = s2;                                                    // 0x005e9a10: move $a0, $s2
    a2 = 1 << 16;                                               // 0x005e9a14: lui $a2, 1
    func_00611720();  // 611720                                 // 0x005e9a18: jal 0x611720
    a3 = 0x1b;                                                  // 0x005e9a1c: addiu $a3, $zero, 0x1b
    if (v0 == 0) goto label_0x5e9a54;                           // 0x005e9a20: beqz $v0, 0x5e9a54
    v1 = (int64_t)s0 << 0x38;                                   // 0x005e9a24: dsll32 $v1, $s0, 0x18
    v0 = 5;                                                     // 0x005e9a28: addiu $v0, $zero, 5
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e9a2c: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x5e9a40;                          // 0x005e9a30: bne $v1, $v0, 0x5e9a40
    a2 = s0 & 0xff;                                             // 0x005e9a34: andi $a2, $s0, 0xff
    v0 = 0x1c2;                                                 // 0x005e9a38: addiu $v0, $zero, 0x1c2
    *(uint16_t*)((s2) + 0xd58) = v0;                            // 0x005e9a3c: sh $v0, 0xd58($s2)
label_0x5e9a40:
    a0 = s2;                                                    // 0x005e9a40: move $a0, $s2
    func_005e90d0();  // 5e90d0                                 // 0x005e9a44: jal 0x5e90d0
    a1 = 2;                                                     // 0x005e9a48: addiu $a1, $zero, 2
    goto label_0x5e9a58;                                        // 0x005e9a4c: b 0x5e9a58
    v0 = 1;                                                     // 0x005e9a50: addiu $v0, $zero, 1
label_0x5e9a54:
    v0 = 0;                                                     // 0x005e9a54: move $v0, $zero
label_0x5e9a58:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005e9a58: ld $ra, 0x30($sp)
label_0x5e9a5c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005e9a5c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e9a60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e9a64: lq $s0, 0($sp)
    return;                                                     // 0x005e9a68: jr $ra
    sp = sp + 0x40;                                             // 0x005e9a6c: addiu $sp, $sp, 0x40
}