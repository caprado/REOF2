void func_006f7a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f7a30: addiu $sp, $sp, -0x40
    v0 = 0;                                                     // 0x006f7a34: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f7a38: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f7a3c: sd $s1, 0x20($sp)
    s0 = a0;                                                    // 0x006f7a40: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f7a44: sd $ra, 0x30($sp)
    s1 = a1;                                                    // 0x006f7a48: move $s1, $a1
    if (s0 == 0) goto label_0x6f7aa8;                           // 0x006f7a4c: beqz $s0, 0x6f7aa8
    a0 = 0;                                                     // 0x006f7a50: move $a0, $zero
    a0 = s0;                                                    // 0x006f7a54: move $a0, $s0
    a1 = sp;                                                    // 0x006f7a58: move $a1, $sp
    func_006f66f8();  // 6f66f8                                 // 0x006f7a5c: jal 0x6f66f8
    a2 = sp | 4;                                                // 0x006f7a60: ori $a2, $sp, 4
    if (v0 == 0) goto label_0x6f7ab0;                           // 0x006f7a64: beqz $v0, 0x6f7ab0
    v0 = 0;                                                     // 0x006f7a68: move $v0, $zero
    func_006d4268();  // 6d4268                                 // 0x006f7a6c: jal 0x6d4268
    a0 = *(int32_t*)(sp);                                       // 0x006f7a70: lw $a0, 0($sp)
    v1 = v0;                                                    // 0x006f7a74: move $v1, $v0
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x006f7a78: ld $v0, 0x10($s0)
    v0 = v0 & 0xc00;                                            // 0x006f7a7c: andi $v0, $v0, 0xc00
    if (v0 == 0) goto label_0x6f7a94;                           // 0x006f7a80: beqz $v0, 0x6f7a94
    a0 = v1 << 3;                                               // 0x006f7a84: sll $a0, $v1, 3
    v0 = v1 << 6;                                               // 0x006f7a88: sll $v0, $v1, 6
    v0 = v0 - a0;                                               // 0x006f7a8c: subu $v0, $v0, $a0
    a0 = v0 >> 3;                                               // 0x006f7a90: sra $a0, $v0, 3
label_0x6f7a94:
    v0 = *(uint8_t*)((s0) + 0x18);                              // 0x006f7a94: lbu $v0, 0x18($s0)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f7a98: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f7a9c: dsra32 $v0, $v0, 0
    v0 = v0 << 3;                                               // 0x006f7aa0: sll $v0, $v0, 3
    if (v0 == 0) v0 = a0;                                       // 0x006f7aa4: movz $v0, $a0, $v0
label_0x6f7aa8:
    if (s1 != 0) { *(uint32_t*)(s1) = a0; goto label_0x6f7ab0; }  // 0x006f7aa8: bnezl $s1, 0x6f7ab0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7aac: sw $a0, 0($s1)
label_0x6f7ab0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f7ab0: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f7ab4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f7ab8: ld $s0, 0x10($sp)
    return;                                                     // 0x006f7abc: jr $ra
    sp = sp + 0x40;                                             // 0x006f7ac0: addiu $sp, $sp, 0x40
}