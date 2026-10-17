void func_00162f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00162f80: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00162f84: sd $s0, 0($sp)
    s0 = a0 + 0x1ec;                                            // 0x00162f88: addiu $s0, $a0, 0x1ec
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00162f8c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00162f90: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00162f94: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00162f98: sd $ra, 0x20($sp)
    func_001630e0();  // 1630e0                                 // 0x00162f9c: jal 0x1630e0
    s3 = *(int32_t*)((a0) + 0x40);                              // 0x00162fa0: lw $s3, 0x40($a0)
    a0 = s0;                                                    // 0x00162fa4: move $a0, $s0
    s2 = *(int32_t*)((s0) + 0x14);                              // 0x00162fa8: lw $s2, 0x14($s0)
    s1 = *(int32_t*)((s0) + 0xc);                               // 0x00162fac: lw $s1, 0xc($s0)
    func_00163100();  // 163100                                 // 0x00162fb0: jal 0x163100
    s0 = *(int32_t*)((s0) + 0x10);                              // 0x00162fb4: lw $s0, 0x10($s0)
    v1 = 1;                                                     // 0x00162fb8: addiu $v1, $zero, 1
    if (v0 != v1) { s0 = *(int64_t*)(sp); goto label_0x163018; }  // 0x00162fbc: bnel $v0, $v1, 0x163018
    /* (delay slot executed only when the branch above is taken) */  // 0x00162fc0: ld $s0, 0($sp)
    if (s2 == 0) { v1 = *(int32_t*)(s1); goto label_0x162fd8; } // 0x00162fc4: beqzl $s2, 0x162fd8
    /* (delay slot executed only when the branch above is taken) */  // 0x00162fc8: lw $v1, 0($s1)
    func_00162c08();  // 162c08                                 // 0x00162fcc: jal 0x162c08
    a0 = s2;                                                    // 0x00162fd0: move $a0, $s2
    v1 = *(int32_t*)(s1);                                       // 0x00162fd4: lw $v1, 0($s1)
label_0x162fd8:
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x00162fd8: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x00162fdc: jalr $v0
    a0 = s1;                                                    // 0x00162fe0: move $a0, $s1
    a0 = s3;                                                    // 0x00162fe4: move $a0, $s3
    a1 = s0 + 0xc0;                                             // 0x00162fe8: addiu $a1, $s0, 0xc0
    s0 = *(int64_t*)(sp);                                       // 0x00162fec: ld $s0, 0($sp)
    a2 = s1;                                                    // 0x00162ff0: move $a2, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00162ff4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00162ff8: ld $s2, 0x10($sp)
    a3 = 0;                                                     // 0x00162ffc: move $a3, $zero
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00163000: ld $s3, 0x18($sp)
    t0 = 0;                                                     // 0x00163004: move $t0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00163008: ld $ra, 0x20($sp)
    return func_00169cb0();  // Tail call                       // 0x0016300c: j 0x169cb0
    sp = sp + 0x30;                                             // 0x00163010: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x00163014: nop 
label_0x163018:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00163018: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016301c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00163020: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00163024: ld $ra, 0x20($sp)
    return;                                                     // 0x00163028: jr $ra
    sp = sp + 0x30;                                             // 0x0016302c: addiu $sp, $sp, 0x30
}