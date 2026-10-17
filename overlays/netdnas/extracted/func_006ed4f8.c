void func_006ed4f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ed4f8: addiu $sp, $sp, -0x10
    v1 = a1 + -0x20;                                            // 0x006ed4fc: addiu $v1, $a1, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x006ed500: sd $ra, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)0x18) ? 1 : 0;               // 0x006ed504: sltiu $v0, $v1, 0x18
    if (v0 == 0) goto label_0x6ed61c;                           // 0x006ed508: beqz $v0, 0x6ed61c
    t0 = a0;                                                    // 0x006ed50c: move $t0, $a0
    v0 = 0x75 << 16;                                            // 0x006ed510: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x006ed514: sll $v1, $v1, 2
    v0 = 0x0074e0f0;  // v0 + -0x1f10                           // 0x006ed518: addiu $v0, $v0, -0x1f10
    v1 = v1 + v0;                                               // 0x006ed51c: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006ed520: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006ed524: jr $a0
    /* nop */                                                   // 0x006ed528: nop 
    goto label_0x6ed62c;                                        // 0x006ed52c: b 0x6ed62c
    v0 = *(int32_t*)((t0) + 0x58);                              // 0x006ed530: lw $v0, 0x58($t0)
    v1 = *(int32_t*)((t0) + 0x58);                              // 0x006ed534: lw $v1, 0x58($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ed538: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ed53c: dsra32 $v0, $v0, 0
    *(uint32_t*)((t0) + 0x58) = v0;                             // 0x006ed540: sw $v0, 0x58($t0)
label_0x6ed544:
    goto label_0x6ed62c;                                        // 0x006ed544: b 0x6ed62c
    v0 = v1;                                                    // 0x006ed548: move $v0, $v1
    v0 = a3 + -0x64;                                            // 0x006ed54c: addiu $v0, $a3, -0x64
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006ed550: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6ed564;                           // 0x006ed554: beqz $v0, 0x6ed564
    v1 = 0;                                                     // 0x006ed558: move $v1, $zero
    *(uint64_t*)((t0) + 0x118) = a2;                            // 0x006ed55c: sd $a2, 0x118($t0)
    v1 = 1;                                                     // 0x006ed560: addiu $v1, $zero, 1
label_0x6ed564:
    v0 = 0x66;                                                  // 0x006ed564: addiu $v0, $zero, 0x66
    if (a3 == v0) goto label_0x6ed578;                          // 0x006ed568: beq $a3, $v0, 0x6ed578
    v0 = 0x64;                                                  // 0x006ed56c: addiu $v0, $zero, 0x64
    if (a3 != v0) goto label_0x6ed62c;                          // 0x006ed570: bne $a3, $v0, 0x6ed62c
    v0 = v1;                                                    // 0x006ed574: move $v0, $v1
label_0x6ed578:
    *(uint64_t*)((t0) + 0x120) = a2;                            // 0x006ed578: sd $a2, 0x120($t0)
    goto label_0x6ed544;                                        // 0x006ed57c: b 0x6ed544
    v1 = 1;                                                     // 0x006ed580: addiu $v1, $zero, 1
    v1 = 1 << 16;                                               // 0x006ed584: lui $v1, 1
    v1 = 0x00019000;  // v1 | 0x9000                            // 0x006ed588: ori $v1, $v1, 0x9000
    v0 = 0x65;                                                  // 0x006ed58c: addiu $v0, $zero, 0x65
    if (a3 != v0) goto label_0x6ed5a4;                          // 0x006ed590: bne $a3, $v0, 0x6ed5a4
    v0 = 0x66;                                                  // 0x006ed594: addiu $v0, $zero, 0x66
    v0 = *(int64_t*)((t0) + 0x118);                             // 0x006ed598: ld $v0, 0x118($t0)
    goto label_0x6ed544;                                        // 0x006ed59c: b 0x6ed544
    if (v0 != 0) v1 = v0;                                       // 0x006ed5a0: movn $v1, $v0, $v0
label_0x6ed5a4:
    if (a3 != v0) { v1 = 0; goto label_0x6ed544; }              // 0x006ed5a4: bnel $a3, $v0, 0x6ed544
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed5a8: move $v1, $zero
    v0 = *(int64_t*)((t0) + 0x120);                             // 0x006ed5ac: ld $v0, 0x120($t0)
    goto label_0x6ed544;                                        // 0x006ed5b0: b 0x6ed544
    if (v0 != 0) v1 = v0;                                       // 0x006ed5b4: movn $v1, $v0, $v0
    v0 = *(int64_t*)((t0) + 0x100);                             // 0x006ed5b8: ld $v0, 0x100($t0)
    v0 = v0 | a2;                                               // 0x006ed5bc: or $v0, $v0, $a2
    goto label_0x6ed62c;                                        // 0x006ed5c0: b 0x6ed62c
    *(uint64_t*)((t0) + 0x100) = v0;                            // 0x006ed5c4: sd $v0, 0x100($t0)
    goto label_0x6ed62c;                                        // 0x006ed5c8: b 0x6ed62c
    v0 = *(int32_t*)((t0) + 0x110);                             // 0x006ed5cc: lw $v0, 0x110($t0)
    v1 = *(int32_t*)((t0) + 0x110);                             // 0x006ed5d0: lw $v1, 0x110($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ed5d4: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ed5d8: dsra32 $v0, $v0, 0
    goto label_0x6ed544;                                        // 0x006ed5dc: b 0x6ed544
    *(uint32_t*)((t0) + 0x110) = v0;                            // 0x006ed5e0: sw $v0, 0x110($t0)
    goto label_0x6ed62c;                                        // 0x006ed5e4: b 0x6ed62c
    v0 = *(int32_t*)((t0) + 0x114);                             // 0x006ed5e8: lw $v0, 0x114($t0)
    v1 = *(int32_t*)((t0) + 0x114);                             // 0x006ed5ec: lw $v1, 0x114($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ed5f0: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ed5f4: dsra32 $v0, $v0, 0
    goto label_0x6ed544;                                        // 0x006ed5f8: b 0x6ed544
    *(uint32_t*)((t0) + 0x114) = v0;                            // 0x006ed5fc: sw $v0, 0x114($t0)
    v1 = *(int32_t*)((t0) + 0xe0);                              // 0x006ed600: lw $v1, 0xe0($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ed604: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ed608: dsra32 $v0, $v0, 0
    goto label_0x6ed544;                                        // 0x006ed60c: b 0x6ed544
    *(uint32_t*)((t0) + 0xe0) = v0;                             // 0x006ed610: sw $v0, 0xe0($t0)
    goto label_0x6ed62c;                                        // 0x006ed614: b 0x6ed62c
    v0 = *(int32_t*)((t0) + 0xfc);                              // 0x006ed618: lw $v0, 0xfc($t0)
label_0x6ed61c:
    v1 = *(int32_t*)((t0) + 8);                                 // 0x006ed61c: lw $v1, 8($t0)
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006ed620: lw $v0, 0x30($v1)
    /* call function at address in v0 */                        // 0x006ed624: jalr $v0
    a0 = t0;                                                    // 0x006ed628: move $a0, $t0
label_0x6ed62c:
    ra = *(int64_t*)(sp);                                       // 0x006ed62c: ld $ra, 0($sp)
    return;                                                     // 0x006ed630: jr $ra
    sp = sp + 0x10;                                             // 0x006ed634: addiu $sp, $sp, 0x10
}