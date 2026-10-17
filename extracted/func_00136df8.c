void func_00136df8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x290;                                           // 0x00136df8: addiu $sp, $sp, -0x290
    *(uint64_t*)((sp) + 0x268) = s1;                            // 0x00136dfc: sd $s1, 0x268($sp)
    s1 = a0;                                                    // 0x00136e00: move $s1, $a0
    *(uint64_t*)((sp) + 0x278) = s3;                            // 0x00136e04: sd $s3, 0x278($sp)
    s3 = sp + 0x130;                                            // 0x00136e08: addiu $s3, $sp, 0x130
    a0 = sp;                                                    // 0x00136e0c: move $a0, $sp
    a2 = s1;                                                    // 0x00136e10: move $a2, $s1
    a1 = s3;                                                    // 0x00136e14: move $a1, $s3
    *(uint64_t*)((sp) + 0x260) = s0;                            // 0x00136e18: sd $s0, 0x260($sp)
    *(uint64_t*)((sp) + 0x270) = s2;                            // 0x00136e1c: sd $s2, 0x270($sp)
    *(uint64_t*)((sp) + 0x280) = ra;                            // 0x00136e20: sd $ra, 0x280($sp)
    func_00135790();  // 135790                                 // 0x00136e24: jal 0x135790
    s0 = 0;                                                     // 0x00136e28: move $s0, $zero
    a0 = sp;                                                    // 0x00136e2c: move $a0, $sp
    a1 = s3;                                                    // 0x00136e30: move $a1, $s3
    func_00135548();  // 135548                                 // 0x00136e34: jal 0x135548
    a2 = s1;                                                    // 0x00136e38: move $a2, $s1
    a0 = s1;                                                    // 0x00136e3c: move $a0, $s1
    s2 = v0;                                                    // 0x00136e40: move $s2, $v0
    a1 = 0xca;                                                  // 0x00136e44: addiu $a1, $zero, 0xca
    v0 = *(int32_t*)((s2) + 0x60);                              // 0x00136e48: lw $v0, 0x60($s2)
    a2 = s3;                                                    // 0x00136e4c: move $a2, $s3
    if (v0 == 0) goto label_0x136e8c;                           // 0x00136e50: beqz $v0, 0x136e8c
    a3 = 0;                                                     // 0x00136e54: move $a3, $zero
    /* call function at address in v0 */                        // 0x00136e58: jalr $v0
    /* nop */                                                   // 0x00136e5c: nop 
    a0 = s1;                                                    // 0x00136e60: move $a0, $s1
    s0 = v0;                                                    // 0x00136e64: move $s0, $v0
    v0 = *(int32_t*)((s2) + 0x60);                              // 0x00136e68: lw $v0, 0x60($s2)
    a2 = s3;                                                    // 0x00136e6c: move $a2, $s3
    a1 = 0xcb;                                                  // 0x00136e70: addiu $a1, $zero, 0xcb
    a3 = 0;                                                     // 0x00136e74: move $a3, $zero
    /* call function at address in v0 */                        // 0x00136e78: jalr $v0
    s0 = (int64_t)s0 << 0x20;                                   // 0x00136e7c: dsll32 $s0, $s0, 0
    v0 = (int64_t)v0 << 0x20;                                   // 0x00136e80: dsll32 $v0, $v0, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x00136e84: dsrl32 $v0, $v0, 0
    s0 = s0 + v0;  // 64-bit                                    // 0x00136e88: daddu $s0, $s0, $v0
label_0x136e8c:
    v0 = s0;                                                    // 0x00136e8c: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x00136e90: ld $s0, 0x260($sp)
    s1 = *(int64_t*)((sp) + 0x268);                             // 0x00136e94: ld $s1, 0x268($sp)
    s2 = *(int64_t*)((sp) + 0x270);                             // 0x00136e98: ld $s2, 0x270($sp)
    s3 = *(int64_t*)((sp) + 0x278);                             // 0x00136e9c: ld $s3, 0x278($sp)
    ra = *(int64_t*)((sp) + 0x280);                             // 0x00136ea0: ld $ra, 0x280($sp)
    return;                                                     // 0x00136ea4: jr $ra
    sp = sp + 0x290;                                            // 0x00136ea8: addiu $sp, $sp, 0x290
}