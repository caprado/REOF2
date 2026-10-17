void func_006db4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006db4b0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006db4b4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006db4b8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006db4bc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006db4c0: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db4c4: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006db4c8: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006db4cc: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006db4d0: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006db4d4: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006db4d8: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006db4dc: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006db4e0: move $s3, $t0
    if (v0 == 0) goto label_0x6db528;                           // 0x006db4e4: beqz $v0, 0x6db528
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006db4e8: sd $ra, 0x30($sp)
    s2 = 0x9f8 << 16;                                           // 0x006db4ec: lui $s2, 0x9f8
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006db4f0: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006db4f4: subu $a0, $s0, $s5
label_0x6db4f8:
    a1 = s4;                                                    // 0x006db4f8: move $a1, $s4
    func_006db330();  // 6db330                                 // 0x006db4fc: jal 0x6db330
    a2 = s3;                                                    // 0x006db500: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6db51c; }          // 0x006db504: blezl $v0, 0x6db51c
    /* (delay slot executed only when the branch above is taken) */  // 0x006db508: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006db50c: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x006db510: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006db514: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006db518: addiu $s0, $s0, 4
label_0x6db51c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db51c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6db4f8;                           // 0x006db520: bnez $v0, 0x6db4f8
    a0 = s0 - s5;                                               // 0x006db524: subu $a0, $s0, $s5
label_0x6db528:
    s0 = *(int64_t*)(sp);                                       // 0x006db528: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006db52c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006db530: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006db534: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006db538: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006db53c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006db540: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006db544: ld $ra, 0x30($sp)
    return;                                                     // 0x006db548: jr $ra
    sp = sp + 0x40;                                             // 0x006db54c: addiu $sp, $sp, 0x40
}