void func_006ff588() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ff588: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006ff58c: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006ff590: sd $s3, 0x40($sp)
    s5 = 0;                                                     // 0x006ff594: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006ff598: sd $s2, 0x30($sp)
    s3 = 0;                                                     // 0x006ff59c: move $s3, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006ff5a0: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006ff5a4: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ff5a8: sd $s0, 0x10($sp)
    s1 = 0;                                                     // 0x006ff5ac: move $s1, $zero
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ff5b0: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006ff5b4: move $s0, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006ff5b8: sd $s4, 0x50($sp)
    if (s0 == 0) goto label_0x6ff7d8;                           // 0x006ff5bc: beqz $s0, 0x6ff7d8
    v0 = 0;                                                     // 0x006ff5c0: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006ff5c4: lw $v0, 0x14($s0)
    a1 = *(int32_t*)(v0);                                       // 0x006ff5c8: lw $a1, 0($v0)
    if (a1 == 0) goto label_0x6ff5e4;                           // 0x006ff5cc: beqz $a1, 0x6ff5e4
    a3 = 0x70 << 16;                                            // 0x006ff5d0: lui $a3, 0x70
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006ff5d4: lw $a0, 4($v0)
    a3 = 0x007002f0;  // a3 + 0x2f0                             // 0x006ff5d8: addiu $a3, $a3, 0x2f0
    func_00108f48();  // 108f48                                 // 0x006ff5dc: jal 0x108f48
    a2 = 4;                                                     // 0x006ff5e0: addiu $a2, $zero, 4
label_0x6ff5e4:
    a0 = *(int32_t*)(s0);                                       // 0x006ff5e4: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6ff618; }  // 0x006ff5e8: beqzl $a0, 0x6ff618
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff5ec: lw $a0, 4($s0)
    func_006be218();  // 6be218                                 // 0x006ff5f0: jal 0x6be218
    /* nop */                                                   // 0x006ff5f4: nop 
    s3 = v0;                                                    // 0x006ff5f8: move $s3, $v0
    if (s3 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6ff618; }  // 0x006ff5fc: beqzl $s3, 0x6ff618
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff600: lw $a0, 4($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006ff604: lw $a0, 0($s0)
    func_006bde30();  // 6bde30                                 // 0x006ff608: jal 0x6bde30
    a1 = 0;                                                     // 0x006ff60c: move $a1, $zero
    s1 = v0;                                                    // 0x006ff610: move $s1, $v0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ff614: lw $a0, 4($s0)
label_0x6ff618:
    func_006fe540();  // 6fe540                                 // 0x006ff618: jal 0x6fe540
    a1 = 0;                                                     // 0x006ff61c: move $a1, $zero
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006ff620: lw $a0, 8($s0)
    s1 = s1 + v0;                                               // 0x006ff624: addu $s1, $s1, $v0
    func_006bfb10();  // 6bfb10                                 // 0x006ff628: jal 0x6bfb10
    a1 = 0;                                                     // 0x006ff62c: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006ff630: lw $a0, 0xc($s0)
    s1 = s1 + v0;                                               // 0x006ff634: addu $s1, $s1, $v0
    func_006bec98();  // 6bec98                                 // 0x006ff638: jal 0x6bec98
    a1 = 0;                                                     // 0x006ff63c: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ff640: lw $a0, 0x10($s0)
    if (a0 == 0) goto label_0x6ff658;                           // 0x006ff644: beqz $a0, 0x6ff658
    s1 = s1 + v0;                                               // 0x006ff648: addu $s1, $s1, $v0
    func_006bec98();  // 6bec98                                 // 0x006ff64c: jal 0x6bec98
    a1 = 0;                                                     // 0x006ff650: move $a1, $zero
    s1 = s1 + v0;                                               // 0x006ff654: addu $s1, $s1, $v0
label_0x6ff658:
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ff658: lw $a0, 0x14($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x18); goto label_0x6ff68c; }  // 0x006ff65c: beqzl $a0, 0x6ff68c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff660: lw $a0, 0x18($s0)
    v0 = *(int32_t*)(a0);                                       // 0x006ff664: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ff688;                           // 0x006ff668: beqz $v0, 0x6ff688
    a2 = 0x70 << 16;                                            // 0x006ff66c: lui $a2, 0x70
    a1 = 0;                                                     // 0x006ff670: move $a1, $zero
    a2 = 0x006ff250;  // a2 + -0xdb0                            // 0x006ff674: addiu $a2, $a2, -0xdb0
    a3 = 0x10;                                                  // 0x006ff678: addiu $a3, $zero, 0x10
    func_006c0210();  // 6c0210                                 // 0x006ff67c: jal 0x6c0210
    t0 = 0;                                                     // 0x006ff680: move $t0, $zero
    s1 = s1 + v0;                                               // 0x006ff684: addu $s1, $s1, $v0
