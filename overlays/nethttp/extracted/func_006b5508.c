void func_006b5508() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b5508: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b550c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b5510: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006b5514: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b5518: sd $ra, 0x20($sp)
    v0 = *(uint8_t*)(s1);                                       // 0x006b551c: lbu $v0, 0($s1)
    v0 = v0 + -0x46;                                            // 0x006b5520: addiu $v0, $v0, -0x46
    v0 = v0 << 0x18;                                            // 0x006b5524: sll $v0, $v0, 0x18
    a0 = v0 >> 0x18;                                            // 0x006b5528: sra $a0, $v0, 0x18
    v1 = ((unsigned)a0 < (unsigned)0x12) ? 1 : 0;               // 0x006b552c: sltiu $v1, $a0, 0x12
    if (v1 == 0) goto label_0x6b5698;                           // 0x006b5530: beqz $v1, 0x6b5698
    s0 = a1;                                                    // 0x006b5534: move $s0, $a1
    v0 = 0x71 << 16;                                            // 0x006b5538: lui $v0, 0x71
    v1 = a0 << 2;                                               // 0x006b553c: sll $v1, $a0, 2
    v0 = 0x00709660;  // v0 + -0x69a0                           // 0x006b5540: addiu $v0, $v0, -0x69a0
    v1 = v1 + v0;                                               // 0x006b5544: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006b5548: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006b554c: jr $a0
    /* nop */                                                   // 0x006b5550: nop 
label_0x6b5554:
    v0 = 6;                                                     // 0x006b5554: addiu $v0, $zero, 6
    if (s0 != v0) goto label_0x6b569c;                          // 0x006b5558: bne $s0, $v0, 0x6b569c
    v0 = -1;                                                    // 0x006b555c: addiu $v0, $zero, -1
    a1 = 0x71 << 16;                                            // 0x006b5560: lui $a1, 0x71
    a0 = s1 + 1;                                                // 0x006b5564: addiu $a0, $s1, 1
    a1 = 0x00709618;  // a1 + -0x69e8                           // 0x006b5568: addiu $a1, $a1, -0x69e8
    func_0010b0e8();  // 10b0e8                                 // 0x006b556c: jal 0x10b0e8
    a2 = 5;                                                     // 0x006b5570: addiu $a2, $zero, 5
    if (v0 != 0) goto label_0x6b569c;                           // 0x006b5574: bnez $v0, 0x6b569c
    v0 = -1;                                                    // 0x006b5578: addiu $v0, $zero, -1
    goto label_0x6b569c;                                        // 0x006b557c: b 0x6b569c
    v0 = 1;                                                     // 0x006b5580: addiu $v0, $zero, 1
label_0x6b5584:
    v0 = 7;                                                     // 0x006b5584: addiu $v0, $zero, 7
    if (s0 != v0) goto label_0x6b55b4;                          // 0x006b5588: bne $s0, $v0, 0x6b55b4
    v0 = 8;                                                     // 0x006b558c: addiu $v0, $zero, 8
    a1 = 0x71 << 16;                                            // 0x006b5590: lui $a1, 0x71
    a0 = s1 + 1;                                                // 0x006b5594: addiu $a0, $s1, 1
    a1 = 0x00709620;  // a1 + -0x69e0                           // 0x006b5598: addiu $a1, $a1, -0x69e0
    func_0010b0e8();  // 10b0e8                                 // 0x006b559c: jal 0x10b0e8
    a2 = 6;                                                     // 0x006b55a0: addiu $a2, $zero, 6
    if (v0 != 0) goto label_0x6b55b4;                           // 0x006b55a4: bnez $v0, 0x6b55b4
    v0 = 8;                                                     // 0x006b55a8: addiu $v0, $zero, 8
    goto label_0x6b569c;                                        // 0x006b55ac: b 0x6b569c
    v0 = 2;                                                     // 0x006b55b0: addiu $v0, $zero, 2
label_0x6b55b4:
    if (s0 != v0) goto label_0x6b569c;                          // 0x006b55b4: bne $s0, $v0, 0x6b569c
    v0 = -1;                                                    // 0x006b55b8: addiu $v0, $zero, -1
    a1 = 0x71 << 16;                                            // 0x006b55bc: lui $a1, 0x71
    a0 = s1 + 1;                                                // 0x006b55c0: addiu $a0, $s1, 1
    a1 = 0x00709628;  // a1 + -0x69d8                           // 0x006b55c4: addiu $a1, $a1, -0x69d8
    func_0010b0e8();  // 10b0e8                                 // 0x006b55c8: jal 0x10b0e8
    a2 = 7;                                                     // 0x006b55cc: addiu $a2, $zero, 7
    if (v0 != 0) goto label_0x6b569c;                           // 0x006b55d0: bnez $v0, 0x6b569c
    v0 = -1;                                                    // 0x006b55d4: addiu $v0, $zero, -1
    goto label_0x6b569c;                                        // 0x006b55d8: b 0x6b569c
    v0 = 4;                                                     // 0x006b55dc: addiu $v0, $zero, 4
