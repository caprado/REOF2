void func_006d59e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d59e8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d59ec: sd $s0, 0x10($sp)
    a2 = sp;                                                    // 0x006d59f0: move $a2, $sp
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d59f4: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006d59f8: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d59fc: sd $s1, 0x20($sp)
    func_006d5e38();  // 6d5e38                                 // 0x006d5a00: jal 0x6d5e38
    *(uint32_t*)((s0) + 0xa0) = 0;                              // 0x006d5a04: sw $zero, 0xa0($s0)
    a1 = v0;                                                    // 0x006d5a08: move $a1, $v0
    v1 = *(int32_t*)(a1);                                       // 0x006d5a0c: lw $v1, 0($a1)
    if (v1 != 0) { v0 = *(int32_t*)((v1) + 4); goto label_0x6d5a2c; }  // 0x006d5a10: bnezl $v1, 0x6d5a2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5a14: lw $v0, 4($v1)
    v1 = *(int64_t*)((s0) + 0x80);                              // 0x006d5a18: ld $v1, 0x80($s0)
    v0 = 0;                                                     // 0x006d5a1c: move $v0, $zero
    v1 = v1 + 1;                                                // 0x006d5a20: daddiu $v1, $v1, 1
    goto label_0x6d5a8c;                                        // 0x006d5a24: b 0x6d5a8c
    *(uint64_t*)((s0) + 0x80) = v1;                             // 0x006d5a28: sd $v1, 0x80($s0)
label_0x6d5a2c:
    a0 = v1;                                                    // 0x006d5a2c: move $a0, $v1
    *(uint32_t*)(a1) = v0;                                      // 0x006d5a30: sw $v0, 0($a1)
    func_006e0178();  // 6e0178                                 // 0x006d5a34: jal 0x6e0178
    s1 = *(int32_t*)(v1);                                       // 0x006d5a38: lw $s1, 0($v1)
    v0 = *(int64_t*)((s0) + 0x78);                              // 0x006d5a3c: ld $v0, 0x78($s0)
    v1 = *(int64_t*)((s0) + 0x30);                              // 0x006d5a40: ld $v1, 0x30($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006d5a44: lw $a1, 0xc($s0)
    v0 = v0 + 1;                                                // 0x006d5a48: daddiu $v0, $v0, 1
    v1 = v1 + -1;                                               // 0x006d5a4c: daddiu $v1, $v1, -1
    *(uint64_t*)((s0) + 0x78) = v0;                             // 0x006d5a50: sd $v0, 0x78($s0)
    a0 = ((unsigned)a1 < (unsigned)0x11) ? 1 : 0;               // 0x006d5a54: sltiu $a0, $a1, 0x11
    if (a0 != 0) goto label_0x6d5a88;                           // 0x006d5a58: bnez $a0, 0x6d5a88
    *(uint64_t*)((s0) + 0x30) = v1;                             // 0x006d5a5c: sd $v1, 0x30($s0)
    a1 = (int64_t)a1 << 0x20;                                   // 0x006d5a60: dsll32 $a1, $a1, 0
    a0 = v1 << 8;  // 64-bit                                    // 0x006d5a64: dsll $a0, $v1, 8
    func_001104e8();  // 1104e8                                 // 0x006d5a68: jal 0x1104e8
    a1 = (uint64_t)a1 >> 0x20;                                  // 0x006d5a6c: dsrl32 $a1, $a1, 0
    v1 = *(int64_t*)((s0) + 0x28);                              // 0x006d5a70: ld $v1, 0x28($s0)
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006d5a74: sltu $v1, $v1, $v0
    if (v1 != 0) goto label_0x6d5a8c;                           // 0x006d5a78: bnez $v1, 0x6d5a8c
    v0 = s1;                                                    // 0x006d5a7c: move $v0, $s1
    func_006d5d10();  // 6d5d10                                 // 0x006d5a80: jal 0x6d5d10
    a0 = s0;                                                    // 0x006d5a84: move $a0, $s0
label_0x6d5a88:
    v0 = s1;                                                    // 0x006d5a88: move $v0, $s1
label_0x6d5a8c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d5a8c: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d5a90: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d5a94: ld $s0, 0x10($sp)
    return;                                                     // 0x006d5a98: jr $ra
    sp = sp + 0x40;                                             // 0x006d5a9c: addiu $sp, $sp, 0x40
}