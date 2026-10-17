void func_006b8390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b8390: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b8394: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b8398: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b839c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b83a0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b83a4: sq $s0, 0($sp)
    s0 = g_0024b244;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006b83a8: lw $s0, -0x5eac($gp)
    if (s0 == 0) goto label_0x6b8570;                           // 0x006b83ac: beqz $s0, 0x6b8570
    s1 = a0;                                                    // 0x006b83b0: move $s1, $a0
    at = 0x31 << 16;                                            // 0x006b83b4: lui $at, 0x31
    a0 = 1;                                                     // 0x006b83b8: addiu $a0, $zero, 1
    v1 = g_003137f5;  // Global at 0x003137f5                   // 0x006b83bc: lbu $v1, 0x37f5($at)
    if (v1 == a0) goto label_0x6b83d4;                          // 0x006b83c0: beq $v1, $a0, 0x6b83d4
    at = 0x76 << 16;                                            // 0x006b83c4: lui $at, 0x76
    at = 0x76 << 16;                                            // 0x006b83c8: lui $at, 0x76
    goto label_0x6b854c;                                        // 0x006b83cc: b 0x6b854c
    g_00767110 = 0;  // Global at 0x00767110                    // 0x006b83d0: sw $zero, 0x7110($at)
label_0x6b83d4:
    v1 = g_00767110;  // Global at 0x00767110                   // 0x006b83d4: lw $v1, 0x7110($at)
    if (v1 == 0) goto label_0x6b83e8;                           // 0x006b83d8: beqz $v1, 0x6b83e8
    /* nop */                                                   // 0x006b83dc: nop 
    if (s1 == a0) goto label_0x6b8570;                          // 0x006b83e0: beq $s1, $a0, 0x6b8570
    /* nop */                                                   // 0x006b83e4: nop 
label_0x6b83e8:
    v0 = 1;                                                     // 0x006b83e8: addiu $v0, $zero, 1
    if (s1 != v0) goto label_0x6b8404;                          // 0x006b83ec: bne $s1, $v0, 0x6b8404
    /* nop */                                                   // 0x006b83f0: nop 
    func_006ba710();  // 6ba710                                 // 0x006b83f4: jal 0x6ba710
    /* nop */                                                   // 0x006b83f8: nop 
    goto label_0x6b8500;                                        // 0x006b83fc: b 0x6b8500
    v1 = *(int32_t*)((s0) + 0x84);                              // 0x006b8400: lw $v1, 0x84($s0)
label_0x6b8404:
    v0 = *(int32_t*)((s0) + 0x68);                              // 0x006b8404: lw $v0, 0x68($s0)
    v0 = v0 + -2;                                               // 0x006b8408: addiu $v0, $v0, -2
    *(uint32_t*)((s0) + 0x68) = v0;                             // 0x006b840c: sw $v0, 0x68($s0)
    v0 = *(int32_t*)((s0) + 0x68);                              // 0x006b8410: lw $v0, 0x68($s0)
    if (v0 >= 0) goto label_0x6b8424;                           // 0x006b8414: bgez $v0, 0x6b8424
    s2 = 0x74 << 16;                                            // 0x006b8418: lui $s2, 0x74
    v0 = v0 + 0x800;                                            // 0x006b841c: addiu $v0, $v0, 0x800
    *(uint32_t*)((s0) + 0x68) = v0;                             // 0x006b8420: sw $v0, 0x68($s0)
label_0x6b8424:
    s3 = 0;                                                     // 0x006b8424: move $s3, $zero
    s2 = 0x00740670;  // s2 + 0x670                             // 0x006b8428: addiu $s2, $s2, 0x670
label_0x6b842c:
    func_006b9720();  // 6b9720                                 // 0x006b842c: jal 0x6b9720
    a0 = s2;                                                    // 0x006b8430: move $a0, $s2
    s3 = s3 + 1;                                                // 0x006b8434: addiu $s3, $s3, 1
    s2 = s2 + 0x24;                                             // 0x006b8438: addiu $s2, $s2, 0x24
    v1 = (s3 < 4) ? 1 : 0;                                      // 0x006b843c: slti $v1, $s3, 4
    if (v1 != 0) goto label_0x6b842c;                           // 0x006b8440: bnez $v1, 0x6b842c
    /* nop */                                                   // 0x006b8444: nop 
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x006b8448: lw $v1, 0x30($s0)
    v1 = v1 << 2;                                               // 0x006b844c: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x006b8450: addu $v1, $v1, $s0
    a2 = *(int32_t*)((v1) + 0x50);                              // 0x006b8454: lw $a2, 0x50($v1)
    if (a2 == 0) goto label_0x6b84a0;                           // 0x006b8458: beqz $a2, 0x6b84a0
    /* nop */                                                   // 0x006b845c: nop 
    at = 0x29 << 16;                                            // 0x006b8460: lui $at, 0x29
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x006b8464: lw $a0, 0x68($s0)
    v1 = g_0028ff74;  // Global at 0x0028ff74                   // 0x006b8468: lw $v1, -0x8c($at)
    if (v1 != 0) goto label_0x6b847c;                           // 0x006b846c: bnez $v1, 0x6b847c
    a1 = a0 + 0x1800;                                           // 0x006b8470: addiu $a1, $a0, 0x1800
    a0 = a0 >> 1;                                               // 0x006b8474: sra $a0, $a0, 1
    a1 = a1 >> 1;                                               // 0x006b8478: sra $a1, $a1, 1
