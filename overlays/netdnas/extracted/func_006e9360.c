void func_006e9360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e9360: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006e9364: sd $s3, 0x50($sp)
    a2 = sp + 0x14;                                             // 0x006e9368: addiu $a2, $sp, 0x14
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006e936c: sd $s1, 0x30($sp)
    s3 = a1;                                                    // 0x006e9370: move $s3, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006e9374: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006e9378: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006e937c: sd $s4, 0x60($sp)
    a1 = sp + 0x10;                                             // 0x006e9380: addiu $a1, $sp, 0x10
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006e9384: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006e9388: sd $s0, 0x20($sp)
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006e938c: lw $v0, 0xb0($s1)
    func_006f66f8();  // 6f66f8                                 // 0x006e9390: jal 0x6f66f8
    a0 = *(int32_t*)((v0) + 0xac);                              // 0x006e9394: lw $a0, 0xac($v0)
    if (v0 != 0) goto label_0x6e93bc;                           // 0x006e9398: bnez $v0, 0x6e93bc
    v0 = s1 + 0x68;                                             // 0x006e939c: addiu $v0, $s1, 0x68
    a0 = s1;                                                    // 0x006e93a0: move $a0, $s1
    func_006efd58();  // 6efd58                                 // 0x006e93a4: jal 0x6efd58
    a1 = 1;                                                     // 0x006e93a8: addiu $a1, $zero, 1
    a0 = 0x14;                                                  // 0x006e93ac: addiu $a0, $zero, 0x14
    a1 = 0x7c;                                                  // 0x006e93b0: addiu $a1, $zero, 0x7c
    goto label_0x6e9520;                                        // 0x006e93b4: b 0x6e9520
    a2 = 0xce;                                                  // 0x006e93b8: addiu $a2, $zero, 0xce
label_0x6e93bc:
    v1 = s1 + 0x74;                                             // 0x006e93bc: addiu $v1, $s1, 0x74
    *(uint32_t*)(sp) = v0;                                      // 0x006e93c0: sw $v0, 0($sp)
    s2 = 0;                                                     // 0x006e93c4: move $s2, $zero
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006e93c8: sw $v1, 4($sp)
    s0 = sp;                                                    // 0x006e93cc: move $s0, $sp
