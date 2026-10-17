void func_006ff4b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ff4b8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006ff4bc: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006ff4c0: sd $s3, 0x40($sp)
    s5 = 0;                                                     // 0x006ff4c4: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006ff4c8: sd $s2, 0x30($sp)
    s3 = 0;                                                     // 0x006ff4cc: move $s3, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006ff4d0: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006ff4d4: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ff4d8: sd $s0, 0x10($sp)
    s1 = 0;                                                     // 0x006ff4dc: move $s1, $zero
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ff4e0: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006ff4e4: move $s0, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006ff4e8: sd $s4, 0x50($sp)
    if (s0 == 0) goto label_0x6ff708;                           // 0x006ff4ec: beqz $s0, 0x6ff708
    v0 = 0;                                                     // 0x006ff4f0: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006ff4f4: lw $v0, 0x14($s0)
    a1 = *(int32_t*)(v0);                                       // 0x006ff4f8: lw $a1, 0($v0)
    if (a1 == 0) goto label_0x6ff514;                           // 0x006ff4fc: beqz $a1, 0x6ff514
    a3 = 0x70 << 16;                                            // 0x006ff500: lui $a3, 0x70
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006ff504: lw $a0, 4($v0)
    a3 = 0x00700220;  // a3 + 0x220                             // 0x006ff508: addiu $a3, $a3, 0x220
    func_00108f48();  // 108f48                                 // 0x006ff50c: jal 0x108f48
    a2 = 4;                                                     // 0x006ff510: addiu $a2, $zero, 4
label_0x6ff514:
    a0 = *(int32_t*)(s0);                                       // 0x006ff514: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6ff548; }  // 0x006ff518: beqzl $a0, 0x6ff548
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff51c: lw $a0, 4($s0)
    func_006bde20();  // 6bde20                                 // 0x006ff520: jal 0x6bde20
    /* nop */                                                   // 0x006ff524: nop 
    s3 = v0;                                                    // 0x006ff528: move $s3, $v0
    if (s3 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6ff548; }  // 0x006ff52c: beqzl $s3, 0x6ff548
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff530: lw $a0, 4($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006ff534: lw $a0, 0($s0)
    func_006bda38();  // 6bda38                                 // 0x006ff538: jal 0x6bda38
    a1 = 0;                                                     // 0x006ff53c: move $a1, $zero
    s1 = v0;                                                    // 0x006ff540: move $s1, $v0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ff544: lw $a0, 4($s0)
label_0x6ff548:
    func_006fe470();  // 6fe470                                 // 0x006ff548: jal 0x6fe470
    a1 = 0;                                                     // 0x006ff54c: move $a1, $zero
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006ff550: lw $a0, 8($s0)
    s1 = s1 + v0;                                               // 0x006ff554: addu $s1, $s1, $v0
    func_006bf8f0();  // 6bf8f0                                 // 0x006ff558: jal 0x6bf8f0
    a1 = 0;                                                     // 0x006ff55c: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006ff560: lw $a0, 0xc($s0)
    s1 = s1 + v0;                                               // 0x006ff564: addu $s1, $s1, $v0
    func_006bea78();  // 6bea78                                 // 0x006ff568: jal 0x6bea78
    a1 = 0;                                                     // 0x006ff56c: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ff570: lw $a0, 0x10($s0)
    if (a0 == 0) goto label_0x6ff588;                           // 0x006ff574: beqz $a0, 0x6ff588
    s1 = s1 + v0;                                               // 0x006ff578: addu $s1, $s1, $v0
    func_006bea78();  // 6bea78                                 // 0x006ff57c: jal 0x6bea78
    a1 = 0;                                                     // 0x006ff580: move $a1, $zero
    s1 = s1 + v0;                                               // 0x006ff584: addu $s1, $s1, $v0
label_0x6ff588:
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ff588: lw $a0, 0x14($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x18); goto label_0x6ff5bc; }  // 0x006ff58c: beqzl $a0, 0x6ff5bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff590: lw $a0, 0x18($s0)
    v0 = *(int32_t*)(a0);                                       // 0x006ff594: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ff5b8;                           // 0x006ff598: beqz $v0, 0x6ff5b8
    a2 = 0x70 << 16;                                            // 0x006ff59c: lui $a2, 0x70
    a1 = 0;                                                     // 0x006ff5a0: move $a1, $zero
    a2 = 0x006ff180;  // a2 + -0xe80                            // 0x006ff5a4: addiu $a2, $a2, -0xe80
    a3 = 0x10;                                                  // 0x006ff5a8: addiu $a3, $zero, 0x10
    func_006bfff0();  // 6bfff0                                 // 0x006ff5ac: jal 0x6bfff0
    t0 = 0;                                                     // 0x006ff5b0: move $t0, $zero
    s1 = s1 + v0;                                               // 0x006ff5b4: addu $s1, $s1, $v0