label_0x6ff688:
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006ff688: lw $a0, 0x18($s0)
label_0x6ff68c:
    if (a0 == 0) { a0 = 1; goto label_0x6ff6d0; }               // 0x006ff68c: beqzl $a0, 0x6ff6d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff690: addiu $a0, $zero, 1
    v0 = *(int32_t*)(a0);                                       // 0x006ff694: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ff6cc;                           // 0x006ff698: beqz $v0, 0x6ff6cc
    a2 = 0x70 << 16;                                            // 0x006ff69c: lui $a2, 0x70
    a1 = 0;                                                     // 0x006ff6a0: move $a1, $zero
    a2 = 0x00700308;  // a2 + 0x308                             // 0x006ff6a4: addiu $a2, $a2, 0x308
    a3 = 0x10;                                                  // 0x006ff6a8: addiu $a3, $zero, 0x10
    func_006c0210();  // 6c0210                                 // 0x006ff6ac: jal 0x6c0210
    t0 = 0;                                                     // 0x006ff6b0: move $t0, $zero
    s5 = v0;                                                    // 0x006ff6b4: move $s5, $v0
    a0 = 1;                                                     // 0x006ff6b8: addiu $a0, $zero, 1
    a1 = s5;                                                    // 0x006ff6bc: move $a1, $s5
    func_006bf418();  // 6bf418                                 // 0x006ff6c0: jal 0x6bf418
    a2 = 0;                                                     // 0x006ff6c4: move $a2, $zero
    s1 = s1 + v0;                                               // 0x006ff6c8: addu $s1, $s1, $v0
label_0x6ff6cc:
    a0 = 1;                                                     // 0x006ff6cc: addiu $a0, $zero, 1
