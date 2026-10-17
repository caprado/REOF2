void func_006bea08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bea08: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bea0c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bea10: move $s0, $a0
    if (s0 == 0) goto label_0x6beaa0;                           // 0x006bea14: beqz $s0, 0x6beaa0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bea18: sd $ra, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006bea1c: lw $v1, 0x14($s0)
    v0 = v1 & 4;                                                // 0x006bea20: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x6bea64;                           // 0x006bea24: beqz $v0, 0x6bea64
    v0 = v1 & 8;                                                // 0x006bea28: andi $v0, $v1, 8
    a0 = *(int32_t*)(s0);                                       // 0x006bea2c: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6bea44; }  // 0x006bea30: beqzl $a0, 0x6bea44
    /* (delay slot executed only when the branch above is taken) */  // 0x006bea34: lw $a0, 4($s0)
    func_006e0178();  // 6e0178                                 // 0x006bea38: jal 0x6e0178
    /* nop */                                                   // 0x006bea3c: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006bea40: lw $a0, 4($s0)
label_0x6bea44:
    if (a0 == 0) { *(uint32_t*)((s0) + 4) = 0; goto label_0x6bea58; }  // 0x006bea44: beqzl $a0, 0x6bea58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bea48: sw $zero, 4($s0)
    func_006e0178();  // 6e0178                                 // 0x006bea4c: jal 0x6e0178
    /* nop */                                                   // 0x006bea50: nop 
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006bea54: sw $zero, 4($s0)
label_0x6bea58:
    *(uint32_t*)(s0) = 0;                                       // 0x006bea58: sw $zero, 0($s0)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006bea5c: lw $v1, 0x14($s0)
    v0 = v1 & 8;                                                // 0x006bea60: andi $v0, $v1, 8
label_0x6bea64:
    if (v0 == 0) goto label_0x6bea90;                           // 0x006bea64: beqz $v0, 0x6bea90
    v0 = v1 & 1;                                                // 0x006bea68: andi $v0, $v1, 1
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006bea6c: lw $a0, 0x10($s0)
    if (a0 == 0) { *(uint32_t*)((s0) + 0x10) = 0; goto label_0x6bea88; }  // 0x006bea70: beqzl $a0, 0x6bea88
    /* (delay slot executed only when the branch above is taken) */  // 0x006bea74: sw $zero, 0x10($s0)
    func_006e0178();  // 6e0178                                 // 0x006bea78: jal 0x6e0178
    /* nop */                                                   // 0x006bea7c: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006bea80: lw $v1, 0x14($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006bea84: sw $zero, 0x10($s0)
label_0x6bea88:
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006bea88: sw $zero, 0xc($s0)
    v0 = v1 & 1;                                                // 0x006bea8c: andi $v0, $v1, 1
label_0x6bea90:
    if (v0 == 0) goto label_0x6beaa4;                           // 0x006bea90: beqz $v0, 0x6beaa4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bea94: ld $ra, 0x10($sp)
    func_006e0178();  // 6e0178                                 // 0x006bea98: jal 0x6e0178
    a0 = s0;                                                    // 0x006bea9c: move $a0, $s0
label_0x6beaa0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006beaa0: ld $ra, 0x10($sp)
label_0x6beaa4:
    s0 = *(int64_t*)(sp);                                       // 0x006beaa4: ld $s0, 0($sp)
    return;                                                     // 0x006beaa8: jr $ra
    sp = sp + 0x20;                                             // 0x006beaac: addiu $sp, $sp, 0x20
}