label_0x6ff5b8:
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006ff5b8: lw $a0, 0x18($s0)
label_0x6ff5bc:
    if (a0 == 0) { a0 = 1; goto label_0x6ff600; }               // 0x006ff5bc: beqzl $a0, 0x6ff600
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff5c0: addiu $a0, $zero, 1
    v0 = *(int32_t*)(a0);                                       // 0x006ff5c4: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ff5fc;                           // 0x006ff5c8: beqz $v0, 0x6ff5fc
    a2 = 0x70 << 16;                                            // 0x006ff5cc: lui $a2, 0x70
    a1 = 0;                                                     // 0x006ff5d0: move $a1, $zero
    a2 = 0x00700238;  // a2 + 0x238                             // 0x006ff5d4: addiu $a2, $a2, 0x238
    a3 = 0x10;                                                  // 0x006ff5d8: addiu $a3, $zero, 0x10
    func_006bfff0();  // 6bfff0                                 // 0x006ff5dc: jal 0x6bfff0
    t0 = 0;                                                     // 0x006ff5e0: move $t0, $zero
    s5 = v0;                                                    // 0x006ff5e4: move $s5, $v0
    a0 = 1;                                                     // 0x006ff5e8: addiu $a0, $zero, 1
    a1 = s5;                                                    // 0x006ff5ec: move $a1, $s5
    func_006bf1f8();  // 6bf1f8                                 // 0x006ff5f0: jal 0x6bf1f8
    a2 = 0;                                                     // 0x006ff5f4: move $a2, $zero
    s1 = s1 + v0;                                               // 0x006ff5f8: addu $s1, $s1, $v0
label_0x6ff5fc:
    a0 = 1;                                                     // 0x006ff5fc: addiu $a0, $zero, 1
