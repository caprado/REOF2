void func_0070c4d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070c4d0: addiu $sp, $sp, -0x30
    v0 = 0x102;                                                 // 0x0070c4d4: addiu $v0, $zero, 0x102
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070c4d8: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x0070c4dc: move $s3, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070c4e0: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x0070c4e4: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0070c4e8: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x0070c4ec: move $s4, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0070c4f0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070c4f4: sd $s2, 0x10($sp)
    if (s3 == 0) goto label_0x70c648;                           // 0x0070c4f8: beqz $s3, 0x70c648
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0070c4fc: sd $ra, 0x28($sp)
    v1 = s3 + 7;                                                // 0x0070c500: addiu $v1, $s3, 7
    s0 = 1;                                                     // 0x0070c504: addiu $s0, $zero, 1
    t0 = (unsigned)v1 >> 3;                                     // 0x0070c508: srl $t0, $v1, 3
    v0 = *(int32_t*)(s1);                                       // 0x0070c50c: lw $v0, 0($s1)
    if (t0 != 0) s0 = t0;                                       // 0x0070c510: movn $s0, $t0, $t0
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x0070c514: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x70c534;                           // 0x0070c518: beqz $v0, 0x70c534
    s2 = (unsigned)s3 >> 3;                                     // 0x0070c51c: srl $s2, $s3, 3
    a0 = s0 + 1;                                                // 0x0070c520: addiu $a0, $s0, 1
    func_0070d9f8();  // 70d9f8                                 // 0x0070c524: jal 0x70d9f8
    a1 = s1;                                                    // 0x0070c528: move $a1, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70c64c; } // 0x0070c52c: bnezl $v0, 0x70c64c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c530: ld $s0, 0($sp)
label_0x70c534:
    v0 = s4 + s3;                                               // 0x0070c534: addu $v0, $s4, $s3
    *(uint32_t*)((s1) + 4) = s0;                                // 0x0070c538: sw $s0, 4($s1)
    t1 = v0 + -1;                                               // 0x0070c53c: addiu $t1, $v0, -1
    a3 = *(int32_t*)((s1) + 8);                                 // 0x0070c540: lw $a3, 8($s1)
    if (s2 == 0) goto label_0x70c59c;                           // 0x0070c544: beqz $s2, 0x70c59c
    t0 = 0;                                                     // 0x0070c548: move $t0, $zero
    /* nop */                                                   // 0x0070c54c: nop 
label_0x70c550:
    v0 = *(uint8_t*)(t1);                                       // 0x0070c550: lbu $v0, 0($t1)
    a2 = 1;                                                     // 0x0070c554: addiu $a2, $zero, 1
    *(uint64_t*)(a3) = v0;                                      // 0x0070c558: sd $v0, 0($a3)
    /* nop */                                                   // 0x0070c55c: nop 
label_0x70c560:
    v0 = t1 - a2;                                               // 0x0070c560: subu $v0, $t1, $a2
    a1 = a2 << 3;                                               // 0x0070c564: sll $a1, $a2, 3
    v1 = *(uint8_t*)(v0);                                       // 0x0070c568: lbu $v1, 0($v0)
    a2 = a2 + 1;                                                // 0x0070c56c: addiu $a2, $a2, 1
    v0 = *(int64_t*)(a3);                                       // 0x0070c570: ld $v0, 0($a3)
    a0 = (a2 < 8) ? 1 : 0;                                      // 0x0070c574: slti $a0, $a2, 8
    v1 = v1 << a1;                                              // 0x0070c578: dsllv $v1, $v1, $a1
    v0 = v0 | v1;                                               // 0x0070c57c: or $v0, $v0, $v1
    if (a0 != 0) goto label_0x70c560;                           // 0x0070c580: bnez $a0, 0x70c560
    *(uint64_t*)(a3) = v0;                                      // 0x0070c584: sd $v0, 0($a3)
    t0 = t0 + 1;                                                // 0x0070c588: addiu $t0, $t0, 1
    t1 = t1 + -8;                                               // 0x0070c58c: addiu $t1, $t1, -8
    v0 = (t0 < s2) ? 1 : 0;                                     // 0x0070c590: slt $v0, $t0, $s2
    if (v0 != 0) goto label_0x70c550;                           // 0x0070c594: bnez $v0, 0x70c550
    a3 = a3 + 8;                                                // 0x0070c598: addiu $a3, $a3, 8
