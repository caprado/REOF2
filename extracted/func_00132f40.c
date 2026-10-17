void func_00132f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00132f40: addiu $sp, $sp, -0x60
    v1 = a2 + 0x1f;                                             // 0x00132f44: addiu $v1, $a2, 0x1f
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00132f48: sd $s0, 0x20($sp)
    v0 = (a2 < 0) ? 1 : 0;                                      // 0x00132f4c: slti $v0, $a2, 0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00132f50: sd $s1, 0x28($sp)
    if (v0 != 0) a2 = v1;                                       // 0x00132f54: movn $a2, $v1, $v0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00132f58: sd $s2, 0x30($sp)
    v0 = a1;                                                    // 0x00132f5c: move $v0, $a1
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x00132f60: sd $s3, 0x38($sp)
    v1 = v0 << 3;                                               // 0x00132f64: sll $v1, $v0, 3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00132f68: sd $s4, 0x40($sp)
    v1 = v1 + v0;                                               // 0x00132f6c: addu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x00132f70: sd $s5, 0x48($sp)
    a2 = a2 >> 5;                                               // 0x00132f74: sra $a2, $a2, 5
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00132f78: sd $ra, 0x50($sp)
    a1 = 0;                                                     // 0x00132f7c: move $a1, $zero
    v0 = 0;                                                     // 0x00132f80: move $v0, $zero
    s0 = v1 << 1;                                               // 0x00132f84: sll $s0, $v1, 1
    s4 = *(int32_t*)((a0) + 0x14);                              // 0x00132f88: lw $s4, 0x14($a0)
    if (s4 == 0) goto label_0x1330c0;                           // 0x00132f8c: beqz $s4, 0x1330c0
    a0 = s4;                                                    // 0x00132f90: move $a0, $s4
    s3 = lo = (uint64_t)a2 * s0; hi = high32;                   // 0x00132f94: mult $s3, $a2, $s0
    v1 = *(int32_t*)(s4);                                       // 0x00132f98: lw $v1, 0($s4)
    a3 = sp;                                                    // 0x00132f9c: move $a3, $sp
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x00132fa0: lw $v0, 0x18($v1)
    /* call function at address in v0 */                        // 0x00132fa4: jalr $v0
    a2 = s3;                                                    // 0x00132fa8: move $a2, $s3
    if (s0 == 0) { /* break (trap) */ goto label_0x132fb4; }    // 0x00132fac: beqzl $s0, 0x132fb4
    /* (delay slot executed only when the branch above is taken) */  // 0x00132fb0: break 0, 7
label_0x132fb4:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00132fb4: lw $v0, 4($sp)
    a1 = 0;                                                     // 0x00132fb8: move $a1, $zero
    a0 = *(int32_t*)(sp);                                       // 0x00132fbc: lw $a0, 0($sp)
    lo = v0 / s0; hi = v0 % s0;                                 // 0x00132fc0: div $zero, $v0, $s0
    v0 = lo;                                                    // 0x00132fc4: mflo $v0
    s5 = lo = (uint64_t)v0 * s0; hi = high32;                   // 0x00132fc8: mult $s5, $v0, $s0
    s1 = s5;                                                    // 0x00132fcc: move $s1, $s5
    func_00107c70();  // 107c70                                 // 0x00132fd0: jal 0x107c70
    a2 = s1;                                                    // 0x00132fd4: move $a2, $s1
    a1 = s1;                                                    // 0x00132fd8: move $a1, $s1
    s2 = sp + 0x10;                                             // 0x00132fdc: addiu $s2, $sp, 0x10
    a0 = sp;                                                    // 0x00132fe0: move $a0, $sp
    a2 = sp;                                                    // 0x00132fe4: move $a2, $sp
    func_001404a0();  // 1404a0                                 // 0x00132fe8: jal 0x1404a0
    a3 = s2;                                                    // 0x00132fec: move $a3, $s2
    v1 = *(int32_t*)(s4);                                       // 0x00132ff0: lw $v1, 0($s4)
    a2 = sp;                                                    // 0x00132ff4: move $a2, $sp
    a0 = s4;                                                    // 0x00132ff8: move $a0, $s4
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x00132ffc: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x00133000: jalr $v0
    a1 = 1;                                                     // 0x00133004: addiu $a1, $zero, 1
    v1 = *(int32_t*)(s4);                                       // 0x00133008: lw $v1, 0($s4)
    a0 = s4;                                                    // 0x0013300c: move $a0, $s4
    a1 = 0;                                                     // 0x00133010: move $a1, $zero
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00133014: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x00133018: jalr $v0
    a2 = s2;                                                    // 0x0013301c: move $a2, $s2
    v1 = *(int32_t*)(s4);                                       // 0x00133020: lw $v1, 0($s4)
    a3 = sp;                                                    // 0x00133024: move $a3, $sp
    a2 = s3 - s1;                                               // 0x00133028: subu $a2, $s3, $s1
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x0013302c: lw $v0, 0x18($v1)
    a0 = s4;                                                    // 0x00133030: move $a0, $s4
    /* call function at address in v0 */                        // 0x00133034: jalr $v0
    a1 = 0;                                                     // 0x00133038: move $a1, $zero
    if (s0 == 0) { /* break (trap) */ goto label_0x133044; }    // 0x0013303c: beqzl $s0, 0x133044
    /* (delay slot executed only when the branch above is taken) */  // 0x00133040: break 0, 7
