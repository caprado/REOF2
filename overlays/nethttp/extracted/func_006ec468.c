void func_006ec468() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ec468: addiu $sp, $sp, -0x10
    v1 = a1 + -0x14;                                            // 0x006ec46c: addiu $v1, $a1, -0x14
    *(uint64_t*)(sp) = ra;                                      // 0x006ec470: sd $ra, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)0x24) ? 1 : 0;               // 0x006ec474: sltiu $v0, $v1, 0x24
    if (v0 == 0) goto label_0x6ec60c;                           // 0x006ec478: beqz $v0, 0x6ec60c
    t0 = a0;                                                    // 0x006ec47c: move $t0, $a0
    v0 = 0x71 << 16;                                            // 0x006ec480: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006ec484: sll $v1, $v1, 2
    v0 = 0x0070cfe0;  // v0 + -0x3020                           // 0x006ec488: addiu $v0, $v0, -0x3020
    v1 = v1 + v0;                                               // 0x006ec48c: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006ec490: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006ec494: jr $a0
    /* nop */                                                   // 0x006ec498: nop 
    goto label_0x6ec61c;                                        // 0x006ec49c: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0xa4);                              // 0x006ec4a0: lw $v0, 0xa4($t0)
    a1 = *(int32_t*)((t0) + 0xa4);                              // 0x006ec4a4: lw $a1, 0xa4($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ec4a8: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ec4ac: dsra32 $v0, $v0, 0
    *(uint32_t*)((t0) + 0xa4) = v0;                             // 0x006ec4b0: sw $v0, 0xa4($t0)
label_0x6ec4b4:
    goto label_0x6ec61c;                                        // 0x006ec4b4: b 0x6ec61c
    v0 = a1;                                                    // 0x006ec4b8: move $v0, $a1
    v0 = a3 + -0x64;                                            // 0x006ec4bc: addiu $v0, $a3, -0x64
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006ec4c0: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6ec4d4;                           // 0x006ec4c4: beqz $v0, 0x6ec4d4
    a1 = 0;                                                     // 0x006ec4c8: move $a1, $zero
    *(uint64_t*)((t0) + 0xe8) = a2;                             // 0x006ec4cc: sd $a2, 0xe8($t0)
    a1 = 1;                                                     // 0x006ec4d0: addiu $a1, $zero, 1
label_0x6ec4d4:
    v0 = 0x66;                                                  // 0x006ec4d4: addiu $v0, $zero, 0x66
    if (a3 == v0) goto label_0x6ec4e8;                          // 0x006ec4d8: beq $a3, $v0, 0x6ec4e8
    v0 = 0x64;                                                  // 0x006ec4dc: addiu $v0, $zero, 0x64
    if (a3 != v0) goto label_0x6ec61c;                          // 0x006ec4e0: bne $a3, $v0, 0x6ec61c
    v0 = a1;                                                    // 0x006ec4e4: move $v0, $a1
label_0x6ec4e8:
    *(uint64_t*)((t0) + 0xf0) = a2;                             // 0x006ec4e8: sd $a2, 0xf0($t0)
    goto label_0x6ec4b4;                                        // 0x006ec4ec: b 0x6ec4b4
    a1 = 1;                                                     // 0x006ec4f0: addiu $a1, $zero, 1
    a1 = 1 << 16;                                               // 0x006ec4f4: lui $a1, 1
    a1 = 0x00019000;  // a1 | 0x9000                            // 0x006ec4f8: ori $a1, $a1, 0x9000
    v0 = 0x65;                                                  // 0x006ec4fc: addiu $v0, $zero, 0x65
    if (a3 != v0) goto label_0x6ec514;                          // 0x006ec500: bne $a3, $v0, 0x6ec514
    v0 = 0x66;                                                  // 0x006ec504: addiu $v0, $zero, 0x66
    v0 = *(int64_t*)((t0) + 0xe8);                              // 0x006ec508: ld $v0, 0xe8($t0)
    goto label_0x6ec4b4;                                        // 0x006ec50c: b 0x6ec4b4
    if (v0 != 0) a1 = v0;                                       // 0x006ec510: movn $a1, $v0, $v0
