void func_0067e8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067e8d0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0067e8d4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067e8d8: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x0067e8dc: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067e8e0: sq $s0, 0($sp)
    a1 = 0xff;                                                  // 0x0067e8e4: addiu $a1, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067e8e8: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x0067e8ec: sb $a2, 0xbbd($a0)
    v1 = 3;                                                     // 0x0067e8f0: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0067e8f4: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067e8f8: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0067e8fc: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067e900: sw $a1, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067e904: lw $a1, 0xcb0($a0)
    a1 = a1 | 8;                                                // 0x0067e908: ori $a1, $a1, 8
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067e90c: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067e910: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67eb78;                          // 0x0067e914: beq $a1, $v1, 0x67eb78
    s0 = a0;                                                    // 0x0067e918: move $s0, $a0
    v1 = 2;                                                     // 0x0067e91c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x67ea5c;                          // 0x0067e920: beq $a1, $v1, 0x67ea5c
    /* nop */                                                   // 0x0067e924: nop 
    if (a1 == a2) goto label_0x67e9b8;                          // 0x0067e928: beq $a1, $a2, 0x67e9b8
    /* nop */                                                   // 0x0067e92c: nop 
    if (a1 == 0) goto label_0x67e940;                           // 0x0067e930: beqz $a1, 0x67e940
    /* nop */                                                   // 0x0067e934: nop 
    goto label_0x67ebac;                                        // 0x0067e938: b 0x67ebac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e93c: ld $ra, 0x10($sp)
label_0x67e940:
    v0 = a1 + 1;                                                // 0x0067e940: addiu $v0, $a1, 1
    a0 = a2;                                                    // 0x0067e944: move $a0, $a2
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067e948: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0067e94c: sb $zero, 0xbbb($s0)
    v0 = 0x76 << 16;                                            // 0x0067e950: lui $v0, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067e954: lbu $a1, 0xbb0($s0)
    v0 = 0x00760673;  // v0 + 0x673                             // 0x0067e958: addiu $v0, $v0, 0x673
    v1 = a1 << 1;                                               // 0x0067e95c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067e960: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0067e964: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067e968: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x0067e96c: lbu $a1, 0($v0)
    func_00550690();  // 550690                                 // 0x0067e970: jal 0x550690
    a2 = s0;                                                    // 0x0067e974: move $a2, $s0
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0067e978: lw $v0, 0xac8($s0)
    a0 = s0;                                                    // 0x0067e97c: move $a0, $s0
    a1 = 0x32;                                                  // 0x0067e980: addiu $a1, $zero, 0x32
    a2 = 0;                                                     // 0x0067e984: move $a2, $zero
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0067e988: sh $v0, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x0067e98c: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x0067e990: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0067e994: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0067e998: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0067e99c: swc1 $f1, 0x3c($s0)
    func_00686670();  // 686670                                 // 0x0067e9a0: jal 0x686670
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0067e9a4: swc1 $f0, 0x40($s0)
    func_0055efb0();  // 55efb0                                 // 0x0067e9a8: jal 0x55efb0
    a0 = s0;                                                    // 0x0067e9ac: move $a0, $s0
    goto label_0x67eba8;                                        // 0x0067e9b0: b 0x67eba8
    /* nop */                                                   // 0x0067e9b4: nop 
label_0x67e9b8:
    v0 = 0x3f80 << 16;                                          // 0x0067e9b8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067e9bc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067e9c0: jal 0x55eb00
    /* nop */                                                   // 0x0067e9c4: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067e9c8: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0067e9cc: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x0067e9d0: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x0067e9d4: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0067e9d8: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0067e9dc: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0067e9e0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0067e9e4: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x67eba8;                           // 0x0067e9e8: beqz $v1, 0x67eba8
    /* nop */                                                   // 0x0067e9ec: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067e9f0: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x0067e9f4: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067e9f8: addiu $v1, $v1, 0x671
    a0 = s0;                                                    // 0x0067e9fc: move $a0, $s0
    a1 = 1;                                                     // 0x0067ea00: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x0067ea04: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067ea08: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067ea0c: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067ea10: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x0067ea14: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067ea18: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067ea1c: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067ea20: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067ea24: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067ea28: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067ea2c: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067ea30: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067ea34: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067ea38: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067ea3c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067ea40: nop 
    /* nop */                                                   // 0x0067ea44: nop 
    v0 = lo;                                                    // 0x0067ea48: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067ea4c: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067ea50: sh $v0, 0xe($s0)
    goto label_0x67eba8;                                        // 0x0067ea54: b 0x67eba8
    /* nop */                                                   // 0x0067ea58: nop 
