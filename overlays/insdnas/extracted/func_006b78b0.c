void func_006b78b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b78b0: addiu $sp, $sp, -0x50
    t0 = a1;                                                    // 0x006b78b4: move $t0, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b78b8: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x006b78bc: move $s2, $a2
    a1 = sp + 0x10;                                             // 0x006b78c0: addiu $a1, $sp, 0x10
    a3 = sp;                                                    // 0x006b78c4: move $a3, $sp
    a2 = sp + 0x14;                                             // 0x006b78c8: addiu $a2, $sp, 0x14
    t1 = s2;                                                    // 0x006b78cc: move $t1, $s2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006b78d0: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b78d4: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006b78d8: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b78dc: sd $ra, 0x40($sp)
    func_006bb1c8();  // 6bb1c8                                 // 0x006b78e0: jal 0x6bb1c8
    s3 = a0;                                                    // 0x006b78e4: move $s3, $a0
    if (v0 != 0) goto label_0x6b7978;                           // 0x006b78e8: bnez $v0, 0x6b7978
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b78ec: ld $s0, 0x20($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006b78f0: lw $v1, 0($s3)
    if (v1 != 0) goto label_0x6b797c;                           // 0x006b78f4: bnez $v1, 0x6b797c
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006b78f8: ld $s1, 0x28($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006b78fc: lw $a1, 0($sp)
    s0 = 0;                                                     // 0x006b7900: move $s0, $zero
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x006b7904: lw $v0, 0x14($sp)
    v1 = *(uint8_t*)(a1);                                       // 0x006b7908: lbu $v1, 0($a1)
    if (v1 != 0) goto label_0x6b7920;                           // 0x006b790c: bnez $v1, 0x6b7920
    s1 = v0 + 4;                                                // 0x006b7910: addiu $s1, $v0, 4
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x006b7914: lbu $v0, 1($a1)
    if (v0 == 0) goto label_0x6b796c;                           // 0x006b7918: beqz $v0, 0x6b796c
    v1 = s0 + s1;                                               // 0x006b791c: addu $v1, $s0, $s1
label_0x6b7920:
    a2 = s0 + s1;                                               // 0x006b7920: addu $a2, $s0, $s1
label_0x6b7924:
    a1 = a1 + s0;                                               // 0x006b7924: addu $a1, $a1, $s0
label_0x6b7928:
    a2 = s2 - a2;                                               // 0x006b7928: subu $a2, $s2, $a2
    func_006b78b0();  // 6b78b0                                 // 0x006b792c: jal 0x6b78b0
    a0 = sp + 0x18;                                             // 0x006b7930: addiu $a0, $sp, 0x18
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x6b7978; }  // 0x006b7934: bnezl $v0, 0x6b7978
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7938: ld $s0, 0x20($sp)
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006b793c: lw $v0, 0x18($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006b7940: lw $v1, 0($sp)
    s0 = s0 + v0;                                               // 0x006b7944: addu $s0, $s0, $v0
    a1 = v1;                                                    // 0x006b7948: move $a1, $v1
    v1 = a1 + s0;                                               // 0x006b794c: addu $v1, $a1, $s0
    v0 = *(uint8_t*)(v1);                                       // 0x006b7950: lbu $v0, 0($v1)
    if (v0 != 0) goto label_0x6b7924;                           // 0x006b7954: bnez $v0, 0x6b7924
    a2 = s0 + s1;                                               // 0x006b7958: addu $a2, $s0, $s1
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x006b795c: lbu $v0, 1($v1)
    if (v0 != 0) { a1 = a1 + s0; goto label_0x6b7928; }         // 0x006b7960: bnezl $v0, 0x6b7928
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7964: addu $a1, $a1, $s0
    v1 = s0 + s1;                                               // 0x006b7968: addu $v1, $s0, $s1
label_0x6b796c:
    v0 = 0;                                                     // 0x006b796c: move $v0, $zero
    *(uint32_t*)(s3) = v1;                                      // 0x006b7970: sw $v1, 0($s3)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b7974: ld $s0, 0x20($sp)
label_0x6b7978:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006b7978: ld $s1, 0x28($sp)
label_0x6b797c:
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b797c: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006b7980: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b7984: ld $ra, 0x40($sp)
    return;                                                     // 0x006b7988: jr $ra
    sp = sp + 0x50;                                             // 0x006b798c: addiu $sp, $sp, 0x50
}