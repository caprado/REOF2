void func_00186e48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x2010;                                                // 0x00186e48: addiu $v0, $zero, 0x2010
    sp = sp + -0x40;                                            // 0x00186e4c: addiu $sp, $sp, -0x40
    a3 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x00186e50: mult $a3, $a0, $v0
    v1 = 0x28 << 16;                                            // 0x00186e54: lui $v1, 0x28
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00186e58: sd $s2, 0x20($sp)
    v1 = 0x00278800;  // v1 + -0x7800                           // 0x00186e5c: addiu $v1, $v1, -0x7800
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00186e60: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00186e64: sd $ra, 0x30($sp)
    s2 = -1;                                                    // 0x00186e68: addiu $s2, $zero, -1
    *(uint64_t*)(sp) = s0;                                      // 0x00186e6c: sd $s0, 0($sp)
    s1 = a3 + v1;                                               // 0x00186e70: addu $s1, $a3, $v1
    a2 = *(int32_t*)(s1);                                       // 0x00186e74: lw $a2, 0($s1)
    if (a2 == s2) goto label_0x186ea0;                          // 0x00186e78: beq $a2, $s2, 0x186ea0
    v0 = 1;                                                     // 0x00186e7c: addiu $v0, $zero, 1
    s0 = 0x0027880c;  // v1 + 0xc                               // 0x00186e80: addiu $s0, $v1, 0xc
    a1 = 0x00278810;  // v1 + 0x10                              // 0x00186e84: addiu $a1, $v1, 0x10
    s0 = a3 + s0;                                               // 0x00186e88: addu $s0, $a3, $s0
    a1 = a3 + a1;                                               // 0x00186e8c: addu $a1, $a3, $a1
    func_00186e08();  // 186e08                                 // 0x00186e90: jal 0x186e08
    a3 = *(int32_t*)(s0);                                       // 0x00186e94: lw $a3, 0($s0)
    *(uint32_t*)(s1) = s2;                                      // 0x00186e98: sw $s2, 0($s1)
    *(uint32_t*)(s0) = 0;                                       // 0x00186e9c: sw $zero, 0($s0)
label_0x186ea0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00186ea0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00186ea4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00186ea8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00186eac: ld $s0, 0($sp)
    return;                                                     // 0x00186eb0: jr $ra
    sp = sp + 0x40;                                             // 0x00186eb4: addiu $sp, $sp, 0x40
}