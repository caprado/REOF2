void func_006b2590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b2590: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b2594: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2598: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b259c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b25a0: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b25a4: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b25a8: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b25ac: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006b25b0: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b25b4: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006b25b8: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b25bc: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006b25c0: move $s3, $t0
    if (v0 == 0) goto label_0x6b2608;                           // 0x006b25c4: beqz $v0, 0x6b2608
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b25c8: sd $ra, 0x30($sp)
    s2 = 0xa951 << 16;                                          // 0x006b25cc: lui $s2, 0xa951
    s2 = 0xa95128c3;  // s2 | 0x28c3                            // 0x006b25d0: ori $s2, $s2, 0x28c3
    a0 = s0 - s5;                                               // 0x006b25d4: subu $a0, $s0, $s5
label_0x6b25d8:
    a1 = s4;                                                    // 0x006b25d8: move $a1, $s4
    func_006b1c48();  // 6b1c48                                 // 0x006b25dc: jal 0x6b1c48
    a2 = s3;                                                    // 0x006b25e0: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6b25fc; }          // 0x006b25e4: blezl $v0, 0x6b25fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b25e8: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006b25ec: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x006b25f0: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006b25f4: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006b25f8: addiu $s0, $s0, 4
label_0x6b25fc:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b25fc: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6b25d8;                           // 0x006b2600: bnez $v0, 0x6b25d8
    a0 = s0 - s5;                                               // 0x006b2604: subu $a0, $s0, $s5
label_0x6b2608:
    s0 = *(int64_t*)(sp);                                       // 0x006b2608: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006b260c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b2610: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b2614: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b2618: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b261c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b2620: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b2624: ld $ra, 0x30($sp)
    return;                                                     // 0x006b2628: jr $ra
    sp = sp + 0x40;                                             // 0x006b262c: addiu $sp, $sp, 0x40
}