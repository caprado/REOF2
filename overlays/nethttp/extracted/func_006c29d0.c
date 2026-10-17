void func_006c29d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c29d0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006c29d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c29d8: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c29dc: sd $ra, 0x20($sp)
    func_006cd050();  // 6cd050                                 // 0x006c29e0: jal 0x6cd050
    s0 = a0;                                                    // 0x006c29e4: move $s0, $a0
    if (s0 != 0) goto label_0x6c29f8;                           // 0x006c29e8: bnez $s0, 0x6c29f8
    s1 = *(int32_t*)(v0);                                       // 0x006c29ec: lw $s1, 0($v0)
    goto label_0x6c2a9c;                                        // 0x006c29f0: b 0x6c2a9c
    v0 = 0;                                                     // 0x006c29f4: move $v0, $zero
label_0x6c29f8:
    a3 = 0x71 << 16;                                            // 0x006c29f8: lui $a3, 0x71
    a0 = s0 + 0x2c;                                             // 0x006c29fc: addiu $a0, $s0, 0x2c
    a3 = 0x0070a3d0;  // a3 + -0x5c30                           // 0x006c2a00: addiu $a3, $a3, -0x5c30
    a1 = -1;                                                    // 0x006c2a04: addiu $a1, $zero, -1
    a2 = 0x12;                                                  // 0x006c2a08: addiu $a2, $zero, 0x12
    func_006dec98();  // 6dec98                                 // 0x006c2a0c: jal 0x6dec98
    t0 = 0x7f;                                                  // 0x006c2a10: addiu $t0, $zero, 0x7f
    if (v0 > 0) goto label_0x6c2a9c;                            // 0x006c2a14: bgtz $v0, 0x6c2a9c
    v0 = 1;                                                     // 0x006c2a18: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c2a1c: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x6c2a50;                           // 0x006c2a20: beqz $v0, 0x6c2a50
    a0 = s0;                                                    // 0x006c2a24: move $a0, $s0
    a1 = 1;                                                     // 0x006c2a28: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x006c2a2c: move $a2, $zero
    a3 = 0;                                                     // 0x006c2a30: move $a3, $zero
    t0 = 0;                                                     // 0x006c2a34: move $t0, $zero
    /* call function at address in v0 */                        // 0x006c2a38: jalr $v0
    t1 = 1;                                                     // 0x006c2a3c: addiu $t1, $zero, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c2a40: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c2a44: dsra32 $v0, $v0, 0
    if (v0 <= 0) goto label_0x6c2aa0;                           // 0x006c2a48: blez $v0, 0x6c2aa0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c2a4c: ld $ra, 0x20($sp)
label_0x6c2a50:
    a2 = *(int32_t*)((s0) + 0x40);                              // 0x006c2a50: lw $a2, 0x40($s0)
    if (a2 == 0) { v0 = *(int32_t*)(s0); goto label_0x6c2a74; } // 0x006c2a54: beqzl $a2, 0x6c2a74
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2a58: lw $v0, 0($s0)
    a0 = s1;                                                    // 0x006c2a5c: move $a0, $s1
    func_006d4e70();  // 6d4e70                                 // 0x006c2a60: jal 0x6d4e70
    a1 = s0;                                                    // 0x006c2a64: move $a1, $s0
    func_006defa8();  // 6defa8                                 // 0x006c2a68: jal 0x6defa8
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x006c2a6c: lw $a0, 0x40($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006c2a70: lw $v0, 0($s0)
label_0x6c2a74:
    if (v0 == 0) { v0 = 1; goto label_0x6c2a9c; }               // 0x006c2a74: beqzl $v0, 0x6c2a9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2a78: addiu $v0, $zero, 1
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x006c2a7c: lw $v0, 0x20($v0)
    if (v0 == 0) { v0 = 1; goto label_0x6c2a9c; }               // 0x006c2a80: beqzl $v0, 0x6c2a9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2a84: addiu $v0, $zero, 1
    /* call function at address in v0 */                        // 0x006c2a88: jalr $v0
    a0 = s0;                                                    // 0x006c2a8c: move $a0, $s0
    func_006defa8();  // 6defa8                                 // 0x006c2a90: jal 0x6defa8
    a0 = s0;                                                    // 0x006c2a94: move $a0, $s0
    v0 = 1;                                                     // 0x006c2a98: addiu $v0, $zero, 1
label_0x6c2a9c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c2a9c: ld $ra, 0x20($sp)
label_0x6c2aa0:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2aa0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2aa4: ld $s0, 0($sp)
    return;                                                     // 0x006c2aa8: jr $ra
    sp = sp + 0x30;                                             // 0x006c2aac: addiu $sp, $sp, 0x30
}