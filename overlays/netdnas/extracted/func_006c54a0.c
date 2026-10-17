void func_006c54a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c54a0: addiu $sp, $sp, -0xb0
    v1 = 0x14;                                                  // 0x006c54a4: addiu $v1, $zero, 0x14
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c54a8: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c54ac: sd $s6, 0x70($sp)
    fp = a2;                                                    // 0x006c54b0: move $fp, $a2
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c54b4: sd $s4, 0x50($sp)
    s6 = a0;                                                    // 0x006c54b8: move $s6, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c54bc: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c54c0: sd $s0, 0x10($sp)
    s1 = 0;                                                     // 0x006c54c4: move $s1, $zero
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c54c8: sd $ra, 0xa0($sp)
    s0 = a1;                                                    // 0x006c54cc: move $s0, $a1
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c54d0: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c54d4: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c54d8: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c54dc: sd $s2, 0x30($sp)
    v0 = *(int32_t*)(a3);                                       // 0x006c54e0: lw $v0, 0($a3)
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c54e4: mult $v0, $v0, $v1
    v0 = v0 + 4;                                                // 0x006c54e8: addiu $v0, $v0, 4
    s4 = a3 + v0;                                               // 0x006c54ec: addu $s4, $a3, $v0
    func_006c47a0();  // 6c47a0                                 // 0x006c54f0: jal 0x6c47a0
    a0 = s4;                                                    // 0x006c54f4: move $a0, $s4
    if (v0 == 0) goto label_0x6c5698;                           // 0x006c54f8: beqz $v0, 0x6c5698
    v0 = fp + 0x20;                                             // 0x006c54fc: addiu $v0, $fp, 0x20
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006c5500: sw $v0, 8($sp)
    v0 = *(int32_t*)((fp) + 8);                                 // 0x006c5504: lw $v0, 8($fp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006c5508: lw $v1, 8($sp)
    *(uint32_t*)(sp) = v1;                                      // 0x006c550c: sw $v1, 0($sp)
    if (v0 == 0) goto label_0x6c5520;                           // 0x006c5510: beqz $v0, 0x6c5520
    s5 = *(int32_t*)((v1) + 4);                                 // 0x006c5514: lw $s5, 4($v1)
    if (s5 != 0) goto label_0x6c552c;                           // 0x006c5518: bnez $s5, 0x6c552c
    v1 = s5 + v0;                                               // 0x006c551c: addu $v1, $s5, $v0
label_0x6c5520:
    *(uint32_t*)((s4) + 4) = 0;                                 // 0x006c5520: sw $zero, 4($s4)
    goto label_0x6c569c;                                        // 0x006c5524: b 0x6c569c
    v0 = 1;                                                     // 0x006c5528: addiu $v0, $zero, 1
label_0x6c552c:
    v0 = *(int32_t*)((s4) + 8);                                 // 0x006c552c: lw $v0, 8($s4)
    s3 = v1 + 1;                                                // 0x006c5530: addiu $s3, $v1, 1
    v0 = (v0 < s3) ? 1 : 0;                                     // 0x006c5534: slt $v0, $v0, $s3
    if (v0 == 0) goto label_0x6c5558;                           // 0x006c5538: beqz $v0, 0x6c5558
    a0 = s4;                                                    // 0x006c553c: move $a0, $s4
    func_006c4698();  // 6c4698                                 // 0x006c5540: jal 0x6c4698
    a1 = s3;                                                    // 0x006c5544: move $a1, $s3
    if (v0 != 0) { v0 = *(int32_t*)((s6) + 8); goto label_0x6c5564; }  // 0x006c5548: bnezl $v0, 0x6c5564
    /* (delay slot executed only when the branch above is taken) */  // 0x006c554c: lw $v0, 8($s6)
    goto label_0x6c569c;                                        // 0x006c5550: b 0x6c569c
    v0 = s1;                                                    // 0x006c5554: move $v0, $s1
label_0x6c5558:
    if (s4 == 0) goto label_0x6c569c;                           // 0x006c5558: beqz $s4, 0x6c569c
    v0 = s1;                                                    // 0x006c555c: move $v0, $s1
    v0 = *(int32_t*)((s6) + 8);                                 // 0x006c5560: lw $v0, 8($s6)
