void func_006b9990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x76 << 16;                                            // 0x006b9990: lui $a3, 0x76
    sp = sp + -0x10;                                            // 0x006b9994: addiu $sp, $sp, -0x10
    a2 = g_0076190c;  // Global at 0x0076190c                   // 0x006b9998: lw $a2, 0x190c($a3)
    v0 = 0;                                                     // 0x006b999c: move $v0, $zero
    v1 = ((unsigned)a2 < (unsigned)a0) ? 1 : 0;                 // 0x006b99a0: sltu $v1, $a2, $a0
    if (v1 != 0) goto label_0x6b9a30;                           // 0x006b99a4: bnez $v1, 0x6b9a30
    *(uint64_t*)(sp) = ra;                                      // 0x006b99a8: sd $ra, 0($sp)
    v1 = 2;                                                     // 0x006b99ac: addiu $v1, $zero, 2
    v0 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x006b99b0: sltu $v0, $v1, $a2
    if (v0 == 0) goto label_0x6b9a1c;                           // 0x006b99b4: beqz $v0, 0x6b9a1c
    v0 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x006b99b8: sltu $v0, $a1, $a0
    v0 = a0 & 2;                                                // 0x006b99bc: andi $v0, $a0, 2
    if (v0 == 0) goto label_0x6b99e0;                           // 0x006b99c0: beqz $v0, 0x6b99e0
    v0 = -3;                                                    // 0x006b99c4: addiu $v0, $zero, -3
    v0 = a0 & v0;                                               // 0x006b99c8: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6b9a18;                           // 0x006b99cc: beqz $v0, 0x6b9a18
    v0 = 0;                                                     // 0x006b99d0: move $v0, $zero
    goto label_0x6b9a34;                                        // 0x006b99d4: b 0x6b9a34
    ra = *(int64_t*)(sp);                                       // 0x006b99d8: ld $ra, 0($sp)
    /* nop */                                                   // 0x006b99dc: nop 
label_0x6b99e0:
    v0 = g_0076190c;  // Global at 0x0076190c                   // 0x006b99e0: lw $v0, 0x190c($a3)
label_0x6b99e4:
    v1 = v1 << 1;                                               // 0x006b99e4: sll $v1, $v1, 1
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006b99e8: sltu $v0, $v1, $v0
    if (v0 == 0) goto label_0x6b9a18;                           // 0x006b99ec: beqz $v0, 0x6b9a18
    a2 = a0 & v1;                                               // 0x006b99f0: and $a2, $a0, $v1
    /* nop */                                                   // 0x006b99f4: nop 
    /* nop */                                                   // 0x006b99f8: nop 
    /* nop */                                                   // 0x006b99fc: nop 
    if (a2 == 0) goto label_0x6b99e4;                           // 0x006b9a00: beqz $a2, 0x6b99e4
    v0 = *(int32_t*)((a3) + 0x190c);                            // 0x006b9a04: lw $v0, 0x190c($a3)
    v1 = ~v1;                                                   // 0x006b9a08: not $v1, $v1
    v1 = a0 & v1;                                               // 0x006b9a0c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6b9a30;                           // 0x006b9a10: bnez $v1, 0x6b9a30
    v0 = 0;                                                     // 0x006b9a14: move $v0, $zero
label_0x6b9a18:
    v0 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x006b9a18: sltu $v0, $a1, $a0
label_0x6b9a1c:
    ra = *(int64_t*)(sp);                                       // 0x006b9a1c: ld $ra, 0($sp)
    if (v0 == 0) a0 = a1;                                       // 0x006b9a20: movz $a0, $a1, $v0
    return func_006b90e8();  // Tail call                       // 0x006b9a24: j 0x6b90e8
    sp = sp + 0x10;                                             // 0x006b9a28: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006b9a2c: nop 
label_0x6b9a30:
    ra = *(int64_t*)(sp);                                       // 0x006b9a30: ld $ra, 0($sp)
label_0x6b9a34:
    return;                                                     // 0x006b9a34: jr $ra
    sp = sp + 0x10;                                             // 0x006b9a38: addiu $sp, $sp, 0x10
}