label_0x6b847c:
    a0 = (int64_t)a0 << 0x20;                                   // 0x006b847c: dsll32 $a0, $a0, 0
    v1 = (int64_t)a1 << 0x20;                                   // 0x006b8480: dsll32 $v1, $a1, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006b8484: dsra32 $a0, $a0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006b8488: dsra32 $v1, $v1, 0
    a0 = a0 << 0x10;  // 64-bit                                 // 0x006b848c: dsll $a0, $a0, 0x10
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006b8490: dsll $v1, $v1, 0x10
    *(uint64_t*)(a2) = a0;                                      // 0x006b8494: sd $a0, 0($a2)
    v1 = v1 | 0x1800;                                           // 0x006b8498: ori $v1, $v1, 0x1800
    *(uint64_t*)((a2) + 0x10) = v1;                             // 0x006b849c: sd $v1, 0x10($a2)
label_0x6b84a0:
    at = 0x76 << 16;                                            // 0x006b84a0: lui $at, 0x76
    a0 = 1;                                                     // 0x006b84a4: addiu $a0, $zero, 1
    v1 = g_00767254;  // Global at 0x00767254                   // 0x006b84a8: lbu $v1, 0x7254($at)
    if (v1 != a0) goto label_0x6b84fc;                          // 0x006b84ac: bne $v1, $a0, 0x6b84fc
    at = 0x77 << 16;                                            // 0x006b84b0: lui $at, 0x77
    v0 = 2;                                                     // 0x006b84b4: addiu $v0, $zero, 2
    v1 = g_0076a60e;  // Global at 0x0076a60e                   // 0x006b84b8: lbu $v1, -0x59f2($at)
    if (v1 == v0) goto label_0x6b84ec;                          // 0x006b84bc: beq $v1, $v0, 0x6b84ec
    /* nop */                                                   // 0x006b84c0: nop 
    if (v1 == a0) goto label_0x6b84ec;                          // 0x006b84c4: beq $v1, $a0, 0x6b84ec
    /* nop */                                                   // 0x006b84c8: nop 
    if (v1 == 0) goto label_0x6b84dc;                           // 0x006b84cc: beqz $v1, 0x6b84dc
    a0 = s1;                                                    // 0x006b84d0: move $a0, $s1
    goto label_0x6b84ec;                                        // 0x006b84d4: b 0x6b84ec
    /* nop */                                                   // 0x006b84d8: nop 
label_0x6b84dc:
    func_006b9b10();  // 6b9b10                                 // 0x006b84dc: jal 0x6b9b10
    /* nop */                                                   // 0x006b84e0: nop 
    func_006ba710();  // 6ba710                                 // 0x006b84e4: jal 0x6ba710
    /* nop */                                                   // 0x006b84e8: nop 
label_0x6b84ec:
    func_006b9a00();  // 6b9a00                                 // 0x006b84ec: jal 0x6b9a00
    /* nop */                                                   // 0x006b84f0: nop 
    func_006b8360();  // 6b8360                                 // 0x006b84f4: jal 0x6b8360
    a0 = s0;                                                    // 0x006b84f8: move $a0, $s0
label_0x6b84fc:
    v1 = *(int32_t*)((s0) + 0x84);                              // 0x006b84fc: lw $v1, 0x84($s0)
label_0x6b8500:
    if (v1 == 0) goto label_0x6b854c;                           // 0x006b8500: beqz $v1, 0x6b854c
    a0 = 0x74 << 16;                                            // 0x006b8504: lui $a0, 0x74
    func_006b9720();  // 6b9720                                 // 0x006b8508: jal 0x6b9720
    a0 = 0x00740950;  // a0 + 0x950                             // 0x006b850c: addiu $a0, $a0, 0x950
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x006b8510: lw $v1, 0x34($s0)
    v0 = 0xf000 << 16;                                          // 0x006b8514: lui $v0, 0xf000
    a1 = 0x29 << 16;                                            // 0x006b8518: lui $a1, 0x29
    a1 = 0x0028fcb0;  // a1 + -0x350                            // 0x006b851c: addiu $a1, $a1, -0x350
    *(uint32_t*)(v1) = v0;                                      // 0x006b8520: sw $v0, 0($v1)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006b8524: sw $zero, 4($v1)
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006b8528: sw $zero, 8($v1)
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x006b852c: sw $zero, 0xc($v1)
    v0 = *(int32_t*)((s0) + 0x30);                              // 0x006b8530: lw $v0, 0x30($s0)
    v0 = v0 << 2;                                               // 0x006b8534: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x006b8538: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x006b853c: lw $v0, 0x20($v0)
    a0 = (int64_t)v0 << 0x24;                                   // 0x006b8540: dsll32 $a0, $v0, 4
    func_0018cd80();  // 18cd80                                 // 0x006b8544: jal 0x18cd80
    a0 = (uint64_t)a0 >> 0x24;                                  // 0x006b8548: dsrl32 $a0, $a0, 4
label_0x6b854c:
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x006b854c: lw $v1, 0x30($s0)
    v1 = v1 ^ 1;                                                // 0x006b8550: xori $v1, $v1, 1
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x006b8554: sw $v1, 0x30($s0)
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x006b8558: lw $v1, 0x30($s0)
    v1 = v1 << 2;                                               // 0x006b855c: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x006b8560: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x28);                              // 0x006b8564: lw $v1, 0x28($v1)
    *(uint32_t*)((s0) + 0x34) = v1;                             // 0x006b8568: sw $v1, 0x34($s0)
    *(uint32_t*)((s0) + 0x84) = 0;                              // 0x006b856c: sw $zero, 0x84($s0)
label_0x6b8570:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b8570: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b8574: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b8578: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b857c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b8580: lq $s0, 0($sp)
    return;                                                     // 0x006b8584: jr $ra
    sp = sp + 0x50;                                             // 0x006b8588: addiu $sp, $sp, 0x50
}