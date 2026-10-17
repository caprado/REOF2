void func_0068e610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0068e610: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0068e614: sd $ra, 0x10($sp)
    if (a0 < 0) goto label_0x68e6b4;                            // 0x0068e618: bltz $a0, 0x68e6b4
    *(vec128_t*)(sp) = s0;                                      // 0x0068e61c: sq $s0, 0($sp)
    at = (a0 < 0x40) ? 1 : 0;                                   // 0x0068e620: slti $at, $a0, 0x40
    if (at == 0) goto label_0x68e6b4;                           // 0x0068e624: beqz $at, 0x68e6b4
    v1 = a0 << 3;                                               // 0x0068e628: sll $v1, $a0, 3
    v0 = 0x76 << 16;                                            // 0x0068e62c: lui $v0, 0x76
    v1 = v1 - a0;                                               // 0x0068e630: subu $v1, $v1, $a0
    v0 = 0x00759a60;  // v0 + -0x65a0                           // 0x0068e634: addiu $v0, $v0, -0x65a0
    v1 = v1 << 3;                                               // 0x0068e638: sll $v1, $v1, 3
    s0 = v0 + v1;                                               // 0x0068e63c: addu $s0, $v0, $v1
    v0 = *(uint8_t*)(s0);                                       // 0x0068e640: lbu $v0, 0($s0)
    if (v0 == 0) goto label_0x68e698;                           // 0x0068e644: beqz $v0, 0x68e698
    /* nop */                                                   // 0x0068e648: nop 
    a0 = 0x31 << 16;                                            // 0x0068e64c: lui $a0, 0x31
    a1 = s0 + 4;                                                // 0x0068e650: addiu $a1, $s0, 4
    a0 = 0x003131b4;  // a0 + 0x31b4                            // 0x0068e654: addiu $a0, $a0, 0x31b4
    func_00107ab8();  // 107ab8                                 // 0x0068e658: jal 0x107ab8
    a2 = 0x10;                                                  // 0x0068e65c: addiu $a2, $zero, 0x10
    a0 = 0x31 << 16;                                            // 0x0068e660: lui $a0, 0x31
    a1 = s0 + 0x14;                                             // 0x0068e664: addiu $a1, $s0, 0x14
    a0 = 0x003131d4;  // a0 + 0x31d4                            // 0x0068e668: addiu $a0, $a0, 0x31d4
    func_00107ab8();  // 107ab8                                 // 0x0068e66c: jal 0x107ab8
    a2 = 0x10;                                                  // 0x0068e670: addiu $a2, $zero, 0x10
    a0 = 0x31 << 16;                                            // 0x0068e674: lui $a0, 0x31
    a1 = s0 + 0x24;                                             // 0x0068e678: addiu $a1, $s0, 0x24
    a0 = 0x003131f0;  // a0 + 0x31f0                            // 0x0068e67c: addiu $a0, $a0, 0x31f0
    func_00107ab8();  // 107ab8                                 // 0x0068e680: jal 0x107ab8
    a2 = 0xc;                                                   // 0x0068e684: addiu $a2, $zero, 0xc
    FPU_F0 = *(float*)((s0) + 0x30);  // Load float             // 0x0068e688: lwc1 $f0, 0x30($s0)
    at = 0x31 << 16;                                            // 0x0068e68c: lui $at, 0x31
    goto label_0x68e6c8;                                        // 0x0068e690: b 0x68e6c8
    *(float*)((at) + 0x3200) = FPU_F0;  // Store float          // 0x0068e694: swc1 $f0, 0x3200($at)
label_0x68e698:
    a0 = 0x31 << 16;                                            // 0x0068e698: lui $a0, 0x31
    a1 = 0;                                                     // 0x0068e69c: move $a1, $zero
    a0 = 0x003131b0;  // a0 + 0x31b0                            // 0x0068e6a0: addiu $a0, $a0, 0x31b0
    func_00107c70();  // 107c70                                 // 0x0068e6a4: jal 0x107c70
    a2 = 0x68;                                                  // 0x0068e6a8: addiu $a2, $zero, 0x68
    goto label_0x68e6c8;                                        // 0x0068e6ac: b 0x68e6c8
    /* nop */                                                   // 0x0068e6b0: nop 
label_0x68e6b4:
    a0 = 0x31 << 16;                                            // 0x0068e6b4: lui $a0, 0x31
    a1 = 0;                                                     // 0x0068e6b8: move $a1, $zero
    a0 = 0x003131b0;  // a0 + 0x31b0                            // 0x0068e6bc: addiu $a0, $a0, 0x31b0
    func_00107c70();  // 107c70                                 // 0x0068e6c0: jal 0x107c70
    a2 = 0x68;                                                  // 0x0068e6c4: addiu $a2, $zero, 0x68
label_0x68e6c8:
    at = 0x31 << 16;                                            // 0x0068e6c8: lui $at, 0x31
    v1 = g_00313490;  // Global at 0x00313490                   // 0x0068e6cc: lhu $v1, 0x3490($at)
    if (v1 == 0) goto label_0x68e6ec;                           // 0x0068e6d0: beqz $v1, 0x68e6ec
    v1 = -1;                                                    // 0x0068e6d4: addiu $v1, $zero, -1
    a1 = 0x31 << 16;                                            // 0x0068e6d8: lui $a1, 0x31
    a0 = 0x5a;                                                  // 0x0068e6dc: addiu $a0, $zero, 0x5a
    func_001aefd0();  // 1aefd0                                 // 0x0068e6e0: jal 0x1aefd0
    a1 = 0x003131b0;  // a1 + 0x31b0                            // 0x0068e6e4: addiu $a1, $a1, 0x31b0
    v1 = -1;                                                    // 0x0068e6e8: addiu $v1, $zero, -1
label_0x68e6ec:
    at = 0x31 << 16;                                            // 0x0068e6ec: lui $at, 0x31
    g_003134cc = v1;  // Global at 0x003134cc                   // 0x0068e6f0: sb $v1, 0x34cc($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068e6f4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068e6f8: lq $s0, 0($sp)
    return;                                                     // 0x0068e6fc: jr $ra
    sp = sp + 0x20;                                             // 0x0068e700: addiu $sp, $sp, 0x20
}