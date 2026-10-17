void func_006b8670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b8670: addiu $sp, $sp, -0x40
    v0 = 4;                                                     // 0x006b8674: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b8678: sd $s0, 0x20($sp)
    s0 = sp + 0x10;                                             // 0x006b867c: addiu $s0, $sp, 0x10
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006b8680: sd $s1, 0x28($sp)
    s1 = a1;                                                    // 0x006b8684: move $s1, $a1
    a1 = sp;                                                    // 0x006b8688: move $a1, $sp
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b868c: sd $ra, 0x30($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b8690: sw $v0, 4($sp)
    func_006b8868();  // 6b8868                                 // 0x006b8694: jal 0x6b8868
    *(uint32_t*)(sp) = s0;                                      // 0x006b8698: sw $s0, 0($sp)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x6b86e4; }  // 0x006b869c: bnezl $v0, 0x6b86e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b86a0: ld $s0, 0x20($sp)
    *(uint32_t*)(s1) = 0;                                       // 0x006b86a4: sw $zero, 0($s1)
    t0 = s0;                                                    // 0x006b86a8: move $t0, $s0
    a1 = 0;                                                     // 0x006b86ac: move $a1, $zero
    a3 = 0;                                                     // 0x006b86b0: move $a3, $zero
    a2 = 0x18;                                                  // 0x006b86b4: addiu $a2, $zero, 0x18
label_0x6b86b8:
    v0 = t0 + a1;                                               // 0x006b86b8: addu $v0, $t0, $a1
    a1 = a1 + 1;                                                // 0x006b86bc: addiu $a1, $a1, 1
    v1 = *(uint8_t*)(v0);                                       // 0x006b86c0: lbu $v1, 0($v0)
    a0 = ((unsigned)a1 < (unsigned)4) ? 1 : 0;                  // 0x006b86c4: sltiu $a0, $a1, 4
    v1 = v1 << a2;                                              // 0x006b86c8: sllv $v1, $v1, $a2
    a2 = a2 + -8;                                               // 0x006b86cc: addiu $a2, $a2, -8
    if (a0 != 0) goto label_0x6b86b8;                           // 0x006b86d0: bnez $a0, 0x6b86b8
    a3 = a3 | v1;                                               // 0x006b86d4: or $a3, $a3, $v1
    *(uint32_t*)(s1) = a3;                                      // 0x006b86d8: sw $a3, 0($s1)
    v0 = 0;                                                     // 0x006b86dc: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b86e0: ld $s0, 0x20($sp)
label_0x6b86e4:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006b86e4: ld $s1, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b86e8: ld $ra, 0x30($sp)
    return;                                                     // 0x006b86ec: jr $ra
    sp = sp + 0x40;                                             // 0x006b86f0: addiu $sp, $sp, 0x40
}