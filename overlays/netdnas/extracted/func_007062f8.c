void func_007062f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007062f8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x007062fc: sd $s3, 0x38($sp)
    s3 = t0;                                                    // 0x00706300: move $s3, $t0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00706304: sd $s1, 0x28($sp)
    s1 = 0;                                                     // 0x00706308: move $s1, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0070630c: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x00706310: move $s2, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00706314: sd $s4, 0x40($sp)
    s4 = a3;                                                    // 0x00706318: move $s4, $a3
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x0070631c: sd $s5, 0x48($sp)
    s5 = a1;                                                    // 0x00706320: move $s5, $a1
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x00706324: sd $s6, 0x50($sp)
    s6 = a0;                                                    // 0x00706328: move $s6, $a0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0070632c: sd $s0, 0x20($sp)
    if (s3 == 0) goto label_0x7063b0;                           // 0x00706330: beqz $s3, 0x7063b0
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00706334: sd $ra, 0x58($sp)
    s0 = s4 + s1;                                               // 0x00706338: addu $s0, $s4, $s1
    /* nop */                                                   // 0x0070633c: nop 
label_0x706340:
    a0 = sp + 0x10;                                             // 0x00706340: addiu $a0, $sp, 0x10
    a1 = sp + 0x14;                                             // 0x00706344: addiu $a1, $sp, 0x14
    a2 = sp + 0x18;                                             // 0x00706348: addiu $a2, $sp, 0x18
    t1 = s3 - s1;                                               // 0x0070634c: subu $t1, $s3, $s1
    a3 = sp;                                                    // 0x00706350: move $a3, $sp
    func_00709cf8();  // 709cf8                                 // 0x00706354: jal 0x709cf8
    t0 = s0;                                                    // 0x00706358: move $t0, $s0
    a0 = s5;                                                    // 0x0070635c: move $a0, $s5
    if (v0 != 0) goto label_0x7063b8;                           // 0x00706360: bnez $v0, 0x7063b8
    a1 = s0;                                                    // 0x00706364: move $a1, $s0
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x00706368: lw $a2, 0x10($sp)
    v0 = ((unsigned)s2 < (unsigned)a2) ? 1 : 0;                 // 0x0070636c: sltu $v0, $s2, $a2
    func_00714300();  // 714300                                 // 0x00706370: jal 0x714300
    if (v0 != 0) a2 = s2;                                       // 0x00706374: movn $a2, $s2, $v0
    if (v0 < 0) { *(uint32_t*)(s6) = s1; goto label_0x7063b4; } // 0x00706378: bltzl $v0, 0x7063b4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070637c: sw $s1, 0($s6)
    if (v0 != 0) goto label_0x7063a0;                           // 0x00706380: bnez $v0, 0x7063a0
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x00706384: lw $v1, 0x10($sp)
    v0 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x00706388: sltu $v0, $s2, $v1
    if (v0 == 0) { s1 = s1 + v1; goto label_0x7063a4; }         // 0x0070638c: beqzl $v0, 0x7063a4
    /* (delay slot executed only when the branch above is taken) */  // 0x00706390: addu $s1, $s1, $v1
    goto label_0x7063b4;                                        // 0x00706394: b 0x7063b4
    *(uint32_t*)(s6) = s1;                                      // 0x00706398: sw $s1, 0($s6)
    /* nop */                                                   // 0x0070639c: nop 
label_0x7063a0:
    s1 = s1 + v1;                                               // 0x007063a0: addu $s1, $s1, $v1
label_0x7063a4:
    v0 = ((unsigned)s1 < (unsigned)s3) ? 1 : 0;                 // 0x007063a4: sltu $v0, $s1, $s3
    if (v0 != 0) goto label_0x706340;                           // 0x007063a8: bnez $v0, 0x706340
    s0 = s4 + s1;                                               // 0x007063ac: addu $s0, $s4, $s1
label_0x7063b0:
    *(uint32_t*)(s6) = s3;                                      // 0x007063b0: sw $s3, 0($s6)
label_0x7063b4:
    v0 = 0;                                                     // 0x007063b4: move $v0, $zero
label_0x7063b8:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x007063b8: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x007063bc: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x007063c0: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x007063c4: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x007063c8: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x007063cc: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x007063d0: ld $s6, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x007063d4: ld $ra, 0x58($sp)
    return;                                                     // 0x007063d8: jr $ra
    sp = sp + 0x60;                                             // 0x007063dc: addiu $sp, $sp, 0x60
}