label_0x6b55e0:
    v0 = 9;                                                     // 0x006b55e0: addiu $v0, $zero, 9
    if (s0 != v0) goto label_0x6b569c;                          // 0x006b55e4: bne $s0, $v0, 0x6b569c
    v0 = -1;                                                    // 0x006b55e8: addiu $v0, $zero, -1
    a1 = 0x71 << 16;                                            // 0x006b55ec: lui $a1, 0x71
    a0 = s1 + 1;                                                // 0x006b55f0: addiu $a0, $s1, 1
    a1 = 0x00709630;  // a1 + -0x69d0                           // 0x006b55f4: addiu $a1, $a1, -0x69d0
    func_0010b0e8();  // 10b0e8                                 // 0x006b55f8: jal 0x10b0e8
    a2 = 8;                                                     // 0x006b55fc: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x6b569c;                           // 0x006b5600: bnez $v0, 0x6b569c
    v0 = -1;                                                    // 0x006b5604: addiu $v0, $zero, -1
    goto label_0x6b569c;                                        // 0x006b5608: b 0x6b569c
    v0 = 3;                                                     // 0x006b560c: addiu $v0, $zero, 3
label_0x6b5610:
    v0 = 6;                                                     // 0x006b5610: addiu $v0, $zero, 6
    if (s0 != v0) goto label_0x6b569c;                          // 0x006b5614: bne $s0, $v0, 0x6b569c
    v0 = -1;                                                    // 0x006b5618: addiu $v0, $zero, -1
    a1 = 0x71 << 16;                                            // 0x006b561c: lui $a1, 0x71
    a0 = s1 + 1;                                                // 0x006b5620: addiu $a0, $s1, 1
    a1 = 0x00709640;  // a1 + -0x69c0                           // 0x006b5624: addiu $a1, $a1, -0x69c0
    func_0010b0e8();  // 10b0e8                                 // 0x006b5628: jal 0x10b0e8
    a2 = 5;                                                     // 0x006b562c: addiu $a2, $zero, 5
    if (v0 != 0) goto label_0x6b569c;                           // 0x006b5630: bnez $v0, 0x6b569c
    v0 = -1;                                                    // 0x006b5634: addiu $v0, $zero, -1
    goto label_0x6b569c;                                        // 0x006b5638: b 0x6b569c
    v0 = 5;                                                     // 0x006b563c: addiu $v0, $zero, 5
label_0x6b5640:
    v0 = 6;                                                     // 0x006b5640: addiu $v0, $zero, 6
    if (s0 != v0) goto label_0x6b5670;                          // 0x006b5644: bne $s0, $v0, 0x6b5670
    v0 = 8;                                                     // 0x006b5648: addiu $v0, $zero, 8
    a1 = 0x71 << 16;                                            // 0x006b564c: lui $a1, 0x71
    a0 = s1 + 1;                                                // 0x006b5650: addiu $a0, $s1, 1
    a1 = 0x00709648;  // a1 + -0x69b8                           // 0x006b5654: addiu $a1, $a1, -0x69b8
    func_0010b0e8();  // 10b0e8                                 // 0x006b5658: jal 0x10b0e8
    a2 = 5;                                                     // 0x006b565c: addiu $a2, $zero, 5
    if (v0 != 0) goto label_0x6b5670;                           // 0x006b5660: bnez $v0, 0x6b5670
    v0 = 8;                                                     // 0x006b5664: addiu $v0, $zero, 8
    goto label_0x6b569c;                                        // 0x006b5668: b 0x6b569c
    v0 = 0;                                                     // 0x006b566c: move $v0, $zero
label_0x6b5670:
    if (s0 != v0) { v0 = -1; goto label_0x6b569c; }             // 0x006b5670: bnel $s0, $v0, 0x6b569c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5674: addiu $v0, $zero, -1
    a1 = 0x71 << 16;                                            // 0x006b5678: lui $a1, 0x71
    a0 = s1 + 1;                                                // 0x006b567c: addiu $a0, $s1, 1
    a1 = 0x00709650;  // a1 + -0x69b0                           // 0x006b5680: addiu $a1, $a1, -0x69b0
    func_0010b0e8();  // 10b0e8                                 // 0x006b5684: jal 0x10b0e8
    a2 = 7;                                                     // 0x006b5688: addiu $a2, $zero, 7
    v1 = v0;                                                    // 0x006b568c: move $v1, $v0
    if (v1 == 0) goto label_0x6b569c;                           // 0x006b5690: beqz $v1, 0x6b569c
    v0 = 6;                                                     // 0x006b5694: addiu $v0, $zero, 6
label_0x6b5698:
    v0 = -1;                                                    // 0x006b5698: addiu $v0, $zero, -1
label_0x6b569c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b569c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b56a0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b56a4: ld $s0, 0($sp)
    return;                                                     // 0x006b56a8: jr $ra
    sp = sp + 0x30;                                             // 0x006b56ac: addiu $sp, $sp, 0x30
}