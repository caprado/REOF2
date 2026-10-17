void func_006b1a08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x6e << 16;                                            // 0x006b1a08: lui $a3, 0x6e
    sp = sp + -0x10;                                            // 0x006b1a0c: addiu $sp, $sp, -0x10
    a2 = g_006e0a8c;  // Global at 0x006e0a8c                   // 0x006b1a10: lw $a2, 0xa8c($a3)
    v0 = 0;                                                     // 0x006b1a14: move $v0, $zero
    v1 = ((unsigned)a2 < (unsigned)a0) ? 1 : 0;                 // 0x006b1a18: sltu $v1, $a2, $a0
    if (v1 != 0) goto label_0x6b1aa8;                           // 0x006b1a1c: bnez $v1, 0x6b1aa8
    *(uint64_t*)(sp) = ra;                                      // 0x006b1a20: sd $ra, 0($sp)
    v1 = 2;                                                     // 0x006b1a24: addiu $v1, $zero, 2
    v0 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x006b1a28: sltu $v0, $v1, $a2
    if (v0 == 0) goto label_0x6b1a94;                           // 0x006b1a2c: beqz $v0, 0x6b1a94
    v0 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x006b1a30: sltu $v0, $a1, $a0
    v0 = a0 & 2;                                                // 0x006b1a34: andi $v0, $a0, 2
    if (v0 == 0) goto label_0x6b1a58;                           // 0x006b1a38: beqz $v0, 0x6b1a58
    v0 = -3;                                                    // 0x006b1a3c: addiu $v0, $zero, -3
    v0 = a0 & v0;                                               // 0x006b1a40: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6b1a90;                           // 0x006b1a44: beqz $v0, 0x6b1a90
    v0 = 0;                                                     // 0x006b1a48: move $v0, $zero
    goto label_0x6b1aac;                                        // 0x006b1a4c: b 0x6b1aac
    ra = *(int64_t*)(sp);                                       // 0x006b1a50: ld $ra, 0($sp)
    /* nop */                                                   // 0x006b1a54: nop 
label_0x6b1a58:
    v0 = g_006e0a8c;  // Global at 0x006e0a8c                   // 0x006b1a58: lw $v0, 0xa8c($a3)
label_0x6b1a5c:
    v1 = v1 << 1;                                               // 0x006b1a5c: sll $v1, $v1, 1
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006b1a60: sltu $v0, $v1, $v0
    if (v0 == 0) goto label_0x6b1a90;                           // 0x006b1a64: beqz $v0, 0x6b1a90
    a2 = a0 & v1;                                               // 0x006b1a68: and $a2, $a0, $v1
    /* nop */                                                   // 0x006b1a6c: nop 
    /* nop */                                                   // 0x006b1a70: nop 
    /* nop */                                                   // 0x006b1a74: nop 
    if (a2 == 0) goto label_0x6b1a5c;                           // 0x006b1a78: beqz $a2, 0x6b1a5c
    v0 = *(int32_t*)((a3) + 0xa8c);                             // 0x006b1a7c: lw $v0, 0xa8c($a3)
    v1 = ~v1;                                                   // 0x006b1a80: not $v1, $v1
    v1 = a0 & v1;                                               // 0x006b1a84: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6b1aa8;                           // 0x006b1a88: bnez $v1, 0x6b1aa8
    v0 = 0;                                                     // 0x006b1a8c: move $v0, $zero
label_0x6b1a90:
    v0 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x006b1a90: sltu $v0, $a1, $a0
label_0x6b1a94:
    ra = *(int64_t*)(sp);                                       // 0x006b1a94: ld $ra, 0($sp)
    if (v0 == 0) a0 = a1;                                       // 0x006b1a98: movz $a0, $a1, $v0
    return func_006b1160();  // Tail call                       // 0x006b1a9c: j 0x6b1160
    sp = sp + 0x10;                                             // 0x006b1aa0: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006b1aa4: nop 
label_0x6b1aa8:
    ra = *(int64_t*)(sp);                                       // 0x006b1aa8: ld $ra, 0($sp)
label_0x6b1aac:
    return;                                                     // 0x006b1aac: jr $ra
    sp = sp + 0x10;                                             // 0x006b1ab0: addiu $sp, $sp, 0x10
}