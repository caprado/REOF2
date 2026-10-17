void func_006d80a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d80a8: addiu $sp, $sp, -0x30
    v0 = a3;                                                    // 0x006d80ac: move $v0, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d80b0: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006d80b4: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d80b8: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006d80bc: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d80c0: sd $s1, 0x18($sp)
    s1 = a1 ^ s2;                                               // 0x006d80c4: xor $s1, $a1, $s2
    t1 = v0 & 1;                                                // 0x006d80c8: andi $t1, $v0, 1
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006d80cc: sd $ra, 0x28($sp)
    a3 = sp + 8;                                                // 0x006d80d0: addiu $a3, $sp, 8
    a2 = sp + 4;                                                // 0x006d80d4: addiu $a2, $sp, 4
    a1 = sp;                                                    // 0x006d80d8: move $a1, $sp
    t0 = s0 - s1;                                               // 0x006d80dc: subu $t0, $s0, $s1
    v1 = s0 + -0x14;                                            // 0x006d80e0: addiu $v1, $s0, -0x14
    if (t1 == 0) goto label_0x6d80f0;                           // 0x006d80e4: beqz $t1, 0x6d80f0
    a0 = (unsigned)v0 >> 1;                                     // 0x006d80e8: srl $a0, $v0, 1
    v1 = t0 + -0x14;                                            // 0x006d80ec: addiu $v1, $t0, -0x14
label_0x6d80f0:
    if (t1 != 0) { *(uint32_t*)(v1) = 0; goto label_0x6d8130; } // 0x006d80f0: bnezl $t1, 0x6d8130
    /* (delay slot executed only when the branch above is taken) */  // 0x006d80f4: sw $zero, 0($v1)
    *(uint32_t*)(v1) = v1;                                      // 0x006d80f8: sw $v1, 0($v1)
    a1 = sp;                                                    // 0x006d80fc: move $a1, $sp
    func_006d8180();  // 6d8180                                 // 0x006d8100: jal 0x6d8180
    a3 = sp + 8;                                                // 0x006d8104: addiu $a3, $sp, 8
    a0 = s0;                                                    // 0x006d8108: move $a0, $s0
    a2 = *(int32_t*)(sp);                                       // 0x006d810c: lw $a2, 0($sp)
    a1 = a0 + s1;                                               // 0x006d8110: addu $a1, $a0, $s1
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006d8114: lw $t0, 4($sp)
    a3 = s2;                                                    // 0x006d8118: move $a3, $s2
    t1 = *(int32_t*)((sp) + 8);                                 // 0x006d811c: lw $t1, 8($sp)
    func_006d7b20();  // 6d7b20                                 // 0x006d8120: jal 0x6d7b20
    a2 = a0 - a2;                                               // 0x006d8124: subu $a2, $a0, $a2
    goto label_0x6d8158;                                        // 0x006d8128: b 0x6d8158
    /* nop */                                                   // 0x006d812c: nop 
label_0x6d8130:
    func_006d8180();  // 6d8180                                 // 0x006d8130: jal 0x6d8180
    a2 = sp + 4;                                                // 0x006d8134: addiu $a2, $sp, 4
    a0 = s0 - s1;                                               // 0x006d8138: subu $a0, $s0, $s1
    a2 = *(int32_t*)(sp);                                       // 0x006d813c: lw $a2, 0($sp)
    a1 = s0;                                                    // 0x006d8140: move $a1, $s0
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006d8144: lw $t0, 4($sp)
    a3 = s2;                                                    // 0x006d8148: move $a3, $s2
    t1 = *(int32_t*)((sp) + 8);                                 // 0x006d814c: lw $t1, 8($sp)
    func_006d8238();  // 6d8238                                 // 0x006d8150: jal 0x6d8238
    a2 = a0 - a2;                                               // 0x006d8154: subu $a2, $a0, $a2
label_0x6d8158:
    func_00114560();  // 114560                                 // 0x006d8158: jal 0x114560
    a0 = 0;                                                     // 0x006d815c: move $a0, $zero
    func_00114560();  // 114560                                 // 0x006d8160: jal 0x114560
    a0 = 2;                                                     // 0x006d8164: addiu $a0, $zero, 2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d8168: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d816c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d8170: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006d8174: ld $ra, 0x28($sp)
    return;                                                     // 0x006d8178: jr $ra
    sp = sp + 0x30;                                             // 0x006d817c: addiu $sp, $sp, 0x30
}