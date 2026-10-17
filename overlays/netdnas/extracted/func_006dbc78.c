void func_006dbc78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006dbc78: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006dbc7c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006dbc80: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006dbc84: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006dbc88: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dbc8c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006dbc90: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006dbc94: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006dbc98: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006dbc9c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006dbca0: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006dbca4: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006dbca8: move $s3, $t0
    if (v0 == 0) goto label_0x6dbcf0;                           // 0x006dbcac: beqz $v0, 0x6dbcf0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006dbcb0: sd $ra, 0x30($sp)
    s2 = 0xa951 << 16;                                          // 0x006dbcb4: lui $s2, 0xa951
    s2 = 0xa95128c3;  // s2 | 0x28c3                            // 0x006dbcb8: ori $s2, $s2, 0x28c3
    a0 = s0 - s5;                                               // 0x006dbcbc: subu $a0, $s0, $s5
label_0x6dbcc0:
    a1 = s4;                                                    // 0x006dbcc0: move $a1, $s4
    func_006db330();  // 6db330                                 // 0x006dbcc4: jal 0x6db330
    a2 = s3;                                                    // 0x006dbcc8: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6dbce4; }          // 0x006dbccc: blezl $v0, 0x6dbce4
    /* (delay slot executed only when the branch above is taken) */  // 0x006dbcd0: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006dbcd4: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x006dbcd8: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006dbcdc: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006dbce0: addiu $s0, $s0, 4
label_0x6dbce4:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dbce4: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6dbcc0;                           // 0x006dbce8: bnez $v0, 0x6dbcc0
    a0 = s0 - s5;                                               // 0x006dbcec: subu $a0, $s0, $s5
label_0x6dbcf0:
    s0 = *(int64_t*)(sp);                                       // 0x006dbcf0: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006dbcf4: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006dbcf8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006dbcfc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006dbd00: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006dbd04: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006dbd08: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006dbd0c: ld $ra, 0x30($sp)
    return;                                                     // 0x006dbd10: jr $ra
    sp = sp + 0x40;                                             // 0x006dbd14: addiu $sp, $sp, 0x40
}