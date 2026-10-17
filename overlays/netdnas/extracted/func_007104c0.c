void func_007104c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007104c0: addiu $sp, $sp, -0x40
    v0 = 0;                                                     // 0x007104c4: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007104c8: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x007104cc: move $s2, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007104d0: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x007104d4: move $s1, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x007104d8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x007104dc: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x007104e0: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x007104e4: sd $s5, 0x28($sp)
    if (s2 <= 0) goto label_0x710610;                           // 0x007104e8: blez $s2, 0x710610
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007104ec: sd $ra, 0x30($sp)
    v0 = (s2 < 0x40) ? 1 : 0;                                   // 0x007104f0: slti $v0, $s2, 0x40
    if (v0 != 0) { s0 = *(int32_t*)((s1) + 4); goto label_0x710534; }  // 0x007104f4: bnezl $v0, 0x710534
    /* (delay slot executed only when the branch above is taken) */  // 0x007104f8: lw $s0, 4($s1)
    a0 = s2 + 0x3f;                                             // 0x007104fc: addiu $a0, $s2, 0x3f
    v1 = (s2 < 0) ? 1 : 0;                                      // 0x00710500: slti $v1, $s2, 0
    v0 = s2;                                                    // 0x00710504: move $v0, $s2
    if (v1 != 0) v0 = a0;                                       // 0x00710508: movn $v0, $a0, $v1
    s0 = v0 >> 6;                                               // 0x0071050c: sra $s0, $v0, 6
    func_00710300();  // 710300                                 // 0x00710510: jal 0x710300
    a0 = s0;                                                    // 0x00710514: move $a0, $s0
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x710614; } // 0x00710518: bnezl $v0, 0x710614
    /* (delay slot executed only when the branch above is taken) */  // 0x0071051c: ld $s0, 0($sp)
    v1 = s0 << 6;                                               // 0x00710520: sll $v1, $s0, 6
    s2 = s2 - v1;                                               // 0x00710524: subu $s2, $s2, $v1
    if (s2 == 0) goto label_0x710614;                           // 0x00710528: beqz $s2, 0x710614
    s0 = *(int64_t*)(sp);                                       // 0x0071052c: ld $s0, 0($sp)
    s0 = *(int32_t*)((s1) + 4);                                 // 0x00710530: lw $s0, 4($s1)
label_0x710534:
    v0 = 0x40;                                                  // 0x00710534: addiu $v0, $zero, 0x40
    a1 = *(int32_t*)((s1) + 8);                                 // 0x00710538: lw $a1, 8($s1)
    s5 = v0 - s2;                                               // 0x0071053c: subu $s5, $v0, $s2
    s4 = s0 << 3;                                               // 0x00710540: sll $s4, $s0, 3
    v0 = a1 + s4;                                               // 0x00710544: addu $v0, $a1, $s4
    v1 = *(int64_t*)((v0) + -8);                                // 0x00710548: ld $v1, -8($v0)
    s3 = (unsigned)v1 >> s5;                                    // 0x0071054c: dsrlv $s3, $v1, $s5
    if (s3 == 0) goto label_0x710598;                           // 0x00710550: beqz $s3, 0x710598
    v1 = s0 + 1;                                                // 0x00710554: addiu $v1, $s0, 1
    v0 = *(int32_t*)(s1);                                       // 0x00710558: lw $v0, 0($s1)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0071055c: slt $v0, $v0, $v1
    if (v0 == 0) { v1 = s4 + a1; goto label_0x710584; }         // 0x00710560: beqzl $v0, 0x710584
    /* (delay slot executed only when the branch above is taken) */  // 0x00710564: addu $v1, $s4, $a1
    a0 = s0 + 2;                                                // 0x00710568: addiu $a0, $s0, 2
    func_0070d900();  // 70d900                                 // 0x0071056c: jal 0x70d900
    a1 = s1;                                                    // 0x00710570: move $a1, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x710614; } // 0x00710574: bnezl $v0, 0x710614
    /* (delay slot executed only when the branch above is taken) */  // 0x00710578: ld $s0, 0($sp)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x0071057c: lw $a1, 8($s1)
    v1 = s4 + a1;                                               // 0x00710580: addu $v1, $s4, $a1
