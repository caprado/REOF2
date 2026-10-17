void func_006ed638() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ed638: addiu $sp, $sp, -0x10
    v1 = a1 + -0x14;                                            // 0x006ed63c: addiu $v1, $a1, -0x14
    *(uint64_t*)(sp) = ra;                                      // 0x006ed640: sd $ra, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)0x24) ? 1 : 0;               // 0x006ed644: sltiu $v0, $v1, 0x24
    if (v0 == 0) goto label_0x6ed7dc;                           // 0x006ed648: beqz $v0, 0x6ed7dc
    t0 = a0;                                                    // 0x006ed64c: move $t0, $a0
    v0 = 0x75 << 16;                                            // 0x006ed650: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x006ed654: sll $v1, $v1, 2
    v0 = 0x0074e150;  // v0 + -0x1eb0                           // 0x006ed658: addiu $v0, $v0, -0x1eb0
    v1 = v1 + v0;                                               // 0x006ed65c: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006ed660: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006ed664: jr $a0
    /* nop */                                                   // 0x006ed668: nop 
    goto label_0x6ed7ec;                                        // 0x006ed66c: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0xa4);                              // 0x006ed670: lw $v0, 0xa4($t0)
    a1 = *(int32_t*)((t0) + 0xa4);                              // 0x006ed674: lw $a1, 0xa4($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ed678: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ed67c: dsra32 $v0, $v0, 0
    *(uint32_t*)((t0) + 0xa4) = v0;                             // 0x006ed680: sw $v0, 0xa4($t0)
label_0x6ed684:
    goto label_0x6ed7ec;                                        // 0x006ed684: b 0x6ed7ec
    v0 = a1;                                                    // 0x006ed688: move $v0, $a1
    v0 = a3 + -0x64;                                            // 0x006ed68c: addiu $v0, $a3, -0x64
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006ed690: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6ed6a4;                           // 0x006ed694: beqz $v0, 0x6ed6a4
    a1 = 0;                                                     // 0x006ed698: move $a1, $zero
    *(uint64_t*)((t0) + 0xe8) = a2;                             // 0x006ed69c: sd $a2, 0xe8($t0)
    a1 = 1;                                                     // 0x006ed6a0: addiu $a1, $zero, 1
label_0x6ed6a4:
    v0 = 0x66;                                                  // 0x006ed6a4: addiu $v0, $zero, 0x66
    if (a3 == v0) goto label_0x6ed6b8;                          // 0x006ed6a8: beq $a3, $v0, 0x6ed6b8
    v0 = 0x64;                                                  // 0x006ed6ac: addiu $v0, $zero, 0x64
    if (a3 != v0) goto label_0x6ed7ec;                          // 0x006ed6b0: bne $a3, $v0, 0x6ed7ec
    v0 = a1;                                                    // 0x006ed6b4: move $v0, $a1
label_0x6ed6b8:
    *(uint64_t*)((t0) + 0xf0) = a2;                             // 0x006ed6b8: sd $a2, 0xf0($t0)
    goto label_0x6ed684;                                        // 0x006ed6bc: b 0x6ed684
    a1 = 1;                                                     // 0x006ed6c0: addiu $a1, $zero, 1
    a1 = 1 << 16;                                               // 0x006ed6c4: lui $a1, 1
    a1 = 0x00019000;  // a1 | 0x9000                            // 0x006ed6c8: ori $a1, $a1, 0x9000
    v0 = 0x65;                                                  // 0x006ed6cc: addiu $v0, $zero, 0x65
    if (a3 != v0) goto label_0x6ed6e4;                          // 0x006ed6d0: bne $a3, $v0, 0x6ed6e4
    v0 = 0x66;                                                  // 0x006ed6d4: addiu $v0, $zero, 0x66
    v0 = *(int64_t*)((t0) + 0xe8);                              // 0x006ed6d8: ld $v0, 0xe8($t0)
    goto label_0x6ed684;                                        // 0x006ed6dc: b 0x6ed684
    if (v0 != 0) a1 = v0;                                       // 0x006ed6e0: movn $a1, $v0, $v0