label_0x6e93d0:
    v1 = *(int32_t*)(s0);                                       // 0x006e93d0: lw $v1, 0($s0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006e93d4: lw $v0, 4($v1)
    if (v0 != 0) { a0 = *(int32_t*)((v1) + 4); goto label_0x6e93fc; }  // 0x006e93d8: bnezl $v0, 0x6e93fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006e93dc: lw $a0, 4($v1)
    func_006d4458();  // 6d4458                                 // 0x006e93e0: jal 0x6d4458
    /* nop */                                                   // 0x006e93e4: nop 
    v1 = *(int32_t*)(s0);                                       // 0x006e93e8: lw $v1, 0($s0)
    if (v0 == 0) goto label_0x6e9514;                           // 0x006e93ec: beqz $v0, 0x6e9514
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006e93f0: sw $v0, 4($v1)
    v1 = *(int32_t*)(s0);                                       // 0x006e93f4: lw $v1, 0($s0)
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006e93f8: lw $a0, 4($v1)
label_0x6e93fc:
    func_006d1a68();  // 6d1a68                                 // 0x006e93fc: jal 0x6d1a68
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006e9400: lw $a1, 0x14($sp)
    if (v0 == 0) goto label_0x6e9518;                           // 0x006e9404: beqz $v0, 0x6e9518
    a0 = 0x14;                                                  // 0x006e9408: addiu $a0, $zero, 0x14
    func_006d4238();  // 6d4238                                 // 0x006e940c: jal 0x6d4238
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x006e9410: lw $a0, 0x14($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006e9414: lw $v1, 0($s0)
    *(uint32_t*)(v1) = v0;                                      // 0x006e9418: sw $v0, 0($v1)
    v1 = *(int32_t*)(s0);                                       // 0x006e941c: lw $v1, 0($s0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006e9420: lw $v0, 8($v1)
    if (v0 != 0) goto label_0x6e9444;                           // 0x006e9424: bnez $v0, 0x6e9444
    /* nop */                                                   // 0x006e9428: nop 
    func_006d3940();  // 6d3940                                 // 0x006e942c: jal 0x6d3940
    /* nop */                                                   // 0x006e9430: nop 
    v1 = *(int32_t*)(s0);                                       // 0x006e9434: lw $v1, 0($s0)
    if (v0 == 0) goto label_0x6e9514;                           // 0x006e9438: beqz $v0, 0x6e9514
    *(uint32_t*)((v1) + 8) = v0;                                // 0x006e943c: sw $v0, 8($v1)
    v1 = *(int32_t*)(s0);                                       // 0x006e9440: lw $v1, 0($s0)
label_0x6e9444:
    func_006d3848();  // 6d3848                                 // 0x006e9444: jal 0x6d3848
    a0 = *(int32_t*)((v1) + 8);                                 // 0x006e9448: lw $a0, 8($v1)
    if (v0 == 0) goto label_0x6e9514;                           // 0x006e944c: beqz $v0, 0x6e9514
    s2 = s2 + 1;                                                // 0x006e9450: addiu $s2, $s2, 1
    v0 = (s2 < 2) ? 1 : 0;                                      // 0x006e9454: slti $v0, $s2, 2
    if (v0 != 0) goto label_0x6e93d0;                           // 0x006e9458: bnez $v0, 0x6e93d0
    s0 = s0 + 4;                                                // 0x006e945c: addiu $s0, $s0, 4
    v0 = 0x6d << 16;                                            // 0x006e9460: lui $v0, 0x6d
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006e9464: lw $a0, 0x10($sp)
    v0 = 0x006d44d0;  // v0 + 0x44d0                            // 0x006e9468: addiu $v0, $v0, 0x44d0
    s0 = *(int32_t*)((s1) + 0x7c);                              // 0x006e946c: lw $s0, 0x7c($s1)
    *(uint32_t*)((s1) + 0x80) = v0;                             // 0x006e9470: sw $v0, 0x80($s1)
    func_006d4268();  // 6d4268                                 // 0x006e9474: jal 0x6d4268
    s4 = *(int32_t*)((s1) + 0x70);                              // 0x006e9478: lw $s4, 0x70($s1)
    s2 = v0;                                                    // 0x006e947c: move $s2, $v0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006e9480: lw $v1, 0x50($s1)
    v0 = s2 << 1;                                               // 0x006e9484: sll $v0, $s2, 1
    a0 = s1;                                                    // 0x006e9488: move $a0, $s1
    func_006e9aa8();  // 6e9aa8                                 // 0x006e948c: jal 0x6e9aa8
    *(uint32_t*)((v1) + 0xa4) = v0;                             // 0x006e9490: sw $v0, 0xa4($v1)
    a2 = *(int32_t*)((s1) + 0x50);                              // 0x006e9494: lw $a2, 0x50($s1)
    a0 = s0;                                                    // 0x006e9498: move $a0, $s0
    a3 = *(int32_t*)((s1) + 0xb0);                              // 0x006e949c: lw $a3, 0xb0($s1)
    a2 = a2 + 0xa8;                                             // 0x006e94a0: addiu $a2, $a2, 0xa8
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x006e94a4: lw $a1, 0x10($sp)
    v0 = a2 + s2;                                               // 0x006e94a8: addu $v0, $a2, $s2
    a3 = a3 + 8;                                                // 0x006e94ac: addiu $a3, $a3, 8
    func_006d3a00();  // 6d3a00                                 // 0x006e94b0: jal 0x6d3a00
    if (s3 != 0) a2 = v0;                                       // 0x006e94b4: movn $a2, $v0, $s3
    if (v0 == 0) goto label_0x6e9514;                           // 0x006e94b8: beqz $v0, 0x6e9514
    a0 = s4;                                                    // 0x006e94bc: move $a0, $s4
    a2 = *(int32_t*)((s1) + 0x50);                              // 0x006e94c0: lw $a2, 0x50($s1)
    a3 = *(int32_t*)((s1) + 0xb0);                              // 0x006e94c4: lw $a3, 0xb0($s1)
    a2 = a2 + 0xa8;                                             // 0x006e94c8: addiu $a2, $a2, 0xa8
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x006e94cc: lw $a1, 0x10($sp)
    v0 = a2 + s2;                                               // 0x006e94d0: addu $v0, $a2, $s2
    a3 = a3 + 8;                                                // 0x006e94d4: addiu $a3, $a3, 8
    func_006d3a80();  // 6d3a80                                 // 0x006e94d8: jal 0x6d3a80
    if (s3 == 0) a2 = v0;                                       // 0x006e94dc: movz $a2, $v0, $s3
    if (v0 == 0) goto label_0x6e9514;                           // 0x006e94e0: beqz $v0, 0x6e9514
    v0 = 1;                                                     // 0x006e94e4: addiu $v0, $zero, 1
    a2 = *(int32_t*)((s1) + 0x50);                              // 0x006e94e8: lw $a2, 0x50($s1)
    a0 = a2 + 0xa8;                                             // 0x006e94ec: addiu $a0, $a2, 0xa8
    v1 = a0 + s2;                                               // 0x006e94f0: addu $v1, $a0, $s2
    if (s3 != 0) v1 = a0;                                       // 0x006e94f4: movn $v1, $a0, $s3
    *(uint32_t*)((a2) + 0x64) = v1;                             // 0x006e94f8: sw $v1, 0x64($a2)
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006e94fc: lw $a1, 0x50($s1)
    a0 = a1 + 0xa8;                                             // 0x006e9500: addiu $a0, $a1, 0xa8
    v1 = a0 + s2;                                               // 0x006e9504: addu $v1, $a0, $s2
    if (s3 == 0) v1 = a0;                                       // 0x006e9508: movz $v1, $a0, $s3
    goto label_0x6e9530;                                        // 0x006e950c: b 0x6e9530
    *(uint32_t*)((a1) + 0x68) = v1;                             // 0x006e9510: sw $v1, 0x68($a1)
label_0x6e9514:
    a0 = 0x14;                                                  // 0x006e9514: addiu $a0, $zero, 0x14
label_0x6e9518:
    a1 = 0x7c;                                                  // 0x006e9518: addiu $a1, $zero, 0x7c
    a2 = 0x21;                                                  // 0x006e951c: addiu $a2, $zero, 0x21
label_0x6e9520:
    a3 = 0;                                                     // 0x006e9520: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e9524: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e9528: move $t0, $zero
    v0 = 0;                                                     // 0x006e952c: move $v0, $zero
label_0x6e9530:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e9530: ld $ra, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006e9534: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006e9538: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006e953c: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006e9540: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006e9544: ld $s0, 0x20($sp)
    return;                                                     // 0x006e9548: jr $ra
    sp = sp + 0x80;                                             // 0x006e954c: addiu $sp, $sp, 0x80
}