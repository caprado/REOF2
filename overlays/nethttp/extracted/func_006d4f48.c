void func_006d4f48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d4f48: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d4f4c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d4f50: sd $s5, 0x50($sp)
    s2 = a2;                                                    // 0x006d4f54: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d4f58: sd $s3, 0x30($sp)
    s5 = a1;                                                    // 0x006d4f5c: move $s5, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d4f60: sd $ra, 0x60($sp)
    s3 = a0;                                                    // 0x006d4f64: move $s3, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d4f68: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d4f6c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d4f70: sd $s0, 0($sp)
    if (s3 == 0) goto label_0x6d4fe8;                           // 0x006d4f74: beqz $s3, 0x6d4fe8
    *(uint32_t*)(s2) = 0;                                       // 0x006d4f78: sw $zero, 0($s2)
    s4 = *(int32_t*)(s3);                                       // 0x006d4f7c: lw $s4, 0($s3)
    if (s4 <= 0) goto label_0x6d4fe8;                           // 0x006d4f80: blez $s4, 0x6d4fe8
    s1 = 0;                                                     // 0x006d4f84: move $s1, $zero
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006d4f88: lw $v1, 4($s3)
    /* nop */                                                   // 0x006d4f8c: nop 
label_0x6d4f90:
    v0 = s1 << 2;                                               // 0x006d4f90: sll $v0, $s1, 2
    v0 = v0 + v1;                                               // 0x006d4f94: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006d4f98: lw $s0, 0($v0)
    if (s0 == 0) { s1 = s1 + 1; goto label_0x6d4fdc; }          // 0x006d4f9c: beqzl $s0, 0x6d4fdc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4fa0: addiu $s1, $s1, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4fa4: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6d4fd8;                           // 0x006d4fa8: beqz $v0, 0x6d4fd8
    a0 = s2;                                                    // 0x006d4fac: move $a0, $s2
    func_006d4d58();  // 6d4d58                                 // 0x006d4fb0: jal 0x6d4d58
    a1 = s1;                                                    // 0x006d4fb4: move $a1, $s1
    a1 = v0;                                                    // 0x006d4fb8: move $a1, $v0
    t1 = *(int32_t*)((s0) + 8);                                 // 0x006d4fbc: lw $t1, 8($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4fc0: lw $v0, 0xc($s0)
    a0 = s5;                                                    // 0x006d4fc4: move $a0, $s5
    t0 = *(int64_t*)(s0);                                       // 0x006d4fc8: ld $t0, 0($s0)
    a2 = s2;                                                    // 0x006d4fcc: move $a2, $s2
    /* call function at address in v0 */                        // 0x006d4fd0: jalr $v0
    a3 = s1;                                                    // 0x006d4fd4: move $a3, $s1
label_0x6d4fd8:
    s1 = s1 + 1;                                                // 0x006d4fd8: addiu $s1, $s1, 1
label_0x6d4fdc:
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x006d4fdc: slt $v0, $s1, $s4
    if (v0 != 0) { v1 = *(int32_t*)((s3) + 4); goto label_0x6d4f90; }  // 0x006d4fe0: bnezl $v0, 0x6d4f90
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4fe4: lw $v1, 4($s3)
label_0x6d4fe8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d4fe8: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d4fec: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d4ff0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d4ff4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4ff8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d4ffc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d5000: ld $s0, 0($sp)
    return;                                                     // 0x006d5004: jr $ra
    sp = sp + 0x70;                                             // 0x006d5008: addiu $sp, $sp, 0x70
}