label_0x6ff600:
    a1 = s1;                                                    // 0x006ff600: move $a1, $s1
    func_006bf1f8();  // 6bf1f8                                 // 0x006ff604: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x006ff608: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x6ff708;                           // 0x006ff60c: beqz $s2, 0x6ff708
    s4 = v0;                                                    // 0x006ff610: move $s4, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006ff614: lw $v0, 0($s2)
    a2 = s1;                                                    // 0x006ff618: move $a2, $s1
    a0 = sp;                                                    // 0x006ff61c: move $a0, $sp
    a1 = 1;                                                     // 0x006ff620: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006ff624: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006ff628: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x006ff62c: jal 0x6bf050
    t0 = 0;                                                     // 0x006ff630: move $t0, $zero
    a0 = *(int32_t*)(s0);                                       // 0x006ff634: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6ff654; }  // 0x006ff638: beqzl $a0, 0x6ff654
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff63c: lw $a0, 4($s0)
    if (s3 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6ff654; }  // 0x006ff640: beqzl $s3, 0x6ff654
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff644: lw $a0, 4($s0)
    func_006bda38();  // 6bda38                                 // 0x006ff648: jal 0x6bda38
    a1 = sp;                                                    // 0x006ff64c: move $a1, $sp
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ff650: lw $a0, 4($s0)
label_0x6ff654:
    func_006fe470();  // 6fe470                                 // 0x006ff654: jal 0x6fe470
    a1 = sp;                                                    // 0x006ff658: move $a1, $sp
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006ff65c: lw $a0, 8($s0)
    func_006bf8f0();  // 6bf8f0                                 // 0x006ff660: jal 0x6bf8f0
    a1 = sp;                                                    // 0x006ff664: move $a1, $sp
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006ff668: lw $a0, 0xc($s0)
    func_006bea78();  // 6bea78                                 // 0x006ff66c: jal 0x6bea78
    a1 = sp;                                                    // 0x006ff670: move $a1, $sp
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ff674: lw $a0, 0x10($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x6ff68c; }  // 0x006ff678: beqzl $a0, 0x6ff68c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff67c: lw $a0, 0x14($s0)
    func_006bea78();  // 6bea78                                 // 0x006ff680: jal 0x6bea78
    a1 = sp;                                                    // 0x006ff684: move $a1, $sp
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ff688: lw $a0, 0x14($s0)
label_0x6ff68c:
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 0x18); goto label_0x6ff6b8; }  // 0x006ff68c: beqzl $a0, 0x6ff6b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff690: lw $v0, 0x18($s0)
    v0 = *(int32_t*)(a0);                                       // 0x006ff694: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ff6b4;                           // 0x006ff698: beqz $v0, 0x6ff6b4
    a2 = 0x70 << 16;                                            // 0x006ff69c: lui $a2, 0x70
    a1 = sp;                                                    // 0x006ff6a0: move $a1, $sp
    a2 = 0x006ff180;  // a2 + -0xe80                            // 0x006ff6a4: addiu $a2, $a2, -0xe80
    a3 = 0x10;                                                  // 0x006ff6a8: addiu $a3, $zero, 0x10
    func_006bfff0();  // 6bfff0                                 // 0x006ff6ac: jal 0x6bfff0
    t0 = 0;                                                     // 0x006ff6b0: move $t0, $zero
label_0x6ff6b4:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006ff6b4: lw $v0, 0x18($s0)
label_0x6ff6b8:
    if (v0 == 0) goto label_0x6ff700;                           // 0x006ff6b8: beqz $v0, 0x6ff700
    v1 = *(int32_t*)(sp);                                       // 0x006ff6bc: lw $v1, 0($sp)
    v0 = *(int32_t*)(v0);                                       // 0x006ff6c0: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x6ff700;                           // 0x006ff6c4: beqz $v0, 0x6ff700
    a2 = s5;                                                    // 0x006ff6c8: move $a2, $s5
    a0 = sp;                                                    // 0x006ff6cc: move $a0, $sp
    a1 = 1;                                                     // 0x006ff6d0: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x006ff6d4: move $a3, $zero
    func_006bf050();  // 6bf050                                 // 0x006ff6d8: jal 0x6bf050
    t0 = 0x80;                                                  // 0x006ff6dc: addiu $t0, $zero, 0x80
    a2 = 0x70 << 16;                                            // 0x006ff6e0: lui $a2, 0x70
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006ff6e4: lw $a0, 0x18($s0)
    a2 = 0x00700238;  // a2 + 0x238                             // 0x006ff6e8: addiu $a2, $a2, 0x238
    a1 = sp;                                                    // 0x006ff6ec: move $a1, $sp
    a3 = 0x10;                                                  // 0x006ff6f0: addiu $a3, $zero, 0x10
    func_006bfff0();  // 6bfff0                                 // 0x006ff6f4: jal 0x6bfff0
    t0 = 0;                                                     // 0x006ff6f8: move $t0, $zero
    v1 = *(int32_t*)(sp);                                       // 0x006ff6fc: lw $v1, 0($sp)
label_0x6ff700:
    v0 = s4;                                                    // 0x006ff700: move $v0, $s4
    *(uint32_t*)(s2) = v1;                                      // 0x006ff704: sw $v1, 0($s2)
label_0x6ff708:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ff708: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006ff70c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006ff710: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006ff714: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006ff718: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006ff71c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ff720: ld $s0, 0x10($sp)
    return;                                                     // 0x006ff724: jr $ra
    sp = sp + 0x80;                                             // 0x006ff728: addiu $sp, $sp, 0x80
}