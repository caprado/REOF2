void func_00594500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00594500: addiu $sp, $sp, -0x10
    at = 0x49 << 16;                                            // 0x00594504: lui $at, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x00594508: sd $ra, 0($sp)
    a1 = 0x1e;                                                  // 0x0059450c: addiu $a1, $zero, 0x1e
    a2 = g_004912d3;  // Global at 0x004912d3                   // 0x00594510: lbu $a2, 0x12d3($at)
    a3 = *(uint8_t*)((a0) + 3);                                 // 0x00594514: lbu $a3, 3($a0)
    a2 = a2 >> 1;                                               // 0x00594518: sra $a2, $a2, 1
    lo = a2 / a1; hi = a2 % a1;                                 // 0x0059451c: div $zero, $a2, $a1
    v1 = a3 + 0xf;                                              // 0x00594520: addiu $v1, $a3, 0xf
    /* nop */                                                   // 0x00594524: nop 
    a1 = hi;                                                    // 0x00594528: mfhi $a1
    if (a1 != v1) goto label_0x594544;                          // 0x0059452c: bne $a1, $v1, 0x594544
    /* nop */                                                   // 0x00594530: nop 
    func_00663d10();  // 663d10                                 // 0x00594534: jal 0x663d10
    a1 = 3;                                                     // 0x00594538: addiu $a1, $zero, 3
    goto label_0x5945fc;                                        // 0x0059453c: b 0x5945fc
    ra = *(int64_t*)(sp);                                       // 0x00594540: ld $ra, 0($sp)
label_0x594544:
    if (a1 != a3) goto label_0x5945f8;                          // 0x00594544: bne $a1, $a3, 0x5945f8
    /* nop */                                                   // 0x00594548: nop 
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0059454c: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x00594550: lui $v1, 0x800
    v1 = a1 & v1;                                               // 0x00594554: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x594570;                           // 0x00594558: beqz $v1, 0x594570
    a1 = 5;                                                     // 0x0059455c: addiu $a1, $zero, 5
    func_00663d10();  // 663d10                                 // 0x00594560: jal 0x663d10
    /* nop */                                                   // 0x00594564: nop 
    goto label_0x5945f8;                                        // 0x00594568: b 0x5945f8
    /* nop */                                                   // 0x0059456c: nop 
label_0x594570:
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x00594570: lbu $a1, 8($a0)
    v1 = 2;                                                     // 0x00594574: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5945c8;                          // 0x00594578: beq $a1, $v1, 0x5945c8
    v1 = 1;                                                     // 0x0059457c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x594590;                          // 0x00594580: beq $a1, $v1, 0x594590
    /* nop */                                                   // 0x00594584: nop 
    goto label_0x5945f8;                                        // 0x00594588: b 0x5945f8
    /* nop */                                                   // 0x0059458c: nop 
label_0x594590:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00594590: lbu $v1, 9($a0)
    at = ((unsigned)v1 < (unsigned)0xc) ? 1 : 0;                // 0x00594594: sltiu $at, $v1, 0xc
    if (at == 0) goto label_0x5945f8;                           // 0x00594598: beqz $at, 0x5945f8
    a1 = 0x75 << 16;                                            // 0x0059459c: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x005945a0: sll $v1, $v1, 2
    a1 = 0x00751aa0;  // a1 + 0x1aa0                            // 0x005945a4: addiu $a1, $a1, 0x1aa0
    v1 = v1 + a1;                                               // 0x005945a8: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005945ac: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005945b0: jr $v1
    /* nop */                                                   // 0x005945b4: nop 
    func_00663d10();  // 663d10                                 // 0x005945b8: jal 0x663d10
    a1 = 7;                                                     // 0x005945bc: addiu $a1, $zero, 7
    goto label_0x5945f8;                                        // 0x005945c0: b 0x5945f8
    /* nop */                                                   // 0x005945c4: nop 
label_0x5945c8:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005945c8: lbu $v1, 9($a0)
    at = ((unsigned)v1 < (unsigned)0xb) ? 1 : 0;                // 0x005945cc: sltiu $at, $v1, 0xb
    if (at == 0) goto label_0x5945f8;                           // 0x005945d0: beqz $at, 0x5945f8
    a1 = 0x75 << 16;                                            // 0x005945d4: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x005945d8: sll $v1, $v1, 2
    a1 = 0x00751a70;  // a1 + 0x1a70                            // 0x005945dc: addiu $a1, $a1, 0x1a70
    v1 = v1 + a1;                                               // 0x005945e0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005945e4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005945e8: jr $v1
    /* nop */                                                   // 0x005945ec: nop 
label_0x5945f0:
    func_00663d10();  // 663d10                                 // 0x005945f0: jal 0x663d10
    a1 = 0;                                                     // 0x005945f4: move $a1, $zero
label_0x5945f8:
    ra = *(int64_t*)(sp);                                       // 0x005945f8: ld $ra, 0($sp)
label_0x5945fc:
    return;                                                     // 0x005945fc: jr $ra
    sp = sp + 0x10;                                             // 0x00594600: addiu $sp, $sp, 0x10
}