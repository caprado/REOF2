void func_006d7890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d7890: addiu $sp, $sp, -0x40
    a2 = a0;                                                    // 0x006d7894: move $a2, $a0
    v0 = ((unsigned)a2 < (unsigned)0x8c) ? 1 : 0;               // 0x006d7898: sltiu $v0, $a2, 0x8c
    if (v0 == 0) goto label_0x6d78e8;                           // 0x006d789c: beqz $v0, 0x6d78e8
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d78a0: sd $ra, 0x30($sp)
    if (a2 == 0) goto label_0x6d78d0;                           // 0x006d78a4: beqz $a2, 0x6d78d0
    v1 = 0x18;                                                  // 0x006d78a8: addiu $v1, $zero, 0x18
    a1 = 0x74 << 16;                                            // 0x006d78ac: lui $a1, 0x74
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006d78b0: mult $v1, $a2, $v1
    v0 = 0x00742728;  // a1 + 0x2728                            // 0x006d78b4: addiu $v0, $a1, 0x2728
    v0 = v0 + v1;                                               // 0x006d78b8: addu $v0, $v0, $v1
    a0 = *(int32_t*)((v0) + 8);                                 // 0x006d78bc: lw $a0, 8($v0)
    if (a0 != 0) goto label_0x6d78d8;                           // 0x006d78c0: bnez $a0, 0x6d78d8
    v0 = 0x18;                                                  // 0x006d78c4: addiu $v0, $zero, 0x18
    goto label_0x6d7920;                                        // 0x006d78c8: b 0x6d7920
    a0 = 8;                                                     // 0x006d78cc: addiu $a0, $zero, 8
label_0x6d78d0:
    a1 = 0x74 << 16;                                            // 0x006d78d0: lui $a1, 0x74
    v0 = 0x18;                                                  // 0x006d78d4: addiu $v0, $zero, 0x18
label_0x6d78d8:
    v1 = 0x00742728;  // a1 + 0x2728                            // 0x006d78d8: addiu $v1, $a1, 0x2728
    v0 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x006d78dc: mult $v0, $a2, $v0
    goto label_0x6d7938;                                        // 0x006d78e0: b 0x6d7938
    v0 = v0 + v1;                                               // 0x006d78e4: addu $v0, $v0, $v1
label_0x6d78e8:
    v0 = 0x74 << 16;                                            // 0x006d78e8: lui $v0, 0x74
    a0 = g_00743970;  // Global at 0x00743970                   // 0x006d78ec: lw $a0, 0x3970($v0)
    if (a0 == 0) goto label_0x6d7934;                           // 0x006d78f0: beqz $a0, 0x6d7934
    v1 = sp + 0x10;                                             // 0x006d78f4: addiu $v1, $sp, 0x10
    v0 = 3;                                                     // 0x006d78f8: addiu $v0, $zero, 3
    *(uint32_t*)(sp) = v0;                                      // 0x006d78fc: sw $v0, 0($sp)
    a1 = sp;                                                    // 0x006d7900: move $a1, $sp
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006d7904: sw $v1, 4($sp)
    func_006d5aa0();  // 6d5aa0                                 // 0x006d7908: jal 0x6d5aa0
    *(uint32_t*)((sp) + 0x18) = a2;                             // 0x006d790c: sw $a2, 0x18($sp)
    if (v0 == 0) goto label_0x6d7920;                           // 0x006d7910: beqz $v0, 0x6d7920
    a0 = 8;                                                     // 0x006d7914: addiu $a0, $zero, 8
    goto label_0x6d7938;                                        // 0x006d7918: b 0x6d7938
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006d791c: lw $v0, 4($v0)
label_0x6d7920:
    a1 = 0x67;                                                  // 0x006d7920: addiu $a1, $zero, 0x67
    a2 = 0x65;                                                  // 0x006d7924: addiu $a2, $zero, 0x65
    a3 = 0;                                                     // 0x006d7928: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d792c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d7930: move $t0, $zero
label_0x6d7934:
    v0 = 0;                                                     // 0x006d7934: move $v0, $zero
label_0x6d7938:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d7938: ld $ra, 0x30($sp)
    return;                                                     // 0x006d793c: jr $ra
    sp = sp + 0x40;                                             // 0x006d7940: addiu $sp, $sp, 0x40
}