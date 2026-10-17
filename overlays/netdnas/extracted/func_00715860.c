void func_00715860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00715860: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00715864: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x00715868: move $s7, $a0
    a0 = a3;                                                    // 0x0071586c: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x00715870: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00715874: sd $s1, 8($sp)
    s0 = 0;                                                     // 0x00715878: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071587c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00715880: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x00715884: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715888: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x0071588c: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00715890: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x00715894: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00715898: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x0071589c: sd $fp, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x007158a0: sd $ra, 0x48($sp)
    func_007150d0();  // 7150d0                                 // 0x007158a4: jal 0x7150d0
    s6 = a1;                                                    // 0x007158a8: move $s6, $a1
    s2 = v0;                                                    // 0x007158ac: move $s2, $v0
    s1 = (unsigned)s2 >> 0x1c;                                  // 0x007158b0: srl $s1, $s2, 0x1c
    if (s1 == 0) { s0 = *(int64_t*)(sp); goto label_0x715908; } // 0x007158b4: beqzl $s1, 0x715908
    /* (delay slot executed only when the branch above is taken) */  // 0x007158b8: ld $s0, 0($sp)
    v0 = 0x74 << 16;                                            // 0x007158bc: lui $v0, 0x74
    fp = 0x007469e0;  // v0 + 0x69e0                            // 0x007158c0: addiu $fp, $v0, 0x69e0
    v1 = s0 << 2;                                               // 0x007158c4: sll $v1, $s0, 2
label_0x7158c8:
    s0 = s0 + 1;                                                // 0x007158c8: addiu $s0, $s0, 1
    v1 = s2 >> v1;                                              // 0x007158cc: srav $v1, $s2, $v1
    a0 = s7;                                                    // 0x007158d0: move $a0, $s7
    v1 = v1 & 0xf;                                              // 0x007158d4: andi $v1, $v1, 0xf
    a1 = s6;                                                    // 0x007158d8: move $a1, $s6
    v1 = v1 << 2;                                               // 0x007158dc: sll $v1, $v1, 2
    a2 = s5;                                                    // 0x007158e0: move $a2, $s5
    v1 = v1 + fp;                                               // 0x007158e4: addu $v1, $v1, $fp
    a3 = s4;                                                    // 0x007158e8: move $a3, $s4
    v0 = *(int32_t*)(v1);                                       // 0x007158ec: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x007158f0: jalr $v0
    t0 = s3;                                                    // 0x007158f4: move $t0, $s3
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x007158f8: slt $v1, $s0, $s1
    if (v1 != 0) goto label_0x7158c8;                           // 0x007158fc: bnez $v1, 0x7158c8
    v1 = s0 << 2;                                               // 0x00715900: sll $v1, $s0, 2
    s0 = *(int64_t*)(sp);                                       // 0x00715904: ld $s0, 0($sp)
label_0x715908:
    v0 = 0;                                                     // 0x00715908: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071590c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715910: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715914: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00715918: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0071591c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00715920: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00715924: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x00715928: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0071592c: ld $ra, 0x48($sp)
    return;                                                     // 0x00715930: jr $ra
    sp = sp + 0x50;                                             // 0x00715934: addiu $sp, $sp, 0x50
}