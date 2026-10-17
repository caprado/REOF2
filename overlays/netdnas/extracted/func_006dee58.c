void func_006dee58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006dee58: addiu $sp, $sp, -0x20
    v0 = 0x102;                                                 // 0x006dee5c: addiu $v0, $zero, 0x102
    *(uint64_t*)(sp) = s0;                                      // 0x006dee60: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006dee64: sd $ra, 0x10($sp)
    s0 = a3;                                                    // 0x006dee68: move $s0, $a3
    if (a1 != v0) goto label_0x6deecc;                          // 0x006dee6c: bne $a1, $v0, 0x6deecc
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006dee70: lw $a0, 8($a0)
    if (a2 != 0) { v1 = *(int32_t*)((a0) + 0x40); goto label_0x6dee84; }  // 0x006dee74: bnezl $a2, 0x6dee84
    /* (delay slot executed only when the branch above is taken) */  // 0x006dee78: lw $v1, 0x40($a0)
    goto label_0x6deea4;                                        // 0x006dee7c: b 0x6deea4
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006dee80: lw $v0, 0x54($a0)
label_0x6dee84:
    a0 = *(int32_t*)((a0) + 0x50);                              // 0x006dee84: lw $a0, 0x50($a0)
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x006dee88: slt $v0, $v1, $a2
    if (v0 != 0) a2 = v1;                                       // 0x006dee8c: movn $a2, $v1, $v0
    if (a0 == 0) goto label_0x6deea4;                           // 0x006dee90: beqz $a0, 0x6deea4
    v0 = 0;                                                     // 0x006dee94: move $v0, $zero
    v0 = a2 << 2;                                               // 0x006dee98: sll $v0, $a2, 2
    v0 = v0 + a0;                                               // 0x006dee9c: addu $v0, $v0, $a0
    v0 = *(int32_t*)((v0) + -4);                                // 0x006deea0: lw $v0, -4($v0)
label_0x6deea4:
    if (v0 == 0) { v0 = 0x75 << 16; goto label_0x6deebc; }      // 0x006deea4: beqzl $v0, 0x6deebc
    /* (delay slot executed only when the branch above is taken) */  // 0x006deea8: lui $v0, 0x75
    v0 = *(int32_t*)(v0);                                       // 0x006deeac: lw $v0, 0($v0)
    if (v0 != 0) { v0 = *(int32_t*)((v0) + 4); goto label_0x6deec0; }  // 0x006deeb0: bnezl $v0, 0x6deec0
    /* (delay slot executed only when the branch above is taken) */  // 0x006deeb4: lw $v0, 4($v0)
    v0 = 0x75 << 16;                                            // 0x006deeb8: lui $v0, 0x75
label_0x6deebc:
    v0 = 0x0074d578;  // v0 + -0x2a88                           // 0x006deebc: addiu $v0, $v0, -0x2a88
label_0x6deec0:
    *(uint32_t*)(s0) = v0;                                      // 0x006deec0: sw $v0, 0($s0)
    goto label_0x6def04;                                        // 0x006deec4: b 0x6def04
    v0 = 0;                                                     // 0x006deec8: move $v0, $zero
label_0x6deecc:
    v0 = 0x103;                                                 // 0x006deecc: addiu $v0, $zero, 0x103
    if (a1 != v0) goto label_0x6def04;                          // 0x006deed0: bne $a1, $v0, 0x6def04
    v0 = 2;                                                     // 0x006deed4: addiu $v0, $zero, 2
    func_006c4338();  // 6c4338                                 // 0x006deed8: jal 0x6c4338
    a0 = a0 + 4;                                                // 0x006deedc: addiu $a0, $a0, 4
    v1 = v0;                                                    // 0x006deee0: move $v1, $v0
    a0 = -1;                                                    // 0x006deee4: addiu $a0, $zero, -1
    a1 = v1 + 7;                                                // 0x006deee8: addiu $a1, $v1, 7
    v0 = 0;                                                     // 0x006deeec: move $v0, $zero
    v1 = v1 + 0xe;                                              // 0x006deef0: addiu $v1, $v1, 0xe
    a0 = (a0 < a1) ? 1 : 0;                                     // 0x006deef4: slt $a0, $a0, $a1
    if (a0 != 0) v1 = a1;                                       // 0x006deef8: movn $v1, $a1, $a0
    v1 = v1 >> 3;                                               // 0x006deefc: sra $v1, $v1, 3
    *(uint32_t*)(s0) = v1;                                      // 0x006def00: sw $v1, 0($s0)
label_0x6def04:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006def04: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006def08: ld $s0, 0($sp)
    return;                                                     // 0x006def0c: jr $ra
    sp = sp + 0x20;                                             // 0x006def10: addiu $sp, $sp, 0x20
}