label_0x710584:
    *(uint64_t*)(v1) = s3;                                      // 0x00710584: sd $s3, 0($v1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00710588: lw $v0, 4($s1)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x0071058c: lw $a1, 8($s1)
    v0 = v0 + 1;                                                // 0x00710590: addiu $v0, $v0, 1
    *(uint32_t*)((s1) + 4) = v0;                                // 0x00710594: sw $v0, 4($s1)
label_0x710598:
    s0 = s0 + -1;                                               // 0x00710598: addiu $s0, $s0, -1
    if (s0 != 0) { v0 = s0 << 3; goto label_0x7105b8; }         // 0x0071059c: bnezl $s0, 0x7105b8
    /* (delay slot executed only when the branch above is taken) */  // 0x007105a0: sll $v0, $s0, 3
    v1 = *(int64_t*)(a1);                                       // 0x007105a4: ld $v1, 0($a1)
    v0 = 0;                                                     // 0x007105a8: move $v0, $zero
    v1 = v1 << s2;                                              // 0x007105ac: dsllv $v1, $v1, $s2
    goto label_0x710610;                                        // 0x007105b0: b 0x710610
    *(uint64_t*)(a1) = v1;                                      // 0x007105b4: sd $v1, 0($a1)
label_0x7105b8:
    a0 = s0;                                                    // 0x007105b8: move $a0, $s0
    v0 = v0 + a1;                                               // 0x007105bc: addu $v0, $v0, $a1
    s0 = s0 + -1;                                               // 0x007105c0: addiu $s0, $s0, -1
    v1 = *(int64_t*)(v0);                                       // 0x007105c4: ld $v1, 0($v0)
    v1 = v1 << s2;                                              // 0x007105c8: dsllv $v1, $v1, $s2
    if (a0 <= 0) goto label_0x71060c;                           // 0x007105cc: blez $a0, 0x71060c
    *(uint64_t*)(v0) = v1;                                      // 0x007105d0: sd $v1, 0($v0)
    v0 = s0 << 3;                                               // 0x007105d4: sll $v0, $s0, 3
    a2 = v0 + a1;                                               // 0x007105d8: addu $a2, $v0, $a1
    /* nop */                                                   // 0x007105dc: nop 
label_0x7105e0:
    v0 = *(int64_t*)(a2);                                       // 0x007105e0: ld $v0, 0($a2)
    a1 = s0;                                                    // 0x007105e4: move $a1, $s0
    v1 = *(int64_t*)((a2) + 8);                                 // 0x007105e8: ld $v1, 8($a2)
    s0 = s0 + -1;                                               // 0x007105ec: addiu $s0, $s0, -1
    a0 = (unsigned)v0 >> s5;                                    // 0x007105f0: dsrlv $a0, $v0, $s5
    v0 = v0 << s2;                                              // 0x007105f4: dsllv $v0, $v0, $s2
    v1 = v1 | a0;                                               // 0x007105f8: or $v1, $v1, $a0
    *(uint64_t*)(a2) = v0;                                      // 0x007105fc: sd $v0, 0($a2)
    *(uint64_t*)((a2) + 8) = v1;                                // 0x00710600: sd $v1, 8($a2)
    if (a1 > 0) goto label_0x7105e0;                            // 0x00710604: bgtz $a1, 0x7105e0
    a2 = a2 + -8;                                               // 0x00710608: addiu $a2, $a2, -8
label_0x71060c:
    v0 = 0;                                                     // 0x0071060c: move $v0, $zero
label_0x710610:
    s0 = *(int64_t*)(sp);                                       // 0x00710610: ld $s0, 0($sp)
label_0x710614:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00710614: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00710618: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0071061c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00710620: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00710624: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00710628: ld $ra, 0x30($sp)
    return;                                                     // 0x0071062c: jr $ra
    sp = sp + 0x40;                                             // 0x00710630: addiu $sp, $sp, 0x40
}