label_0x67ea5c:
    v0 = 0x3f80 << 16;                                          // 0x0067ea5c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067ea60: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067ea64: jal 0x55eb00
    /* nop */                                                   // 0x0067ea68: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067ea6c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067ea70: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067ea74: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067ea78: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067ea7c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67eba8;                            // 0x0067ea80: bgtz $v1, 0x67eba8
    /* nop */                                                   // 0x0067ea84: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067ea88: lbu $v1, 0xa($s0)
    v0 = 0x76 << 16;                                            // 0x0067ea8c: lui $v0, 0x76
    v0 = 0x00760673;  // v0 + 0x673                             // 0x0067ea90: addiu $v0, $v0, 0x673
    a0 = 1;                                                     // 0x0067ea94: addiu $a0, $zero, 1
    v1 = v1 + 1;                                                // 0x0067ea98: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067ea9c: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x0067eaa0: sb $zero, 0xab8($s0)
    *(uint8_t*)((s0) + 0xab9) = 0;                              // 0x0067eaa4: sb $zero, 0xab9($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067eaa8: lbu $a1, 0xbb0($s0)
    v1 = a1 << 1;                                               // 0x0067eaac: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067eab0: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0067eab4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067eab8: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x0067eabc: lbu $a1, 0($v0)
    func_00550690();  // 550690                                 // 0x0067eac0: jal 0x550690
    a2 = s0;                                                    // 0x0067eac4: move $a2, $s0
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x0067eac8: lw $v1, 0xac8($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0067eacc: sh $v1, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x0067ead0: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x0067ead4: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0067ead8: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0067eadc: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0067eae0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0067eae4: swc1 $f0, 0x40($s0)
    v1 = *(uint8_t*)((s0) + 0xab8);                             // 0x0067eae8: lbu $v1, 0xab8($s0)
    if (v1 == 0) goto label_0x67eba8;                           // 0x0067eaec: beqz $v1, 0x67eba8
    /* nop */                                                   // 0x0067eaf0: nop 
    v1 = *(uint8_t*)((s0) + 0xab9);                             // 0x0067eaf4: lbu $v1, 0xab9($s0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x0067eaf8: sltiu $at, $v1, 7
    if (at == 0) goto label_0x67eba8;                           // 0x0067eafc: beqz $at, 0x67eba8
    /* nop */                                                   // 0x0067eb00: nop 
    a0 = 0x75 << 16;                                            // 0x0067eb04: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0067eb08: sll $v1, $v1, 2
    a0 = 0x007539e0;  // a0 + 0x39e0                            // 0x0067eb0c: addiu $a0, $a0, 0x39e0
    v1 = v1 + a0;                                               // 0x0067eb10: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0067eb14: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0067eb18: jr $v1
    /* nop */                                                   // 0x0067eb1c: nop 
label_0x67eb20:
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x0067eb20: lbu $a1, 0xabb($s0)
    func_00543260();  // 543260                                 // 0x0067eb24: jal 0x543260
    a0 = s0;                                                    // 0x0067eb28: move $a0, $s0
    a0 = s0;                                                    // 0x0067eb2c: move $a0, $s0
    a1 = 0;                                                     // 0x0067eb30: move $a1, $zero
    func_00686670();  // 686670                                 // 0x0067eb34: jal 0x686670
    a2 = 0;                                                     // 0x0067eb38: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x0067eb3c: jal 0x55efb0
    a0 = s0;                                                    // 0x0067eb40: move $a0, $s0
    goto label_0x67eba8;                                        // 0x0067eb44: b 0x67eba8
    /* nop */                                                   // 0x0067eb48: nop 
label_0x67eb4c:
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x0067eb4c: lbu $a1, 0xabb($s0)
    func_00543260();  // 543260                                 // 0x0067eb50: jal 0x543260
    a0 = s0;                                                    // 0x0067eb54: move $a0, $s0
    a0 = s0;                                                    // 0x0067eb58: move $a0, $s0
    a1 = 0;                                                     // 0x0067eb5c: move $a1, $zero
    func_00686670();  // 686670                                 // 0x0067eb60: jal 0x686670
    a2 = 0;                                                     // 0x0067eb64: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x0067eb68: jal 0x55efb0
    a0 = s0;                                                    // 0x0067eb6c: move $a0, $s0
    goto label_0x67eba8;                                        // 0x0067eb70: b 0x67eba8
    /* nop */                                                   // 0x0067eb74: nop 
label_0x67eb78:
    v0 = 0x3f80 << 16;                                          // 0x0067eb78: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067eb7c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067eb80: jal 0x55eb00
    /* nop */                                                   // 0x0067eb84: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x0067eb88: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0067eb8c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0067eb90: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x67eba8;                          // 0x0067eb94: bne $a0, $v1, 0x67eba8
    /* nop */                                                   // 0x0067eb98: nop 
    a0 = s0;                                                    // 0x0067eb9c: move $a0, $s0
    func_00684c50();  // 684c50                                 // 0x0067eba0: jal 0x684c50
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x0067eba4: sb $zero, 0x32($s0)
label_0x67eba8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067eba8: ld $ra, 0x10($sp)
label_0x67ebac:
    s0 = *(vec128_t*)(sp);                                      // 0x0067ebac: lq $s0, 0($sp)
    return;                                                     // 0x0067ebb0: jr $ra
    sp = sp + 0x20;                                             // 0x0067ebb4: addiu $sp, $sp, 0x20
}