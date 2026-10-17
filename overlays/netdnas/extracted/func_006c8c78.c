void func_006c8c78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c8c78: addiu $sp, $sp, -0x60
    v1 = 0x14;                                                  // 0x006c8c7c: addiu $v1, $zero, 0x14
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c8c80: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c8c84: sd $s3, 0x30($sp)
    s4 = 0;                                                     // 0x006c8c88: move $s4, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c8c8c: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006c8c90: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c8c94: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006c8c98: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006c8c9c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c8ca0: sd $ra, 0x50($sp)
    s0 = t0;                                                    // 0x006c8ca4: move $s0, $t0
    v0 = *(int32_t*)(s0);                                       // 0x006c8ca8: lw $v0, 0($s0)
    v1 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c8cac: mult $v1, $v0, $v1
    v0 = v0 + 1;                                                // 0x006c8cb0: addiu $v0, $v0, 1
    *(uint32_t*)(s0) = v0;                                      // 0x006c8cb4: sw $v0, 0($s0)
    v1 = v1 + 4;                                                // 0x006c8cb8: addiu $v1, $v1, 4
    if (a1 != a2) goto label_0x6c8cdc;                          // 0x006c8cbc: bne $a1, $a2, 0x6c8cdc
    s1 = s0 + v1;                                               // 0x006c8cc0: addu $s1, $s0, $v1
    a1 = a2;                                                    // 0x006c8cc4: move $a1, $a2
    a0 = s1;                                                    // 0x006c8cc8: move $a0, $s1
    func_006c5b90();  // 6c5b90                                 // 0x006c8ccc: jal 0x6c5b90
    a2 = s0;                                                    // 0x006c8cd0: move $a2, $s0
    goto label_0x6c8ce8;                                        // 0x006c8cd4: b 0x6c8ce8
    /* nop */                                                   // 0x006c8cd8: nop 
label_0x6c8cdc:
    a0 = s1;                                                    // 0x006c8cdc: move $a0, $s1
    func_006c57b8();  // 6c57b8                                 // 0x006c8ce0: jal 0x6c57b8
    a3 = s0;                                                    // 0x006c8ce4: move $a3, $s0
label_0x6c8ce8:
    if (v0 == 0) goto label_0x6c8d04;                           // 0x006c8ce8: beqz $v0, 0x6c8d04
    a0 = s3;                                                    // 0x006c8cec: move $a0, $s3
    a1 = s1;                                                    // 0x006c8cf0: move $a1, $s1
    a2 = s2;                                                    // 0x006c8cf4: move $a2, $s2
    func_006c3ed8();  // 6c3ed8                                 // 0x006c8cf8: jal 0x6c3ed8
    a3 = s0;                                                    // 0x006c8cfc: move $a3, $s0
    s4 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006c8d00: sltu $s4, $zero, $v0
label_0x6c8d04:
    v1 = *(int32_t*)(s0);                                       // 0x006c8d04: lw $v1, 0($s0)
    v0 = s4;                                                    // 0x006c8d08: move $v0, $s4
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c8d0c: ld $ra, 0x50($sp)
    v1 = v1 + -1;                                               // 0x006c8d10: addiu $v1, $v1, -1
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c8d14: ld $s4, 0x40($sp)
    *(uint32_t*)(s0) = v1;                                      // 0x006c8d18: sw $v1, 0($s0)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c8d1c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c8d20: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c8d24: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c8d28: ld $s0, 0($sp)
    return;                                                     // 0x006c8d2c: jr $ra
    sp = sp + 0x60;                                             // 0x006c8d30: addiu $sp, $sp, 0x60
}