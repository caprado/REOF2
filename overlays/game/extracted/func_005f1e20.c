/** @category game/physics @status complete @author caprado */
void func_005f1e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f1e20: addiu $sp, $sp, -0x20
    at = 0x39 << 16;                                            // 0x005f1e24: lui $at, 0x39
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f1e28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f1e2c: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x005f1e30: lw $v0, 8($a0)
    s0 = a0 + 8;                                                // 0x005f1e34: addiu $s0, $a0, 8
    g_00394f98 = v0;  // Global at 0x00394f98                   // 0x005f1e38: sw $v0, 0x4f98($at)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x005f1e3c: lw $v0, 0xc($a0)
    at = 0x39 << 16;                                            // 0x005f1e40: lui $at, 0x39
    g_00394f9c = v0;  // Global at 0x00394f9c                   // 0x005f1e44: sw $v0, 0x4f9c($at)
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x005f1e48: lw $v0, 0x10($a0)
    at = 0x39 << 16;                                            // 0x005f1e4c: lui $at, 0x39
    g_00394fa0 = v0;  // Global at 0x00394fa0                   // 0x005f1e50: sw $v0, 0x4fa0($at)
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x005f1e54: lw $v0, 0x14($a0)
    at = 0x39 << 16;                                            // 0x005f1e58: lui $at, 0x39
    g_00394fa4 = v0;  // Global at 0x00394fa4                   // 0x005f1e5c: sw $v0, 0x4fa4($at)
    v0 = *(int32_t*)((a0) + 0x18);                              // 0x005f1e60: lw $v0, 0x18($a0)
    at = 0x39 << 16;                                            // 0x005f1e64: lui $at, 0x39
    g_00394fa8 = v0;  // Global at 0x00394fa8                   // 0x005f1e68: sw $v0, 0x4fa8($at)
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x005f1e6c: lw $v0, 0x1c($a0)
    at = 0x39 << 16;                                            // 0x005f1e70: lui $at, 0x39
    g_00394fac = v0;  // Global at 0x00394fac                   // 0x005f1e74: sw $v0, 0x4fac($at)
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x005f1e78: lw $v0, 0x20($a0)
    at = 0x39 << 16;                                            // 0x005f1e7c: lui $at, 0x39
    v0 = s0 + v0;                                               // 0x005f1e80: addu $v0, $s0, $v0
    g_00394fb0 = v0;  // Global at 0x00394fb0                   // 0x005f1e84: sw $v0, 0x4fb0($at)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x005f1e88: lw $v0, 0x24($a0)
    at = 0x39 << 16;                                            // 0x005f1e8c: lui $at, 0x39
    g_00394fd8 = 0;  // Global at 0x00394fd8                    // 0x005f1e90: sw $zero, 0x4fd8($at)
    v0 = s0 + v0;                                               // 0x005f1e94: addu $v0, $s0, $v0
    at = 0x39 << 16;                                            // 0x005f1e98: lui $at, 0x39
    func_005f5690();  // 5f5690                                 // 0x005f1e9c: jal 0x5f5690
    g_00394fb4 = v0;  // Global at 0x00394fb4                   // 0x005f1ea0: sw $v0, 0x4fb4($at)
    t2 = 0;                                                     // 0x005f1ea4: move $t2, $zero
    goto label_0x5f1f24;                                        // 0x005f1ea8: b 0x5f1f24
    a0 = -1;                                                    // 0x005f1eac: addiu $a0, $zero, -1
label_0x5f1eb0:
    goto label_0x5f1f10;                                        // 0x005f1eb0: b 0x5f1f10
    t1 = 0;                                                     // 0x005f1eb4: move $t1, $zero
label_0x5f1eb8:
    t0 = 0;                                                     // 0x005f1eb8: move $t0, $zero
    a1 = lo = (uint64_t)t2 * a1; hi = high32;                   // 0x005f1ebc: mult $a1, $t2, $a1
    v1 = *(int32_t*)((at) + 0x4fb0);                            // 0x005f1ec0: lw $v1, 0x4fb0($at)
    a1 = t1 + a1;                                               // 0x005f1ec4: addu $a1, $t1, $a1
    a1 = a1 << 2;                                               // 0x005f1ec8: sll $a1, $a1, 2
    a3 = v1 + a1;                                               // 0x005f1ecc: addu $a3, $v1, $a1
    v1 = *(int32_t*)(a3);                                       // 0x005f1ed0: lw $v1, 0($a3)
    v1 = v1 + s0;                                               // 0x005f1ed4: addu $v1, $v1, $s0
    goto label_0x5f1ef4;                                        // 0x005f1ed8: b 0x5f1ef4
    *(uint32_t*)(a3) = v1;                                      // 0x005f1edc: sw $v1, 0($a3)
label_0x5f1ee0:
    v1 = *(int32_t*)(a2);                                       // 0x005f1ee0: lw $v1, 0($a2)
    a1 = *(int32_t*)((at) + 0x4fb4);                            // 0x005f1ee4: lw $a1, 0x4fb4($at)
    t0 = t0 + 1;                                                // 0x005f1ee8: addiu $t0, $t0, 1
    v1 = v1 + a1;                                               // 0x005f1eec: addu $v1, $v1, $a1
    *(uint32_t*)(a2) = v1;                                      // 0x005f1ef0: sw $v1, 0($a2)
label_0x5f1ef4:
    v1 = *(int32_t*)(a3);                                       // 0x005f1ef4: lw $v1, 0($a3)
    a1 = t0 << 2;                                               // 0x005f1ef8: sll $a1, $t0, 2
    a2 = v1 + a1;                                               // 0x005f1efc: addu $a2, $v1, $a1
    v1 = *(int32_t*)(a2);                                       // 0x005f1f00: lw $v1, 0($a2)
    if (v1 != a0) goto label_0x5f1ee0;                          // 0x005f1f04: bne $v1, $a0, 0x5f1ee0
    at = 0x39 << 16;                                            // 0x005f1f08: lui $at, 0x39
    t1 = t1 + 1;                                                // 0x005f1f0c: addiu $t1, $t1, 1
label_0x5f1f10:
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x005f1f10: lw $a1, 0xc($s0)
    v1 = ((unsigned)t1 < (unsigned)a1) ? 1 : 0;                 // 0x005f1f14: sltu $v1, $t1, $a1
    if (v1 != 0) goto label_0x5f1eb8;                           // 0x005f1f18: bnez $v1, 0x5f1eb8
    at = 0x39 << 16;                                            // 0x005f1f1c: lui $at, 0x39
    t2 = t2 + 1;                                                // 0x005f1f20: addiu $t2, $t2, 1
label_0x5f1f24:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x005f1f24: lw $v1, 8($s0)
    v1 = ((unsigned)t2 < (unsigned)v1) ? 1 : 0;                 // 0x005f1f28: sltu $v1, $t2, $v1
    if (v1 != 0) goto label_0x5f1eb0;                           // 0x005f1f2c: bnez $v1, 0x5f1eb0
    /* nop */                                                   // 0x005f1f30: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f1f34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f1f38: lq $s0, 0($sp)
    return;                                                     // 0x005f1f3c: jr $ra
    sp = sp + 0x20;                                             // 0x005f1f40: addiu $sp, $sp, 0x20
}