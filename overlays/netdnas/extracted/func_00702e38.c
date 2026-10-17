void func_00702e38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00702e38: addiu $sp, $sp, -0x50
    v0 = 0x70 << 16;                                            // 0x00702e3c: lui $v0, 0x70
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00702e40: sd $s6, 0x30($sp)
    s6 = a1;                                                    // 0x00702e44: move $s6, $a1
    a1 = 0x007030d8;  // v0 + 0x30d8                            // 0x00702e48: addiu $a1, $v0, 0x30d8
    *(uint64_t*)(sp) = s0;                                      // 0x00702e4c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00702e50: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x00702e54: move $s1, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00702e58: sd $s2, 0x10($sp)
    s2 = t0;                                                    // 0x00702e5c: move $s2, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00702e60: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x00702e64: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00702e68: sd $s4, 0x20($sp)
    s4 = t2;                                                    // 0x00702e6c: move $s4, $t2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00702e70: sd $s5, 0x28($sp)
    s5 = t3;                                                    // 0x00702e74: move $s5, $t3
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00702e78: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x00702e7c: move $s7, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00702e80: sd $ra, 0x40($sp)
    func_0070b298();  // 70b298                                 // 0x00702e84: jal 0x70b298
    s0 = a2;                                                    // 0x00702e88: move $s0, $a2
    a1 = s6;                                                    // 0x00702e8c: move $a1, $s6
    a2 = s0;                                                    // 0x00702e90: move $a2, $s0
    a3 = s1;                                                    // 0x00702e94: move $a3, $s1
    t0 = s2;                                                    // 0x00702e98: move $t0, $s2
    t1 = s3;                                                    // 0x00702e9c: move $t1, $s3
    t2 = s4;                                                    // 0x00702ea0: move $t2, $s4
    if (v0 != 0) goto label_0x702ec4;                           // 0x00702ea4: bnez $v0, 0x702ec4
    t3 = s5;                                                    // 0x00702ea8: move $t3, $s5
    v0 = *(int32_t*)((s7) + 0x28);                              // 0x00702eac: lw $v0, 0x28($s7)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x00702eb0: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x00702eb4: move $a0, $v0
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x00702eb8: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x00702ebc: jalr $v0
    /* nop */                                                   // 0x00702ec0: nop 
label_0x702ec4:
    s0 = *(int64_t*)(sp);                                       // 0x00702ec4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00702ec8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00702ecc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00702ed0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00702ed4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00702ed8: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00702edc: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00702ee0: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00702ee4: ld $ra, 0x40($sp)
    return;                                                     // 0x00702ee8: jr $ra
    sp = sp + 0x50;                                             // 0x00702eec: addiu $sp, $sp, 0x50
}