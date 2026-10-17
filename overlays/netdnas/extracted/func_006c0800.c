void func_006c0800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c0800: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006c0804: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006c0808: sd $s2, 0x40($sp)
    s3 = a1;                                                    // 0x006c080c: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c0810: sd $s0, 0x20($sp)
    s2 = a0;                                                    // 0x006c0814: move $s2, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c0818: sd $ra, 0x60($sp)
    s0 = a2;                                                    // 0x006c081c: move $s0, $a2
    if (s2 == 0) goto label_0x6c0834;                           // 0x006c0820: beqz $s2, 0x6c0834
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006c0824: sd $s1, 0x30($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006c0828: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6c0850;                           // 0x006c082c: bnez $v0, 0x6c0850
    s1 = v0;                                                    // 0x006c0830: move $s1, $v0
label_0x6c0834:
    func_006c0b28();  // 6c0b28                                 // 0x006c0834: jal 0x6c0b28
    /* nop */                                                   // 0x006c0838: nop 
    s1 = v0;                                                    // 0x006c083c: move $s1, $v0
    if (s1 == 0) goto label_0x6c0b0c;                           // 0x006c0840: beqz $s1, 0x6c0b0c
    v0 = 0;                                                     // 0x006c0844: move $v0, $zero
    goto label_0x6c0854;                                        // 0x006c0848: b 0x6c0854
    v0 = *(int32_t*)(s3);                                       // 0x006c084c: lw $v0, 0($s3)
label_0x6c0850:
    v0 = *(int32_t*)(s3);                                       // 0x006c0850: lw $v0, 0($s3)
label_0x6c0854:
    v1 = (int64_t)s0 << 0x20;                                   // 0x006c0854: dsll32 $v1, $s0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006c0858: dsra32 $v1, $v1, 0
    t0 = s0;                                                    // 0x006c085c: move $t0, $s0
    a0 = sp;                                                    // 0x006c0860: move $a0, $sp
    s0 = v0 + v1;                                               // 0x006c0864: addu $s0, $v0, $v1
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006c0868: sw $v0, 0x18($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x006c086c: sw $v0, 0($sp)
    a1 = sp | 8;                                                // 0x006c0870: ori $a1, $sp, 8
    a2 = sp + 0x10;                                             // 0x006c0874: addiu $a2, $sp, 0x10
    func_006bf080();  // 6bf080                                 // 0x006c0878: jal 0x6bf080
    a3 = sp + 0x14;                                             // 0x006c087c: addiu $a3, $sp, 0x14
    v0 = v0 & 0x80;                                             // 0x006c0880: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6c0ae4;                           // 0x006c0884: bnez $v0, 0x6c0ae4
    /* nop */                                                   // 0x006c0888: nop 
    func_006c0c30();  // 6c0c30                                 // 0x006c088c: jal 0x6c0c30
    a0 = s1;                                                    // 0x006c0890: move $a0, $s1
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006c0894: lw $v0, 0x10($sp)
    a0 = v0 + -2;                                               // 0x006c0898: addiu $a0, $v0, -2
    v1 = ((unsigned)a0 < (unsigned)0x1d) ? 1 : 0;               // 0x006c089c: sltiu $v1, $a0, 0x1d
    if (v1 == 0) goto label_0x6c0aa4;                           // 0x006c08a0: beqz $v1, 0x6c0aa4
    v0 = 0x75 << 16;                                            // 0x006c08a4: lui $v0, 0x75
    v1 = a0 << 2;                                               // 0x006c08a8: sll $v1, $a0, 2
    v0 = 0x0074b700;  // v0 + -0x4900                           // 0x006c08ac: addiu $v0, $v0, -0x4900
    v1 = v1 + v0;                                               // 0x006c08b0: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006c08b4: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006c08b8: jr $a0
    /* nop */                                                   // 0x006c08bc: nop 
label_0x6c08c0:
    v0 = *(int32_t*)(sp);                                       // 0x006c08c0: lw $v0, 0($sp)
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006c08c4: sw $v0, 0x18($sp)
    goto label_0x6c0ac4;                                        // 0x006c08c8: b 0x6c0ac4
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x006c08cc: sw $zero, 4($s1)
label_0x6c08d0:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c08d0: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c08d4: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c08d8: addiu $a1, $sp, 0x18
    func_006bdfe0();  // 6bdfe0                                 // 0x006c08dc: jal 0x6bdfe0
    a2 = s0 - a2;                                               // 0x006c08e0: subu $a2, $s0, $a2
    goto label_0x6c0a14;                                        // 0x006c08e4: b 0x6c0a14
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c08e8: sw $v0, 4($s1)
label_0x6c08ec:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c08ec: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c08f0: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c08f4: addiu $a1, $sp, 0x18
    func_006bcee0();  // 6bcee0                                 // 0x006c08f8: jal 0x6bcee0
    a2 = s0 - a2;                                               // 0x006c08fc: subu $a2, $s0, $a2
    goto label_0x6c0a14;                                        // 0x006c0900: b 0x6c0a14
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c0904: sw $v0, 4($s1)
label_0x6c0908:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c0908: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c090c: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c0910: addiu $a1, $sp, 0x18
    func_006c01c8();  // 6c01c8                                 // 0x006c0914: jal 0x6c01c8
    a2 = s0 - a2;                                               // 0x006c0918: subu $a2, $s0, $a2
    goto label_0x6c0a14;                                        // 0x006c091c: b 0x6c0a14
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c0920: sw $v0, 4($s1)
label_0x6c0924:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c0924: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c0928: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c092c: addiu $a1, $sp, 0x18
    func_006be7f0();  // 6be7f0                                 // 0x006c0930: jal 0x6be7f0
    a2 = s0 - a2;                                               // 0x006c0934: subu $a2, $s0, $a2
    goto label_0x6c0a14;                                        // 0x006c0938: b 0x6c0a14
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c093c: sw $v0, 4($s1)
label_0x6c0940:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c0940: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c0944: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c0948: addiu $a1, $sp, 0x18
    func_006beaf0();  // 6beaf0                                 // 0x006c094c: jal 0x6beaf0
    a2 = s0 - a2;                                               // 0x006c0950: subu $a2, $s0, $a2
    goto label_0x6c0a14;                                        // 0x006c0954: b 0x6c0a14
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c0958: sw $v0, 4($s1)
label_0x6c095c:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c095c: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c0960: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c0964: addiu $a1, $sp, 0x18
    a3 = 4;                                                     // 0x006c0968: addiu $a3, $zero, 4
    func_006bd210();  // 6bd210                                 // 0x006c096c: jal 0x6bd210
    a2 = s0 - a2;                                               // 0x006c0970: subu $a2, $s0, $a2
    goto label_0x6c0a14;                                        // 0x006c0974: b 0x6c0a14
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c0978: sw $v0, 4($s1)
label_0x6c097c:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c097c: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c0980: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c0984: addiu $a1, $sp, 0x18
    a3 = 0x10;                                                  // 0x006c0988: addiu $a3, $zero, 0x10
    func_006bd210();  // 6bd210                                 // 0x006c098c: jal 0x6bd210
    a2 = s0 - a2;                                               // 0x006c0990: subu $a2, $s0, $a2
    goto label_0x6c0a14;                                        // 0x006c0994: b 0x6c0a14
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c0998: sw $v0, 4($s1)
label_0x6c099c:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c099c: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c09a0: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c09a4: addiu $a1, $sp, 0x18
    a3 = 0x80;                                                  // 0x006c09a8: addiu $a3, $zero, 0x80
    func_006bd210();  // 6bd210                                 // 0x006c09ac: jal 0x6bd210
    a2 = s0 - a2;                                               // 0x006c09b0: subu $a2, $s0, $a2
    goto label_0x6c0a14;                                        // 0x006c09b4: b 0x6c0a14
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c09b8: sw $v0, 4($s1)
label_0x6c09bc:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c09bc: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c09c0: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c09c4: addiu $a1, $sp, 0x18
    a3 = 0x100;                                                 // 0x006c09c8: addiu $a3, $zero, 0x100
    func_006bd210();  // 6bd210                                 // 0x006c09cc: jal 0x6bd210
    a2 = s0 - a2;                                               // 0x006c09d0: subu $a2, $s0, $a2
    goto label_0x6c0a14;                                        // 0x006c09d4: b 0x6c0a14
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c09d8: sw $v0, 4($s1)
label_0x6c09dc:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c09dc: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c09e0: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c09e4: addiu $a1, $sp, 0x18
    a3 = 0x800;                                                 // 0x006c09e8: addiu $a3, $zero, 0x800
    func_006bd210();  // 6bd210                                 // 0x006c09ec: jal 0x6bd210
    a2 = s0 - a2;                                               // 0x006c09f0: subu $a2, $s0, $a2
    goto label_0x6c0a14;                                        // 0x006c09f4: b 0x6c0a14
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c09f8: sw $v0, 4($s1)
label_0x6c09fc:
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006c09fc: lw $a2, 0x18($sp)
    a0 = 0;                                                     // 0x006c0a00: move $a0, $zero
    a1 = sp + 0x18;                                             // 0x006c0a04: addiu $a1, $sp, 0x18
    func_006becb8();  // 6becb8                                 // 0x006c0a08: jal 0x6becb8
    a2 = s0 - a2;                                               // 0x006c0a0c: subu $a2, $s0, $a2
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c0a10: sw $v0, 4($s1)
label_0x6c0a14:
    if (v0 == 0) goto label_0x6c0ae4;                           // 0x006c0a14: beqz $v0, 0x6c0ae4
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006c0a18: lw $v0, 0x10($sp)
    goto label_0x6c0ac8;                                        // 0x006c0a1c: b 0x6c0ac8
    /* nop */                                                   // 0x006c0a20: nop 
label_0x6c0a24:
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006c0a24: lw $v0, 0x18($sp)
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006c0a28: ld $v1, 8($sp)
    v0 = s0 - v0;                                               // 0x006c0a2c: subu $v0, $s0, $v0
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006c0a30: slt $v0, $v0, $v1
    if (v0 == 0) goto label_0x6c0a48;                           // 0x006c0a34: beqz $v0, 0x6c0a48
    a0 = 0xd;                                                   // 0x006c0a38: addiu $a0, $zero, 0xd
    a1 = 0x85;                                                  // 0x006c0a3c: addiu $a1, $zero, 0x85
    goto label_0x6c0ab0;                                        // 0x006c0a40: b 0x6c0ab0
    a2 = 0x89;                                                  // 0x006c0a44: addiu $a2, $zero, 0x89
label_0x6c0a48:
    func_006bf6d8();  // 6bf6d8                                 // 0x006c0a48: jal 0x6bf6d8
    /* nop */                                                   // 0x006c0a4c: nop 
    v1 = v0;                                                    // 0x006c0a50: move $v1, $v0
    if (v1 == 0) goto label_0x6c0ae4;                           // 0x006c0a54: beqz $v1, 0x6c0ae4
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006c0a58: sw $v1, 4($s1)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006c0a5c: lw $v0, 0x10($sp)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006c0a60: sw $v0, 4($v1)
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x006c0a64: lw $a0, 0x18($sp)
    v0 = *(int32_t*)(sp);                                       // 0x006c0a68: lw $v0, 0($sp)
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006c0a6c: ld $v1, 8($sp)
    a1 = a0;                                                    // 0x006c0a70: move $a1, $a0
    v0 = v0 - a0;                                               // 0x006c0a74: subu $v0, $v0, $a0
    v1 = v1 + v0;  // 64-bit                                    // 0x006c0a78: daddu $v1, $v1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x006c0a7c: sd $v1, 8($sp)
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006c0a80: lw $a2, 8($sp)
    func_006bf5f8();  // 6bf5f8                                 // 0x006c0a84: jal 0x6bf5f8
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c0a88: lw $a0, 4($s1)
    if (v0 == 0) goto label_0x6c0ae4;                           // 0x006c0a8c: beqz $v0, 0x6c0ae4
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006c0a90: lw $v0, 0x18($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006c0a94: lw $v1, 8($sp)
    v0 = v0 + v1;                                               // 0x006c0a98: addu $v0, $v0, $v1
    goto label_0x6c0ac4;                                        // 0x006c0a9c: b 0x6c0ac4
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006c0aa0: sw $v0, 0x18($sp)
label_0x6c0aa4:
    a0 = 0xd;                                                   // 0x006c0aa4: addiu $a0, $zero, 0xd
    a1 = 0x85;                                                  // 0x006c0aa8: addiu $a1, $zero, 0x85
    a2 = 0x6a;                                                  // 0x006c0aac: addiu $a2, $zero, 0x6a
label_0x6c0ab0:
    a3 = 0;                                                     // 0x006c0ab0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c0ab4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c0ab8: move $t0, $zero
    goto label_0x6c0ae4;                                        // 0x006c0abc: b 0x6c0ae4
    /* nop */                                                   // 0x006c0ac0: nop 
label_0x6c0ac4:
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006c0ac4: lw $v0, 0x10($sp)
label_0x6c0ac8:
    if (s2 == 0) goto label_0x6c0ad4;                           // 0x006c0ac8: beqz $s2, 0x6c0ad4
    *(uint32_t*)(s1) = v0;                                      // 0x006c0acc: sw $v0, 0($s1)
    *(uint32_t*)(s2) = s1;                                      // 0x006c0ad0: sw $s1, 0($s2)
label_0x6c0ad4:
    v1 = *(int32_t*)((sp) + 0x18);                              // 0x006c0ad4: lw $v1, 0x18($sp)
    v0 = s1;                                                    // 0x006c0ad8: move $v0, $s1
    goto label_0x6c0b0c;                                        // 0x006c0adc: b 0x6c0b0c
    *(uint32_t*)(s3) = v1;                                      // 0x006c0ae0: sw $v1, 0($s3)
label_0x6c0ae4:
    if (s1 == 0) goto label_0x6c0b0c;                           // 0x006c0ae4: beqz $s1, 0x6c0b0c
    v0 = 0;                                                     // 0x006c0ae8: move $v0, $zero
    if (s2 == 0) goto label_0x6c0b00;                           // 0x006c0aec: beqz $s2, 0x6c0b00
    /* nop */                                                   // 0x006c0af0: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006c0af4: lw $v0, 0($s2)
    if (v0 == s1) goto label_0x6c0b0c;                          // 0x006c0af8: beq $v0, $s1, 0x6c0b0c
    v0 = 0;                                                     // 0x006c0afc: move $v0, $zero
label_0x6c0b00:
    func_006c0b80();  // 6c0b80                                 // 0x006c0b00: jal 0x6c0b80
    a0 = s1;                                                    // 0x006c0b04: move $a0, $s1
    v0 = 0;                                                     // 0x006c0b08: move $v0, $zero
label_0x6c0b0c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c0b0c: ld $ra, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006c0b10: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006c0b14: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006c0b18: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c0b1c: ld $s0, 0x20($sp)
    return;                                                     // 0x006c0b20: jr $ra
    sp = sp + 0x70;                                             // 0x006c0b24: addiu $sp, $sp, 0x70
}