label_0x6ff6d0:
    a1 = s1;                                                    // 0x006ff6d0: move $a1, $s1
    func_006bf418();  // 6bf418                                 // 0x006ff6d4: jal 0x6bf418
    a2 = 0x10;                                                  // 0x006ff6d8: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x6ff7d8;                           // 0x006ff6dc: beqz $s2, 0x6ff7d8
    s4 = v0;                                                    // 0x006ff6e0: move $s4, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006ff6e4: lw $v0, 0($s2)
    a2 = s1;                                                    // 0x006ff6e8: move $a2, $s1
    a0 = sp;                                                    // 0x006ff6ec: move $a0, $sp
    a1 = 1;                                                     // 0x006ff6f0: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006ff6f4: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006ff6f8: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x006ff6fc: jal 0x6bf270
    t0 = 0;                                                     // 0x006ff700: move $t0, $zero
    a0 = *(int32_t*)(s0);                                       // 0x006ff704: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6ff724; }  // 0x006ff708: beqzl $a0, 0x6ff724
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff70c: lw $a0, 4($s0)
    if (s3 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6ff724; }  // 0x006ff710: beqzl $s3, 0x6ff724
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff714: lw $a0, 4($s0)
    func_006bde30();  // 6bde30                                 // 0x006ff718: jal 0x6bde30
    a1 = sp;                                                    // 0x006ff71c: move $a1, $sp
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ff720: lw $a0, 4($s0)
label_0x6ff724:
    func_006fe540();  // 6fe540                                 // 0x006ff724: jal 0x6fe540
    a1 = sp;                                                    // 0x006ff728: move $a1, $sp
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006ff72c: lw $a0, 8($s0)
    func_006bfb10();  // 6bfb10                                 // 0x006ff730: jal 0x6bfb10
    a1 = sp;                                                    // 0x006ff734: move $a1, $sp
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006ff738: lw $a0, 0xc($s0)
    func_006bec98();  // 6bec98                                 // 0x006ff73c: jal 0x6bec98
    a1 = sp;                                                    // 0x006ff740: move $a1, $sp
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ff744: lw $a0, 0x10($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x6ff75c; }  // 0x006ff748: beqzl $a0, 0x6ff75c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff74c: lw $a0, 0x14($s0)
    func_006bec98();  // 6bec98                                 // 0x006ff750: jal 0x6bec98
    a1 = sp;                                                    // 0x006ff754: move $a1, $sp
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ff758: lw $a0, 0x14($s0)
label_0x6ff75c:
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 0x18); goto label_0x6ff788; }  // 0x006ff75c: beqzl $a0, 0x6ff788
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff760: lw $v0, 0x18($s0)
    v0 = *(int32_t*)(a0);                                       // 0x006ff764: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ff784;                           // 0x006ff768: beqz $v0, 0x6ff784
    a2 = 0x70 << 16;                                            // 0x006ff76c: lui $a2, 0x70
    a1 = sp;                                                    // 0x006ff770: move $a1, $sp
    a2 = 0x006ff250;  // a2 + -0xdb0                            // 0x006ff774: addiu $a2, $a2, -0xdb0
    a3 = 0x10;                                                  // 0x006ff778: addiu $a3, $zero, 0x10
    func_006c0210();  // 6c0210                                 // 0x006ff77c: jal 0x6c0210
    t0 = 0;                                                     // 0x006ff780: move $t0, $zero
label_0x6ff784:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006ff784: lw $v0, 0x18($s0)
label_0x6ff788:
    if (v0 == 0) goto label_0x6ff7d0;                           // 0x006ff788: beqz $v0, 0x6ff7d0
    v1 = *(int32_t*)(sp);                                       // 0x006ff78c: lw $v1, 0($sp)
    v0 = *(int32_t*)(v0);                                       // 0x006ff790: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x6ff7d0;                           // 0x006ff794: beqz $v0, 0x6ff7d0
    a2 = s5;                                                    // 0x006ff798: move $a2, $s5
    a0 = sp;                                                    // 0x006ff79c: move $a0, $sp
    a1 = 1;                                                     // 0x006ff7a0: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x006ff7a4: move $a3, $zero
    func_006bf270();  // 6bf270                                 // 0x006ff7a8: jal 0x6bf270
    t0 = 0x80;                                                  // 0x006ff7ac: addiu $t0, $zero, 0x80
    a2 = 0x70 << 16;                                            // 0x006ff7b0: lui $a2, 0x70
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006ff7b4: lw $a0, 0x18($s0)
    a2 = 0x00700308;  // a2 + 0x308                             // 0x006ff7b8: addiu $a2, $a2, 0x308
    a1 = sp;                                                    // 0x006ff7bc: move $a1, $sp
    a3 = 0x10;                                                  // 0x006ff7c0: addiu $a3, $zero, 0x10
    func_006c0210();  // 6c0210                                 // 0x006ff7c4: jal 0x6c0210
    t0 = 0;                                                     // 0x006ff7c8: move $t0, $zero
    v1 = *(int32_t*)(sp);                                       // 0x006ff7cc: lw $v1, 0($sp)
label_0x6ff7d0:
    v0 = s4;                                                    // 0x006ff7d0: move $v0, $s4
    *(uint32_t*)(s2) = v1;                                      // 0x006ff7d4: sw $v1, 0($s2)
label_0x6ff7d8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ff7d8: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006ff7dc: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006ff7e0: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006ff7e4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006ff7e8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006ff7ec: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ff7f0: ld $s0, 0x10($sp)
    return;                                                     // 0x006ff7f4: jr $ra
    sp = sp + 0x80;                                             // 0x006ff7f8: addiu $sp, $sp, 0x80
}