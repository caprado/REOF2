void func_001251d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x60;                                            // 0x001251d8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001251dc: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x001251e0: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x001251e4: sd $s4, 0x30($sp)
    s4 = a0;                                                    // 0x001251e8: move $s4, $a0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x001251ec: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x001251f0: sd $s6, 0x40($sp)
    s6 = s4 + 0x48;                                             // 0x001251f4: addiu $s6, $s4, 0x48
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x001251f8: sd $fp, 0x50($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x001251fc: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00125200: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00125204: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00125208: sd $ra, 0x58($sp)
    s1 = *(int32_t*)((s6) + 0x10);                              // 0x0012520c: lw $s1, 0x10($s6)
    s2 = *(int32_t*)((s6) + 0x28);                              // 0x00125210: lw $s2, 0x28($s6)
    if (s1 == 0) { /* break (trap) */ goto label_0x12521c; }    // 0x00125214: beqzl $s1, 0x12521c
    /* (delay slot executed only when the branch above is taken) */  // 0x00125218: break 0, 7
label_0x12521c:
    s2 = s2 + s1;                                               // 0x0012521c: addu $s2, $s2, $s1
    v0 = *(int32_t*)((s4) + 0x44);                              // 0x00125220: lw $v0, 0x44($s4)
    s2 = s2 + -1;                                               // 0x00125224: addiu $s2, $s2, -1
    s7 = *(int32_t*)((s4) + 0x40);                              // 0x00125228: lw $s7, 0x40($s4)
    lo = s2 / s1; hi = s2 % s1;                                 // 0x0012522c: div $zero, $s2, $s1
    a0 = *(int32_t*)((s4) + 8);                                 // 0x00125230: lw $a0, 8($s4)
    fp = *(int32_t*)((s6) + 0x14);                              // 0x00125234: lw $fp, 0x14($s6)
    *(uint32_t*)(sp) = v0;                                      // 0x00125238: sw $v0, 0($sp)
    s3 = *(int32_t*)((s6) + 0xc);                               // 0x0012523c: lw $s3, 0xc($s6)
    s0 = hi;                                                    // 0x00125240: mfhi $s0
    s2 = lo;                                                    // 0x00125244: mflo $s2
    func_00134d20();  // 134d20                                 // 0x00125248: jal 0x134d20
    s5 = *(int32_t*)((s6) + 0x20);                              // 0x0012524c: lw $s5, 0x20($s6)
    v1 = *(int32_t*)((s6) + 8);                                 // 0x00125250: lw $v1, 8($s6)
    s0 = s1 - s0;                                               // 0x00125254: subu $s0, $s1, $s0
    s1 = lo = (uint64_t)v0 * s1; hi = high32;                   // 0x00125258: mult $s1, $v0, $s1
    s2 = lo = (uint64_t)s2 * v1; hi = high32;                   // 0x0012525c: mult $s2, $s2, $v1
    s0 = s0 + -1;                                               // 0x00125260: addiu $s0, $s0, -1
    s3 = lo1 = (uint64_t)v0 * s3; hi1 = high32;                 // 0x00125264: mult1 $s3, $v0, $s3
    if (v1 == 0) { /* break (trap) */ goto label_0x125270; }    // 0x00125268: beqzl $v1, 0x125270
    /* (delay slot executed only when the branch above is taken) */  // 0x0012526c: break 0, 7
label_0x125270:
    a0 = 2;                                                     // 0x00125270: addiu $a0, $zero, 2
    lo = s1 / v1; hi = s1 % v1;                                 // 0x00125274: div $zero, $s1, $v1
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x00125278: slt $v0, $v0, $s2
    *(uint32_t*)((s4) + 0x94) = s3;                             // 0x0012527c: sw $s3, 0x94($s4)
    s1 = lo;                                                    // 0x00125280: mflo $s1
    s0 = s1 - s0;                                               // 0x00125284: subu $s0, $s1, $s0
    if (v0 != 0) s0 = s1;                                       // 0x00125288: movn $s0, $s1, $v0
    s5 = s5 + s0;                                               // 0x0012528c: addu $s5, $s5, $s0
    *(uint32_t*)((s4) + 0x90) = s0;                             // 0x00125290: sw $s0, 0x90($s4)
    v0 = (s5 < s7) ? 1 : 0;                                     // 0x00125294: slt $v0, $s5, $s7
    if (v0 != 0) goto label_0x125328;                           // 0x00125298: bnez $v0, 0x125328
    s5 = s5 - s7;                                               // 0x0012529c: subu $s5, $s5, $s7
    v0 = v1;                                                    // 0x001252a0: move $v0, $v1
    if (v0 != a0) goto label_0x1252e8;                          // 0x001252a4: bne $v0, $a0, 0x1252e8
    a0 = fp;                                                    // 0x001252a8: move $a0, $fp
    fp = *(int64_t*)((sp) + 0x50);                              // 0x001252ac: ld $fp, 0x50($sp)
    a1 = s7;                                                    // 0x001252b0: move $a1, $s7
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x001252b4: ld $s7, 0x48($sp)
    a3 = s5;                                                    // 0x001252b8: move $a3, $s5
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x001252bc: ld $s5, 0x38($sp)
    a2 = *(int32_t*)(sp);                                       // 0x001252c0: lw $a2, 0($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001252c4: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x001252c8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001252cc: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x001252d0: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x001252d4: ld $s4, 0x30($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x001252d8: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x001252dc: ld $ra, 0x58($sp)
    return func_00125148();  // Tail call                       // 0x001252e0: j 0x125148
    sp = sp + 0x60;                                             // 0x001252e4: addiu $sp, $sp, 0x60
label_0x1252e8:
    fp = *(int64_t*)((sp) + 0x50);                              // 0x001252e8: ld $fp, 0x50($sp)
    a1 = s7;                                                    // 0x001252ec: move $a1, $s7
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x001252f0: ld $s7, 0x48($sp)
    a3 = s5;                                                    // 0x001252f4: move $a3, $s5
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x001252f8: ld $s5, 0x38($sp)
    a2 = *(int32_t*)(sp);                                       // 0x001252fc: lw $a2, 0($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00125300: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00125304: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00125308: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0012530c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00125310: ld $s4, 0x30($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00125314: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x00125318: ld $ra, 0x58($sp)
    return func_001251b8();  // Tail call                       // 0x0012531c: j 0x1251b8
    sp = sp + 0x60;                                             // 0x00125320: addiu $sp, $sp, 0x60
    /* nop */                                                   // 0x00125324: nop 
label_0x125328:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00125328: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0012532c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00125330: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00125334: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00125338: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0012533c: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00125340: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00125344: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x00125348: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0012534c: ld $ra, 0x58($sp)
    return;                                                     // 0x00125350: jr $ra
    sp = sp + 0x60;                                             // 0x00125354: addiu $sp, $sp, 0x60
}