void func_006db550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006db550: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006db554: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006db558: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006db55c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006db560: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db564: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006db568: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006db56c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006db570: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006db574: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006db578: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006db57c: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006db580: move $s3, $t0
    if (v0 == 0) goto label_0x6db5c8;                           // 0x006db584: beqz $v0, 0x6db5c8
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006db588: sd $ra, 0x30($sp)
    s2 = 0xa951 << 16;                                          // 0x006db58c: lui $s2, 0xa951
    s2 = 0xa95128c3;  // s2 | 0x28c3                            // 0x006db590: ori $s2, $s2, 0x28c3
    a0 = s0 - s5;                                               // 0x006db594: subu $a0, $s0, $s5
label_0x6db598:
    a1 = s4;                                                    // 0x006db598: move $a1, $s4
    func_006db330();  // 6db330                                 // 0x006db59c: jal 0x6db330
    a2 = s3;                                                    // 0x006db5a0: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6db5bc; }          // 0x006db5a4: blezl $v0, 0x6db5bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006db5a8: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006db5ac: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x006db5b0: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006db5b4: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006db5b8: addiu $s0, $s0, 4
label_0x6db5bc:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db5bc: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6db598;                           // 0x006db5c0: bnez $v0, 0x6db598
    a0 = s0 - s5;                                               // 0x006db5c4: subu $a0, $s0, $s5
label_0x6db5c8:
    s0 = *(int64_t*)(sp);                                       // 0x006db5c8: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006db5cc: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006db5d0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006db5d4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006db5d8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006db5dc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006db5e0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006db5e4: ld $ra, 0x30($sp)
    return;                                                     // 0x006db5e8: jr $ra
    sp = sp + 0x40;                                             // 0x006db5ec: addiu $sp, $sp, 0x40
}