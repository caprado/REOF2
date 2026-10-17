void func_006bef68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bef68: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bef6c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006bef70: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006bef74: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bef78: sd $ra, 0x20($sp)
    if (s1 == 0) goto label_0x6bf020;                           // 0x006bef7c: beqz $s1, 0x6bf020
    s0 = a0;                                                    // 0x006bef80: move $s0, $a0
    if (s0 != 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6befa4; }  // 0x006bef84: bnezl $s0, 0x6befa4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bef88: lw $a0, 8($s0)
    func_006bf6f8();  // 6bf6f8                                 // 0x006bef8c: jal 0x6bf6f8
    a0 = 0x17;                                                  // 0x006bef90: addiu $a0, $zero, 0x17
    s0 = v0;                                                    // 0x006bef94: move $s0, $v0
    if (s0 == 0) goto label_0x6bf024;                           // 0x006bef98: beqz $s0, 0x6bf024
    v0 = 0;                                                     // 0x006bef9c: move $v0, $zero
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006befa0: lw $a0, 8($s0)
label_0x6befa4:
    if (a0 == 0) goto label_0x6befc4;                           // 0x006befa4: beqz $a0, 0x6befc4
    /* nop */                                                   // 0x006befa8: nop 
    v0 = *(int32_t*)(s0);                                       // 0x006befac: lw $v0, 0($s0)
    v0 = ((unsigned)v0 < (unsigned)0x11) ? 1 : 0;               // 0x006befb0: sltiu $v0, $v0, 0x11
    if (v0 == 0) { a2 = *(int32_t*)((s0) + 8); goto label_0x6befd8; }  // 0x006befb4: beqzl $v0, 0x6befd8
    /* (delay slot executed only when the branch above is taken) */  // 0x006befb8: lw $a2, 8($s0)
    func_006e0178();  // 6e0178                                 // 0x006befbc: jal 0x6e0178
    /* nop */                                                   // 0x006befc0: nop 
label_0x6befc4:
    func_006e0128();  // 6e0128                                 // 0x006befc4: jal 0x6e0128
    a0 = 0x11;                                                  // 0x006befc8: addiu $a0, $zero, 0x11
    if (v0 == 0) goto label_0x6bf020;                           // 0x006befcc: beqz $v0, 0x6bf020
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006befd0: sw $v0, 8($s0)
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006befd4: lw $a2, 8($s0)
label_0x6befd8:
    a0 = s1;                                                    // 0x006befd8: move $a0, $s1
    a1 = 1;                                                     // 0x006befdc: addiu $a1, $zero, 1
    func_006e0b38();  // 6e0b38                                 // 0x006befe0: jal 0x6e0b38
    a3 = 0xe;                                                   // 0x006befe4: addiu $a3, $zero, 0xe
    if (v0 != 0) goto label_0x6bf00c;                           // 0x006befe8: bnez $v0, 0x6bf00c
    a0 = 0xd;                                                   // 0x006befec: addiu $a0, $zero, 0xd
    v0 = 0x17;                                                  // 0x006beff0: addiu $v0, $zero, 0x17
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006beff4: lw $a0, 8($s0)
    func_0010ae00();  // 10ae00                                 // 0x006beff8: jal 0x10ae00
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006beffc: sw $v0, 4($s0)
    *(uint32_t*)(s0) = v0;                                      // 0x006bf000: sw $v0, 0($s0)
    goto label_0x6bf024;                                        // 0x006bf004: b 0x6bf024
    v0 = s0;                                                    // 0x006bf008: move $v0, $s0
label_0x6bf00c:
    a1 = 0xe0;                                                  // 0x006bf00c: addiu $a1, $zero, 0xe0
    a2 = 0x7b;                                                  // 0x006bf010: addiu $a2, $zero, 0x7b
    a3 = 0;                                                     // 0x006bf014: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bf018: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bf01c: move $t0, $zero
label_0x6bf020:
    v0 = 0;                                                     // 0x006bf020: move $v0, $zero
label_0x6bf024:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bf024: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bf028: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf02c: ld $s0, 0($sp)
    return;                                                     // 0x006bf030: jr $ra
    sp = sp + 0x30;                                             // 0x006bf034: addiu $sp, $sp, 0x30
}