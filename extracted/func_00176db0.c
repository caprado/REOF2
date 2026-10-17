void func_00176db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00176db0: addiu $sp, $sp, -0x50
    v0 = 0x21 << 16;                                            // 0x00176db4: lui $v0, 0x21
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00176db8: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x00176dbc: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00176dc0: sd $s4, 0x30($sp)
    s4 = a2;                                                    // 0x00176dc4: move $s4, $a2
    a1 = sp;                                                    // 0x00176dc8: move $a1, $sp
    a2 = sp + 4;                                                // 0x00176dcc: addiu $a2, $sp, 4
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00176dd0: sd $s0, 0x10($sp)
    s0 = t0;                                                    // 0x00176dd4: move $s0, $t0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00176dd8: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x00176ddc: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00176de0: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x00176de4: move $s2, $a0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00176de8: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00176dec: sd $ra, 0x40($sp)
    func_00176010();  // 176010                                 // 0x00176df0: jal 0x176010
    s5 = 0x00215738;  // v0 + 0x5738                            // 0x00176df4: addiu $s5, $v0, 0x5738
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00176df8: lw $v0, 4($sp)
    a2 = 1;                                                     // 0x00176dfc: addiu $a2, $zero, 1
    at = 0x461c << 16;                                          // 0x00176e00: lui $at, 0x461c
    at = 0x461c4000;  // at | 0x4000                            // 0x00176e04: ori $at, $at, 0x4000
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x00176e08: mtc1 $at, $f3
    v1 = -2;                                                    // 0x00176e0c: addiu $v1, $zero, -2
    if (v0 != a2) goto label_0x176e48;                          // 0x00176e10: bne $v0, $a2, 0x176e48
    a0 = lo = (uint64_t)v0 * s0; hi = high32;                   // 0x00176e14: mult $a0, $v0, $s0
    v0 = *(int32_t*)(sp);                                       // 0x00176e18: lw $v0, 0($sp)
    if (v0 != v1) { a0 = s2; goto label_0x176e30; }             // 0x00176e1c: bnel $v0, $v1, 0x176e30
    /* (delay slot executed only when the branch above is taken) */  // 0x00176e20: move $a0, $s2
    goto label_0x176ed8;                                        // 0x00176e24: b 0x176ed8
    *(uint32_t*)(s1) = a2;                                      // 0x00176e28: sw $a2, 0($s1)
    /* nop */                                                   // 0x00176e2c: nop 
label_0x176e30:
    a1 = s3;                                                    // 0x00176e30: move $a1, $s3
    a2 = s4;                                                    // 0x00176e34: move $a2, $s4
    func_00176f00();  // 176f00                                 // 0x00176e38: jal 0x176f00
    a3 = s1;                                                    // 0x00176e3c: move $a3, $s1
    goto label_0x176edc;                                        // 0x00176e40: b 0x176edc
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00176e44: ld $s0, 0x10($sp)
label_0x176e48:
    v1 = g_00215740;  // Global at 0x00215740                   // 0x00176e48: lw $v1, 8($s5)
    FPU_F0 = s3;  // move to FPU (bit copy)                     // 0x00176e4c: mtc1 $s3, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00176e50: cvt.s.w $f0, $f0
    FPU_F1 = s4;  // move to FPU (bit copy)                     // 0x00176e54: mtc1 $s4, $f1
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00176e58: cvt.s.w $f1, $f1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00176e5c: div $zero, $a0, $v1
    if (v1 == 0) { /* break (trap) */ goto label_0x176e68; }    // 0x00176e60: beqzl $v1, 0x176e68
    /* (delay slot executed only when the branch above is taken) */  // 0x00176e64: break 0, 7
label_0x176e68:
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00176e68: mtc1 $v0, $f2
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00176e6c: cvt.s.w $f2, $f2
    v0 = *(int32_t*)(sp);                                       // 0x00176e70: lw $v0, 0($sp)
    FPU_F0 = FPU_F0 * FPU_F3;                                   // 0x00176e74: mul.s $f0, $f0, $f3
    a1 = *(int32_t*)((s2) + 0x9dc);                             // 0x00176e78: lw $a1, 0x9dc($s2)
    /* nop */                                                   // 0x00176e7c: nop 
    /* nop */                                                   // 0x00176e80: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x00176e84: div.s $f1, $f0, $f1
    FPU_F12 = FPU_F1;                                           // 0x00176e88: mov.s $f12, $f1
    v1 = lo;                                                    // 0x00176e8c: mflo $v1
    v0 = v0 + v1;                                               // 0x00176e90: addu $v0, $v0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00176e94: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00176e98: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F3;                                   // 0x00176e9c: mul.s $f0, $f0, $f3
    /* nop */                                                   // 0x00176ea0: nop 
    /* nop */                                                   // 0x00176ea4: nop 
    FPU_F13 = FPU_F0 / FPU_F2;                                  // 0x00176ea8: div.s $f13, $f0, $f2
    if (a1 == a2) goto label_0x176ec8;                          // 0x00176eac: beq $a1, $a2, 0x176ec8
    *(uint32_t*)(sp) = v0;                                      // 0x00176eb0: sw $v0, 0($sp)
    a0 = s2;                                                    // 0x00176eb4: move $a0, $s2
    func_00176f78();  // 176f78                                 // 0x00176eb8: jal 0x176f78
    a1 = s1;                                                    // 0x00176ebc: move $a1, $s1
    goto label_0x176edc;                                        // 0x00176ec0: b 0x176edc
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00176ec4: ld $s0, 0x10($sp)
label_0x176ec8:
    FPU_cond = (FPU_F1 <= FPU_F13);                             // 0x00176ec8: c.le.s $f1, $f13
    if (!FPU_cond) { *(uint32_t*)(s1) = 0; goto label_0x176ed8; }  // 0x00176ecc: bc1fl 0x176ed8
    /* (delay slot executed only when the branch above is taken) */  // 0x00176ed0: sw $zero, 0($s1)
    *(uint32_t*)(s1) = a1;                                      // 0x00176ed4: sw $a1, 0($s1)
label_0x176ed8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00176ed8: ld $s0, 0x10($sp)
label_0x176edc:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00176edc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00176ee0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00176ee4: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00176ee8: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00176eec: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00176ef0: ld $ra, 0x40($sp)
    return;                                                     // 0x00176ef4: jr $ra
    sp = sp + 0x50;                                             // 0x00176ef8: addiu $sp, $sp, 0x50
}