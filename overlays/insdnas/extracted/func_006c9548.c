void func_006c9548() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c9548: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006c954c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c9550: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c9554: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c9558: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c955c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c9560: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c9564: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006c9568: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c956c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006c9570: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c9574: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006c9578: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006c957c: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6c95d8;                           // 0x006c9580: beqz $v0, 0x6c95d8
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006c9584: sd $ra, 0x38($sp)
    s2 = 7 << 16;                                               // 0x006c9588: lui $s2, 7
    s6 = 0xfff8 << 16;                                          // 0x006c958c: lui $s6, 0xfff8
    s2 = 0x0007ffff;  // s2 | 0xffff                            // 0x006c9590: ori $s2, $s2, 0xffff
    a0 = s0 - s5;                                               // 0x006c9594: subu $a0, $s0, $s5
label_0x6c9598:
    a1 = s4;                                                    // 0x006c9598: move $a1, $s4
    func_006d7a78();  // 6d7a78                                 // 0x006c959c: jal 0x6d7a78
    a2 = s3;                                                    // 0x006c95a0: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6c95cc; }          // 0x006c95a4: blezl $v0, 0x6c95cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c95a8: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006c95ac: lw $v0, 0($s0)
    v1 = v0 << 0x13;                                            // 0x006c95b0: sll $v1, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x006c95b4: sra $v0, $v0, 0xd
    v0 = v0 & s2;                                               // 0x006c95b8: and $v0, $v0, $s2
    v1 = v1 & s6;                                               // 0x006c95bc: and $v1, $v1, $s6
    v0 = v0 | v1;                                               // 0x006c95c0: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006c95c4: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006c95c8: addiu $s0, $s0, 4
label_0x6c95cc:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c95cc: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6c9598;                           // 0x006c95d0: bnez $v0, 0x6c9598
    a0 = s0 - s5;                                               // 0x006c95d4: subu $a0, $s0, $s5
label_0x6c95d8:
    s0 = *(int64_t*)(sp);                                       // 0x006c95d8: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006c95dc: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c95e0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c95e4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c95e8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c95ec: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c95f0: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c95f4: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006c95f8: ld $ra, 0x38($sp)
    return;                                                     // 0x006c95fc: jr $ra
    sp = sp + 0x40;                                             // 0x006c9600: addiu $sp, $sp, 0x40
}