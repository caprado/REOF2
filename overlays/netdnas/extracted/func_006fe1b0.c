void func_006fe1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fe1b0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006fe1b4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006fe1b8: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fe1bc: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fe1c0: sd $s2, 0x20($sp)
    s3 = t0;                                                    // 0x006fe1c4: move $s3, $t0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fe1c8: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006fe1cc: move $s2, $a3
    s1 = a2;                                                    // 0x006fe1d0: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fe1d4: sd $ra, 0x40($sp)
    func_006d7890();  // 6d7890                                 // 0x006fe1d8: jal 0x6d7890
    a0 = a1;                                                    // 0x006fe1dc: move $a0, $a1
    if (v0 != 0) goto label_0x6fe208;                           // 0x006fe1e0: bnez $v0, 0x6fe208
    a0 = s0;                                                    // 0x006fe1e4: move $a0, $s0
    a0 = 0xb;                                                   // 0x006fe1e8: addiu $a0, $zero, 0xb
    a1 = 0xe4;                                                  // 0x006fe1ec: addiu $a1, $zero, 0xe4
    a2 = 0xa3;                                                  // 0x006fe1f0: addiu $a2, $zero, 0xa3
    a3 = 0;                                                     // 0x006fe1f4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fe1f8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fe1fc: move $t0, $zero
    goto label_0x6fe21c;                                        // 0x006fe200: b 0x6fe21c
    v0 = 0;                                                     // 0x006fe204: move $v0, $zero
label_0x6fe208:
    a1 = v0;                                                    // 0x006fe208: move $a1, $v0
    a2 = s1;                                                    // 0x006fe20c: move $a2, $s1
    a3 = s2;                                                    // 0x006fe210: move $a3, $s2
    func_006fe238();  // 6fe238                                 // 0x006fe214: jal 0x6fe238
    t0 = s3;                                                    // 0x006fe218: move $t0, $s3
label_0x6fe21c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fe21c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fe220: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fe224: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe228: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe22c: ld $s0, 0($sp)
    return;                                                     // 0x006fe230: jr $ra
    sp = sp + 0x50;                                             // 0x006fe234: addiu $sp, $sp, 0x50
}