label_0x6ed6e4:
    if (a3 != v0) { a1 = 0; goto label_0x6ed684; }              // 0x006ed6e4: bnel $a3, $v0, 0x6ed684
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed6e8: move $a1, $zero
    v0 = *(int64_t*)((t0) + 0xf0);                              // 0x006ed6ec: ld $v0, 0xf0($t0)
    goto label_0x6ed684;                                        // 0x006ed6f0: b 0x6ed684
    if (v0 != 0) a1 = v0;                                       // 0x006ed6f4: movn $a1, $v0, $v0
    a1 = *(int64_t*)((t0) + 0x20);                              // 0x006ed6f8: ld $a1, 0x20($t0)
    goto label_0x6ed684;                                        // 0x006ed6fc: b 0x6ed684
    *(uint64_t*)((t0) + 0x20) = a2;                             // 0x006ed700: sd $a2, 0x20($t0)
    goto label_0x6ed7ec;                                        // 0x006ed704: b 0x6ed7ec
    v0 = *(int64_t*)((t0) + 0x20);                              // 0x006ed708: ld $v0, 0x20($t0)
    a1 = *(int32_t*)((t0) + 0x30);                              // 0x006ed70c: lw $a1, 0x30($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ed710: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ed714: dsra32 $v0, $v0, 0
    goto label_0x6ed684;                                        // 0x006ed718: b 0x6ed684
    *(uint32_t*)((t0) + 0x30) = v0;                             // 0x006ed71c: sw $v0, 0x30($t0)
    goto label_0x6ed7ec;                                        // 0x006ed720: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x30);                              // 0x006ed724: lw $v0, 0x30($t0)
    v1 = *(int32_t*)((t0) + 0x1c);                              // 0x006ed728: lw $v1, 0x1c($t0)
    goto label_0x6ed7ec;                                        // 0x006ed72c: b 0x6ed7ec
    v0 = *(int64_t*)((v1) + 0x30);                              // 0x006ed730: ld $v0, 0x30($v1)
    goto label_0x6ed7ec;                                        // 0x006ed734: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x4c);                              // 0x006ed738: lw $v0, 0x4c($t0)
    goto label_0x6ed7ec;                                        // 0x006ed73c: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x54);                              // 0x006ed740: lw $v0, 0x54($t0)
    goto label_0x6ed7ec;                                        // 0x006ed744: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x50);                              // 0x006ed748: lw $v0, 0x50($t0)
    goto label_0x6ed7ec;                                        // 0x006ed74c: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x58);                              // 0x006ed750: lw $v0, 0x58($t0)
    goto label_0x6ed7ec;                                        // 0x006ed754: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x60);                              // 0x006ed758: lw $v0, 0x60($t0)
    goto label_0x6ed7ec;                                        // 0x006ed75c: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x5c);                              // 0x006ed760: lw $v0, 0x5c($t0)
    goto label_0x6ed7ec;                                        // 0x006ed764: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x70);                              // 0x006ed768: lw $v0, 0x70($t0)
    goto label_0x6ed7ec;                                        // 0x006ed76c: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x74);                              // 0x006ed770: lw $v0, 0x74($t0)
    goto label_0x6ed7ec;                                        // 0x006ed774: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x64);                              // 0x006ed778: lw $v0, 0x64($t0)
    goto label_0x6ed7ec;                                        // 0x006ed77c: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x68);                              // 0x006ed780: lw $v0, 0x68($t0)
    goto label_0x6ed7ec;                                        // 0x006ed784: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x6c);                              // 0x006ed788: lw $v0, 0x6c($t0)
    v0 = *(int64_t*)((t0) + 8);                                 // 0x006ed78c: ld $v0, 8($t0)
    v0 = v0 | a2;                                               // 0x006ed790: or $v0, $v0, $a2
    goto label_0x6ed7ec;                                        // 0x006ed794: b 0x6ed7ec
    *(uint64_t*)((t0) + 8) = v0;                                // 0x006ed798: sd $v0, 8($t0)
    goto label_0x6ed7ec;                                        // 0x006ed79c: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x114);                             // 0x006ed7a0: lw $v0, 0x114($t0)
    a1 = *(int32_t*)((t0) + 0x114);                             // 0x006ed7a4: lw $a1, 0x114($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ed7a8: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ed7ac: dsra32 $v0, $v0, 0
    goto label_0x6ed684;                                        // 0x006ed7b0: b 0x6ed684
    *(uint32_t*)((t0) + 0x114) = v0;                            // 0x006ed7b4: sw $v0, 0x114($t0)
    goto label_0x6ed7ec;                                        // 0x006ed7b8: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x118);                             // 0x006ed7bc: lw $v0, 0x118($t0)
    a1 = *(int32_t*)((t0) + 0x118);                             // 0x006ed7c0: lw $a1, 0x118($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ed7c4: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ed7c8: dsra32 $v0, $v0, 0
    goto label_0x6ed684;                                        // 0x006ed7cc: b 0x6ed684
    *(uint32_t*)((t0) + 0x118) = v0;                            // 0x006ed7d0: sw $v0, 0x118($t0)
    goto label_0x6ed7ec;                                        // 0x006ed7d4: b 0x6ed7ec
    v0 = *(int32_t*)((t0) + 0x78);                              // 0x006ed7d8: lw $v0, 0x78($t0)
label_0x6ed7dc:
    v1 = *(int32_t*)(t0);                                       // 0x006ed7dc: lw $v1, 0($t0)
    v0 = *(int32_t*)((v1) + 0x34);                              // 0x006ed7e0: lw $v0, 0x34($v1)
    /* call function at address in v0 */                        // 0x006ed7e4: jalr $v0
    a0 = t0;                                                    // 0x006ed7e8: move $a0, $t0
label_0x6ed7ec:
    ra = *(int64_t*)(sp);                                       // 0x006ed7ec: ld $ra, 0($sp)
    return;                                                     // 0x006ed7f0: jr $ra
    sp = sp + 0x10;                                             // 0x006ed7f4: addiu $sp, $sp, 0x10
}