label_0x133044:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00133044: lw $v0, 4($sp)
    a1 = 0;                                                     // 0x00133048: move $a1, $zero
    a0 = *(int32_t*)(sp);                                       // 0x0013304c: lw $a0, 0($sp)
    lo = v0 / s0; hi = v0 % s0;                                 // 0x00133050: div $zero, $v0, $s0
    v0 = lo;                                                    // 0x00133054: mflo $v0
    s5 = lo = (uint64_t)v0 * s0; hi = high32;                   // 0x00133058: mult $s5, $v0, $s0
    a2 = s5;                                                    // 0x0013305c: move $a2, $s5
    func_00107c70();  // 107c70                                 // 0x00133060: jal 0x107c70
    s1 = s1 + s5;                                               // 0x00133064: addu $s1, $s1, $s5
    a1 = s5;                                                    // 0x00133068: move $a1, $s5
    a0 = sp;                                                    // 0x0013306c: move $a0, $sp
    a2 = sp;                                                    // 0x00133070: move $a2, $sp
    func_001404a0();  // 1404a0                                 // 0x00133074: jal 0x1404a0
    a3 = s2;                                                    // 0x00133078: move $a3, $s2
    v1 = *(int32_t*)(s4);                                       // 0x0013307c: lw $v1, 0($s4)
    a2 = sp;                                                    // 0x00133080: move $a2, $sp
    a0 = s4;                                                    // 0x00133084: move $a0, $s4
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x00133088: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x0013308c: jalr $v0
    a1 = 1;                                                     // 0x00133090: addiu $a1, $zero, 1
    v1 = *(int32_t*)(s4);                                       // 0x00133094: lw $v1, 0($s4)
    a0 = s4;                                                    // 0x00133098: move $a0, $s4
    a2 = s2;                                                    // 0x0013309c: move $a2, $s2
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x001330a0: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x001330a4: jalr $v0
    a1 = 0;                                                     // 0x001330a8: move $a1, $zero
    lo = s1 / s0; hi = s1 % s0;                                 // 0x001330ac: div $zero, $s1, $s0
    if (s0 == 0) { /* break (trap) */ goto label_0x1330b8; }    // 0x001330b0: beqzl $s0, 0x1330b8
    /* (delay slot executed only when the branch above is taken) */  // 0x001330b4: break 0, 7
label_0x1330b8:
    s1 = lo;                                                    // 0x001330b8: mflo $s1
    v0 = s1 << 5;                                               // 0x001330bc: sll $v0, $s1, 5
label_0x1330c0:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x001330c0: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x001330c4: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x001330c8: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x001330cc: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x001330d0: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x001330d4: ld $s5, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001330d8: ld $ra, 0x50($sp)
    return;                                                     // 0x001330dc: jr $ra
    sp = sp + 0x60;                                             // 0x001330e0: addiu $sp, $sp, 0x60
}