label_0x6ec514:
    if (a3 != v0) { a1 = 0; goto label_0x6ec4b4; }              // 0x006ec514: bnel $a3, $v0, 0x6ec4b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec518: move $a1, $zero
    v0 = *(int64_t*)((t0) + 0xf0);                              // 0x006ec51c: ld $v0, 0xf0($t0)
    goto label_0x6ec4b4;                                        // 0x006ec520: b 0x6ec4b4
    if (v0 != 0) a1 = v0;                                       // 0x006ec524: movn $a1, $v0, $v0
    a1 = *(int64_t*)((t0) + 0x20);                              // 0x006ec528: ld $a1, 0x20($t0)
    goto label_0x6ec4b4;                                        // 0x006ec52c: b 0x6ec4b4
    *(uint64_t*)((t0) + 0x20) = a2;                             // 0x006ec530: sd $a2, 0x20($t0)
    goto label_0x6ec61c;                                        // 0x006ec534: b 0x6ec61c
    v0 = *(int64_t*)((t0) + 0x20);                              // 0x006ec538: ld $v0, 0x20($t0)
    a1 = *(int32_t*)((t0) + 0x30);                              // 0x006ec53c: lw $a1, 0x30($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ec540: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ec544: dsra32 $v0, $v0, 0
    goto label_0x6ec4b4;                                        // 0x006ec548: b 0x6ec4b4
    *(uint32_t*)((t0) + 0x30) = v0;                             // 0x006ec54c: sw $v0, 0x30($t0)
    goto label_0x6ec61c;                                        // 0x006ec550: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x30);                              // 0x006ec554: lw $v0, 0x30($t0)
    v1 = *(int32_t*)((t0) + 0x1c);                              // 0x006ec558: lw $v1, 0x1c($t0)
    goto label_0x6ec61c;                                        // 0x006ec55c: b 0x6ec61c
    v0 = *(int64_t*)((v1) + 0x30);                              // 0x006ec560: ld $v0, 0x30($v1)
    goto label_0x6ec61c;                                        // 0x006ec564: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x4c);                              // 0x006ec568: lw $v0, 0x4c($t0)
    goto label_0x6ec61c;                                        // 0x006ec56c: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x54);                              // 0x006ec570: lw $v0, 0x54($t0)
    goto label_0x6ec61c;                                        // 0x006ec574: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x50);                              // 0x006ec578: lw $v0, 0x50($t0)
    goto label_0x6ec61c;                                        // 0x006ec57c: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x58);                              // 0x006ec580: lw $v0, 0x58($t0)
    goto label_0x6ec61c;                                        // 0x006ec584: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x60);                              // 0x006ec588: lw $v0, 0x60($t0)
    goto label_0x6ec61c;                                        // 0x006ec58c: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x5c);                              // 0x006ec590: lw $v0, 0x5c($t0)
    goto label_0x6ec61c;                                        // 0x006ec594: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x70);                              // 0x006ec598: lw $v0, 0x70($t0)
    goto label_0x6ec61c;                                        // 0x006ec59c: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x74);                              // 0x006ec5a0: lw $v0, 0x74($t0)
    goto label_0x6ec61c;                                        // 0x006ec5a4: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x64);                              // 0x006ec5a8: lw $v0, 0x64($t0)
    goto label_0x6ec61c;                                        // 0x006ec5ac: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x68);                              // 0x006ec5b0: lw $v0, 0x68($t0)
    goto label_0x6ec61c;                                        // 0x006ec5b4: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x6c);                              // 0x006ec5b8: lw $v0, 0x6c($t0)
    v0 = *(int64_t*)((t0) + 8);                                 // 0x006ec5bc: ld $v0, 8($t0)
    v0 = v0 | a2;                                               // 0x006ec5c0: or $v0, $v0, $a2
    goto label_0x6ec61c;                                        // 0x006ec5c4: b 0x6ec61c
    *(uint64_t*)((t0) + 8) = v0;                                // 0x006ec5c8: sd $v0, 8($t0)
    goto label_0x6ec61c;                                        // 0x006ec5cc: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x114);                             // 0x006ec5d0: lw $v0, 0x114($t0)
    a1 = *(int32_t*)((t0) + 0x114);                             // 0x006ec5d4: lw $a1, 0x114($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ec5d8: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ec5dc: dsra32 $v0, $v0, 0
    goto label_0x6ec4b4;                                        // 0x006ec5e0: b 0x6ec4b4
    *(uint32_t*)((t0) + 0x114) = v0;                            // 0x006ec5e4: sw $v0, 0x114($t0)
    goto label_0x6ec61c;                                        // 0x006ec5e8: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x118);                             // 0x006ec5ec: lw $v0, 0x118($t0)
    a1 = *(int32_t*)((t0) + 0x118);                             // 0x006ec5f0: lw $a1, 0x118($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ec5f4: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ec5f8: dsra32 $v0, $v0, 0
    goto label_0x6ec4b4;                                        // 0x006ec5fc: b 0x6ec4b4
    *(uint32_t*)((t0) + 0x118) = v0;                            // 0x006ec600: sw $v0, 0x118($t0)
    goto label_0x6ec61c;                                        // 0x006ec604: b 0x6ec61c
    v0 = *(int32_t*)((t0) + 0x78);                              // 0x006ec608: lw $v0, 0x78($t0)
label_0x6ec60c:
    v1 = *(int32_t*)(t0);                                       // 0x006ec60c: lw $v1, 0($t0)
    v0 = *(int32_t*)((v1) + 0x34);                              // 0x006ec610: lw $v0, 0x34($v1)
    /* call function at address in v0 */                        // 0x006ec614: jalr $v0
    a0 = t0;                                                    // 0x006ec618: move $a0, $t0
label_0x6ec61c:
    ra = *(int64_t*)(sp);                                       // 0x006ec61c: ld $ra, 0($sp)
    return;                                                     // 0x006ec620: jr $ra
    sp = sp + 0x10;                                             // 0x006ec624: addiu $sp, $sp, 0x10
}