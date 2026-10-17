void func_00172e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00172e60: addiu $sp, $sp, -0x30
    v1 = a0 + 0x9a0;                                            // 0x00172e64: addiu $v1, $a0, 0x9a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00172e68: sd $s0, 0x10($sp)
    a1 = -4;                                                    // 0x00172e6c: addiu $a1, $zero, -4
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00172e70: sd $s1, 0x18($sp)
    v0 = 0;                                                     // 0x00172e74: move $v0, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00172e78: sd $ra, 0x20($sp)
    s0 = *(int32_t*)((v1) + 0x50);                              // 0x00172e7c: lw $s0, 0x50($v1)
    if (s0 == a1) goto label_0x172eb8;                          // 0x00172e80: beq $s0, $a1, 0x172eb8
    s1 = *(int32_t*)((v1) + 0x54);                              // 0x00172e84: lw $s1, 0x54($v1)
    a2 = sp + 4;                                                // 0x00172e88: addiu $a2, $sp, 4
    func_00176010();  // 176010                                 // 0x00172e8c: jal 0x176010
    a1 = sp;                                                    // 0x00172e90: move $a1, $sp
    v0 = 0;                                                     // 0x00172e94: move $v0, $zero
    v1 = *(int32_t*)(sp);                                       // 0x00172e98: lw $v1, 0($sp)
    a2 = s0;                                                    // 0x00172e9c: move $a2, $s0
    a3 = s1;                                                    // 0x00172ea0: move $a3, $s1
    if (v1 < 0) goto label_0x172eb8;                            // 0x00172ea4: bltz $v1, 0x172eb8
    a0 = v1;                                                    // 0x00172ea8: move $a0, $v1
    func_0014fea8();  // 14fea8                                 // 0x00172eac: jal 0x14fea8
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00172eb0: lw $a1, 4($sp)
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00172eb4: sltiu $v0, $v0, 1
label_0x172eb8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00172eb8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00172ebc: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00172ec0: ld $ra, 0x20($sp)
    return;                                                     // 0x00172ec4: jr $ra
    sp = sp + 0x30;                                             // 0x00172ec8: addiu $sp, $sp, 0x30
}