label_0x6c5564:
    v0 = (v0 < s3) ? 1 : 0;                                     // 0x006c5564: slt $v0, $v0, $s3
    if (v0 == 0) goto label_0x6c5588;                           // 0x006c5568: beqz $v0, 0x6c5588
    a0 = s6;                                                    // 0x006c556c: move $a0, $s6
    func_006c4698();  // 6c4698                                 // 0x006c5570: jal 0x6c4698
    a1 = s3;                                                    // 0x006c5574: move $a1, $s3
    if (v0 != 0) { a1 = *(int32_t*)(sp); goto label_0x6c5594; } // 0x006c5578: bnezl $v0, 0x6c5594
    /* (delay slot executed only when the branch above is taken) */  // 0x006c557c: lw $a1, 0($sp)
    goto label_0x6c569c;                                        // 0x006c5580: b 0x6c569c
    v0 = s1;                                                    // 0x006c5584: move $v0, $s1
label_0x6c5588:
    if (s6 == 0) goto label_0x6c569c;                           // 0x006c5588: beqz $s6, 0x6c569c
    v0 = s1;                                                    // 0x006c558c: move $v0, $s1
    a1 = *(int32_t*)(sp);                                       // 0x006c5590: lw $a1, 0($sp)
label_0x6c5594:
    a0 = s5 << 3;                                               // 0x006c5594: sll $a0, $s5, 3
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c5598: lw $v0, 0xc($s0)
    v1 = *(int32_t*)((a1) + 0xc);                               // 0x006c559c: lw $v1, 0xc($a1)
    s1 = *(int32_t*)(s4);                                       // 0x006c55a0: lw $s1, 0($s4)
    v0 = v0 ^ v1;                                               // 0x006c55a4: xor $v0, $v0, $v1
    s0 = *(int32_t*)((s4) + 4);                                 // 0x006c55a8: lw $s0, 4($s4)
    *(uint32_t*)((s4) + 0xc) = v0;                              // 0x006c55ac: sw $v0, 0xc($s4)
    s2 = s1 + a0;                                               // 0x006c55b0: addu $s2, $s1, $a0
    v1 = s1;                                                    // 0x006c55b4: move $v1, $s1
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006c55b8: slt $v0, $s0, $s3
    a0 = *(int32_t*)(a1);                                       // 0x006c55bc: lw $a0, 0($a1)
    if (v0 == 0) goto label_0x6c55f0;                           // 0x006c55c0: beqz $v0, 0x6c55f0
    *(uint32_t*)((sp) + 4) = a0;                                // 0x006c55c4: sw $a0, 4($sp)
    goto label_0x6c55d8;                                        // 0x006c55c8: b 0x6c55d8
    v0 = s0 << 3;                                               // 0x006c55cc: sll $v0, $s0, 3
label_0x6c55d0:
    v1 = *(int32_t*)(s4);                                       // 0x006c55d0: lw $v1, 0($s4)
    v0 = s0 << 3;                                               // 0x006c55d4: sll $v0, $s0, 3
label_0x6c55d8:
    v0 = v0 + v1;                                               // 0x006c55d8: addu $v0, $v0, $v1
    s0 = s0 + 1;                                                // 0x006c55dc: addiu $s0, $s0, 1
    *(uint64_t*)(v0) = 0;                                       // 0x006c55e0: sd $zero, 0($v0)
    v1 = (s0 < s3) ? 1 : 0;                                     // 0x006c55e4: slt $v1, $s0, $s3
    if (v1 != 0) goto label_0x6c55d0;                           // 0x006c55e8: bnez $v1, 0x6c55d0
    /* nop */                                                   // 0x006c55ec: nop 
label_0x6c55f0:
    *(uint32_t*)((s4) + 4) = s3;                                // 0x006c55f0: sw $s3, 4($s4)
    s3 = 0;                                                     // 0x006c55f4: move $s3, $zero
    if (s5 <= 0) goto label_0x6c5654;                           // 0x006c55f8: blez $s5, 0x6c5654
    s7 = *(int64_t*)((fp) + 0x48);                              // 0x006c55fc: ld $s7, 0x48($fp)
    s0 = s5;                                                    // 0x006c5600: move $s0, $s5
    /* nop */                                                   // 0x006c5604: nop 