label_0x70c59c:
    t0 = s2 << 3;                                               // 0x0070c59c: sll $t0, $s2, 3
    v0 = (t0 < s3) ? 1 : 0;                                     // 0x0070c5a0: slt $v0, $t0, $s3
    if (v0 == 0) { a1 = *(int32_t*)((s1) + 4); goto label_0x70c5f4; }  // 0x0070c5a4: beqzl $v0, 0x70c5f4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c5a8: lw $a1, 4($s1)
    t0 = s3 - t0;                                               // 0x0070c5ac: subu $t0, $s3, $t0
    v1 = *(uint8_t*)(t1);                                       // 0x0070c5b0: lbu $v1, 0($t1)
    a2 = 1;                                                     // 0x0070c5b4: addiu $a2, $zero, 1
    v0 = (a2 < t0) ? 1 : 0;                                     // 0x0070c5b8: slt $v0, $a2, $t0
    if (v0 == 0) goto label_0x70c5f0;                           // 0x0070c5bc: beqz $v0, 0x70c5f0
    *(uint64_t*)(a3) = v1;                                      // 0x0070c5c0: sd $v1, 0($a3)
    /* nop */                                                   // 0x0070c5c4: nop 
label_0x70c5c8:
    v0 = t1 - a2;                                               // 0x0070c5c8: subu $v0, $t1, $a2
    a1 = a2 << 3;                                               // 0x0070c5cc: sll $a1, $a2, 3
    v1 = *(uint8_t*)(v0);                                       // 0x0070c5d0: lbu $v1, 0($v0)
    a2 = a2 + 1;                                                // 0x0070c5d4: addiu $a2, $a2, 1
    v0 = *(int64_t*)(a3);                                       // 0x0070c5d8: ld $v0, 0($a3)
    a0 = (a2 < t0) ? 1 : 0;                                     // 0x0070c5dc: slt $a0, $a2, $t0
    v1 = v1 << a1;                                              // 0x0070c5e0: dsllv $v1, $v1, $a1
    v0 = v0 | v1;                                               // 0x0070c5e4: or $v0, $v0, $v1
    if (a0 != 0) goto label_0x70c5c8;                           // 0x0070c5e8: bnez $a0, 0x70c5c8
    *(uint64_t*)(a3) = v0;                                      // 0x0070c5ec: sd $v0, 0($a3)
label_0x70c5f0:
    a1 = *(int32_t*)((s1) + 4);                                 // 0x0070c5f0: lw $a1, 4($s1)
label_0x70c5f4:
    a2 = *(int32_t*)((s1) + 8);                                 // 0x0070c5f4: lw $a2, 8($s1)
    v0 = a1 << 3;                                               // 0x0070c5f8: sll $v0, $a1, 3
    v0 = a2 + v0;                                               // 0x0070c5fc: addu $v0, $a2, $v0
    v1 = *(int64_t*)((v0) + -8);                                // 0x0070c600: ld $v1, -8($v0)
    if (v1 != 0) goto label_0x70c648;                           // 0x0070c604: bnez $v1, 0x70c648
    v0 = 0;                                                     // 0x0070c608: move $v0, $zero
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x0070c60c: slti $v0, $a1, 2
    if (v0 != 0) { v0 = 0; goto label_0x70c648; }               // 0x0070c610: bnezl $v0, 0x70c648
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c614: move $v0, $zero
    v0 = a1 + -1;                                               // 0x0070c618: addiu $v0, $a1, -1
    /* nop */                                                   // 0x0070c61c: nop 
label_0x70c620:
    *(uint32_t*)((s1) + 4) = v0;                                // 0x0070c620: sw $v0, 4($s1)
    v1 = v0 << 3;                                               // 0x0070c624: sll $v1, $v0, 3
    v1 = a2 + v1;                                               // 0x0070c628: addu $v1, $a2, $v1
    a1 = v0;                                                    // 0x0070c62c: move $a1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x0070c630: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x70c644;                           // 0x0070c634: bnez $a0, 0x70c644
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x0070c638: slti $v0, $a1, 2
    if (v0 == 0) goto label_0x70c620;                           // 0x0070c63c: beqz $v0, 0x70c620
    v0 = a1 + -1;                                               // 0x0070c640: addiu $v0, $a1, -1
label_0x70c644:
    v0 = 0;                                                     // 0x0070c644: move $v0, $zero
label_0x70c648:
    s0 = *(int64_t*)(sp);                                       // 0x0070c648: ld $s0, 0($sp)
label_0x70c64c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070c64c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070c650: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070c654: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070c658: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0070c65c: ld $ra, 0x28($sp)
    return;                                                     // 0x0070c660: jr $ra
    sp = sp + 0x30;                                             // 0x0070c664: addiu $sp, $sp, 0x30
}