void func_006ec328() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ec328: addiu $sp, $sp, -0x10
    v1 = a1 + -0x20;                                            // 0x006ec32c: addiu $v1, $a1, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x006ec330: sd $ra, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)0x18) ? 1 : 0;               // 0x006ec334: sltiu $v0, $v1, 0x18
    if (v0 == 0) goto label_0x6ec44c;                           // 0x006ec338: beqz $v0, 0x6ec44c
    t0 = a0;                                                    // 0x006ec33c: move $t0, $a0
    v0 = 0x71 << 16;                                            // 0x006ec340: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006ec344: sll $v1, $v1, 2
    v0 = 0x0070cf80;  // v0 + -0x3080                           // 0x006ec348: addiu $v0, $v0, -0x3080
    v1 = v1 + v0;                                               // 0x006ec34c: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006ec350: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006ec354: jr $a0
    /* nop */                                                   // 0x006ec358: nop 
    goto label_0x6ec45c;                                        // 0x006ec35c: b 0x6ec45c
    v0 = *(int32_t*)((t0) + 0x58);                              // 0x006ec360: lw $v0, 0x58($t0)
    v1 = *(int32_t*)((t0) + 0x58);                              // 0x006ec364: lw $v1, 0x58($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ec368: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ec36c: dsra32 $v0, $v0, 0
    *(uint32_t*)((t0) + 0x58) = v0;                             // 0x006ec370: sw $v0, 0x58($t0)
label_0x6ec374:
    goto label_0x6ec45c;                                        // 0x006ec374: b 0x6ec45c
    v0 = v1;                                                    // 0x006ec378: move $v0, $v1
    v0 = a3 + -0x64;                                            // 0x006ec37c: addiu $v0, $a3, -0x64
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006ec380: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6ec394;                           // 0x006ec384: beqz $v0, 0x6ec394
    v1 = 0;                                                     // 0x006ec388: move $v1, $zero
    *(uint64_t*)((t0) + 0x118) = a2;                            // 0x006ec38c: sd $a2, 0x118($t0)
    v1 = 1;                                                     // 0x006ec390: addiu $v1, $zero, 1
label_0x6ec394:
    v0 = 0x66;                                                  // 0x006ec394: addiu $v0, $zero, 0x66
    if (a3 == v0) goto label_0x6ec3a8;                          // 0x006ec398: beq $a3, $v0, 0x6ec3a8
    v0 = 0x64;                                                  // 0x006ec39c: addiu $v0, $zero, 0x64
    if (a3 != v0) goto label_0x6ec45c;                          // 0x006ec3a0: bne $a3, $v0, 0x6ec45c
    v0 = v1;                                                    // 0x006ec3a4: move $v0, $v1
label_0x6ec3a8:
    *(uint64_t*)((t0) + 0x120) = a2;                            // 0x006ec3a8: sd $a2, 0x120($t0)
    goto label_0x6ec374;                                        // 0x006ec3ac: b 0x6ec374
    v1 = 1;                                                     // 0x006ec3b0: addiu $v1, $zero, 1
    v1 = 1 << 16;                                               // 0x006ec3b4: lui $v1, 1
    v1 = 0x00019000;  // v1 | 0x9000                            // 0x006ec3b8: ori $v1, $v1, 0x9000
    v0 = 0x65;                                                  // 0x006ec3bc: addiu $v0, $zero, 0x65
    if (a3 != v0) goto label_0x6ec3d4;                          // 0x006ec3c0: bne $a3, $v0, 0x6ec3d4
    v0 = 0x66;                                                  // 0x006ec3c4: addiu $v0, $zero, 0x66
    v0 = *(int64_t*)((t0) + 0x118);                             // 0x006ec3c8: ld $v0, 0x118($t0)
    goto label_0x6ec374;                                        // 0x006ec3cc: b 0x6ec374
    if (v0 != 0) v1 = v0;                                       // 0x006ec3d0: movn $v1, $v0, $v0
label_0x6ec3d4:
    if (a3 != v0) { v1 = 0; goto label_0x6ec374; }              // 0x006ec3d4: bnel $a3, $v0, 0x6ec374
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec3d8: move $v1, $zero
    v0 = *(int64_t*)((t0) + 0x120);                             // 0x006ec3dc: ld $v0, 0x120($t0)
    goto label_0x6ec374;                                        // 0x006ec3e0: b 0x6ec374
    if (v0 != 0) v1 = v0;                                       // 0x006ec3e4: movn $v1, $v0, $v0
    v0 = *(int64_t*)((t0) + 0x100);                             // 0x006ec3e8: ld $v0, 0x100($t0)
    v0 = v0 | a2;                                               // 0x006ec3ec: or $v0, $v0, $a2
    goto label_0x6ec45c;                                        // 0x006ec3f0: b 0x6ec45c
    *(uint64_t*)((t0) + 0x100) = v0;                            // 0x006ec3f4: sd $v0, 0x100($t0)
    goto label_0x6ec45c;                                        // 0x006ec3f8: b 0x6ec45c
    v0 = *(int32_t*)((t0) + 0x110);                             // 0x006ec3fc: lw $v0, 0x110($t0)
    v1 = *(int32_t*)((t0) + 0x110);                             // 0x006ec400: lw $v1, 0x110($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ec404: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ec408: dsra32 $v0, $v0, 0
    goto label_0x6ec374;                                        // 0x006ec40c: b 0x6ec374
    *(uint32_t*)((t0) + 0x110) = v0;                            // 0x006ec410: sw $v0, 0x110($t0)
    goto label_0x6ec45c;                                        // 0x006ec414: b 0x6ec45c
    v0 = *(int32_t*)((t0) + 0x114);                             // 0x006ec418: lw $v0, 0x114($t0)
    v1 = *(int32_t*)((t0) + 0x114);                             // 0x006ec41c: lw $v1, 0x114($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ec420: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ec424: dsra32 $v0, $v0, 0
    goto label_0x6ec374;                                        // 0x006ec428: b 0x6ec374
    *(uint32_t*)((t0) + 0x114) = v0;                            // 0x006ec42c: sw $v0, 0x114($t0)
    v1 = *(int32_t*)((t0) + 0xe0);                              // 0x006ec430: lw $v1, 0xe0($t0)
    v0 = (int64_t)a2 << 0x20;                                   // 0x006ec434: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ec438: dsra32 $v0, $v0, 0
    goto label_0x6ec374;                                        // 0x006ec43c: b 0x6ec374
    *(uint32_t*)((t0) + 0xe0) = v0;                             // 0x006ec440: sw $v0, 0xe0($t0)
    goto label_0x6ec45c;                                        // 0x006ec444: b 0x6ec45c
    v0 = *(int32_t*)((t0) + 0xfc);                              // 0x006ec448: lw $v0, 0xfc($t0)
label_0x6ec44c:
    v1 = *(int32_t*)((t0) + 8);                                 // 0x006ec44c: lw $v1, 8($t0)
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006ec450: lw $v0, 0x30($v1)
    /* call function at address in v0 */                        // 0x006ec454: jalr $v0
    a0 = t0;                                                    // 0x006ec458: move $a0, $t0
label_0x6ec45c:
    ra = *(int64_t*)(sp);                                       // 0x006ec45c: ld $ra, 0($sp)
    return;                                                     // 0x006ec460: jr $ra
    sp = sp + 0x10;                                             // 0x006ec464: addiu $sp, $sp, 0x10
}