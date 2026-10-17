void func_0070bc48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070bc48: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070bc4c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0070bc50: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070bc54: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x0070bc58: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0070bc5c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070bc60: sd $ra, 0x18($sp)
    s0 = *(int32_t*)((s2) + 4);                                 // 0x0070bc64: lw $s0, 4($s2)
    v0 = *(int32_t*)(s1);                                       // 0x0070bc68: lw $v0, 0($s1)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x0070bc6c: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x70bc88;                           // 0x0070bc70: beqz $v0, 0x70bc88
    a0 = s0;                                                    // 0x0070bc74: move $a0, $s0
    func_0070d9f8();  // 70d9f8                                 // 0x0070bc78: jal 0x70d9f8
    /* nop */                                                   // 0x0070bc7c: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70bca4; } // 0x0070bc80: bnezl $v0, 0x70bca4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bc84: ld $s0, 0($sp)
label_0x70bc88:
    a1 = *(int32_t*)((s2) + 8);                                 // 0x0070bc88: lw $a1, 8($s2)
    a2 = s0 << 3;                                               // 0x0070bc8c: sll $a2, $s0, 3
    func_007142b0();  // 7142b0                                 // 0x0070bc90: jal 0x7142b0
    a0 = *(int32_t*)((s1) + 8);                                 // 0x0070bc94: lw $a0, 8($s1)
    *(uint32_t*)((s1) + 4) = s0;                                // 0x0070bc98: sw $s0, 4($s1)
    v0 = 0;                                                     // 0x0070bc9c: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0070bca0: ld $s0, 0($sp)
label_0x70bca4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070bca4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070bca8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070bcac: ld $ra, 0x18($sp)
    return;                                                     // 0x0070bcb0: jr $ra
    sp = sp + 0x20;                                             // 0x0070bcb4: addiu $sp, $sp, 0x20
}