label_0x6c5608:
    a0 = *(int64_t*)(s1);                                       // 0x006c5608: ld $a0, 0($s1)
    a1 = s7;                                                    // 0x006c560c: move $a1, $s7
    func_0010f748();  // 10f748                                 // 0x006c5610: jal 0x10f748
    s0 = s0 + -1;                                               // 0x006c5614: addiu $s0, $s0, -1
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006c5618: lw $a1, 4($sp)
    a0 = s1;                                                    // 0x006c561c: move $a0, $s1
    a3 = v0;                                                    // 0x006c5620: move $a3, $v0
    func_006c6338();  // 6c6338                                 // 0x006c5624: jal 0x6c6338
    a2 = s5;                                                    // 0x006c5628: move $a2, $s5
    s1 = s1 + 8;                                                // 0x006c562c: addiu $s1, $s1, 8
    v1 = *(int64_t*)(s2);                                       // 0x006c5630: ld $v1, 0($s2)
    v0 = v0 + s3;  // 64-bit                                    // 0x006c5634: daddu $v0, $v0, $s3
    s3 = ((unsigned)v0 < (unsigned)s3) ? 1 : 0;                 // 0x006c5638: sltu $s3, $v0, $s3
    v1 = v1 + v0;  // 64-bit                                    // 0x006c563c: daddu $v1, $v1, $v0
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006c5640: sltu $v0, $v1, $v0
    *(uint64_t*)(s2) = v1;                                      // 0x006c5644: sd $v1, 0($s2)
    s3 = s3 + v0;  // 64-bit                                    // 0x006c5648: daddu $s3, $s3, $v0
    if (s0 != 0) goto label_0x6c5608;                           // 0x006c564c: bnez $s0, 0x6c5608
    s2 = s2 + 8;                                                // 0x006c5650: addiu $s2, $s2, 8
label_0x6c5654:
    *(uint64_t*)(s2) = s3;                                      // 0x006c5654: sd $s3, 0($s2)
    func_006c44f8();  // 6c44f8                                 // 0x006c5658: jal 0x6c44f8
    a0 = s4;                                                    // 0x006c565c: move $a0, $s4
    a2 = *(int32_t*)((fp) + 8);                                 // 0x006c5660: lw $a2, 8($fp)
    a1 = s4;                                                    // 0x006c5664: move $a1, $s4
    a0 = s6;                                                    // 0x006c5668: move $a0, $s6
    func_006c5a10();  // 6c5a10                                 // 0x006c566c: jal 0x6c5a10
    a2 = a2 << 6;                                               // 0x006c5670: sll $a2, $a2, 6
    a1 = *(int32_t*)(sp);                                       // 0x006c5674: lw $a1, 0($sp)
    func_006c4b40();  // 6c4b40                                 // 0x006c5678: jal 0x6c4b40
    a0 = s6;                                                    // 0x006c567c: move $a0, $s6
    if (v0 < 0) goto label_0x6c5694;                            // 0x006c5680: bltz $v0, 0x6c5694
    a0 = s6;                                                    // 0x006c5684: move $a0, $s6
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006c5688: lw $a2, 8($sp)
    func_006c3560();  // 6c3560                                 // 0x006c568c: jal 0x6c3560
    a1 = a0;                                                    // 0x006c5690: move $a1, $a0
label_0x6c5694:
    s1 = 1;                                                     // 0x006c5694: addiu $s1, $zero, 1
label_0x6c5698:
    v0 = s1;                                                    // 0x006c5698: move $v0, $s1
label_0x6c569c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c569c: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c56a0: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c56a4: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c56a8: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c56ac: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c56b0: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c56b4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c56b8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c56bc: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c56c0: ld $s0, 0x10($sp)
    return;                                                     // 0x006c56c4: jr $ra
    sp = sp + 0xb0;                                             // 0x006c56c8: addiu $sp, $sp, 0xb0
}