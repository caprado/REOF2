/** @category graphics/render @status complete @author caprado */
void func_001a2df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001a2df0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001a2df4: sd $ra, 0x10($sp)
    func_001a31d0();  // 1a31d0                                 // 0x001a2df8: jal 0x1a31d0
    *(vec128_t*)(sp) = s0;                                      // 0x001a2dfc: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x001a2e00: move $s0, $v0
    a1 = 2;                                                     // 0x001a2e04: addiu $a1, $zero, 2
    func_001a31e0();  // 1a31e0                                 // 0x001a2e08: jal 0x1a31e0
    a0 = s0;                                                    // 0x001a2e0c: move $a0, $s0
    if (v0 == 0) goto label_0x1a2e20;                           // 0x001a2e10: beqz $v0, 0x1a2e20
    a0 = s0;                                                    // 0x001a2e14: move $a0, $s0
    goto label_0x1a2e40;                                        // 0x001a2e18: b 0x1a2e40
    v0 = 0;                                                     // 0x001a2e1c: move $v0, $zero
label_0x1a2e20:
    a1 = 2;                                                     // 0x001a2e20: addiu $a1, $zero, 2
    func_001a3230();  // 1a3230                                 // 0x001a2e24: jal 0x1a3230
    a2 = 0;                                                     // 0x001a2e28: move $a2, $zero
    if (v0 != 0) goto label_0x1a2e3c;                           // 0x001a2e2c: bnez $v0, 0x1a2e3c
    /* nop */                                                   // 0x001a2e30: nop 
    goto label_0x1a2e40;                                        // 0x001a2e34: b 0x1a2e40
    v0 = 0;                                                     // 0x001a2e38: move $v0, $zero
label_0x1a2e3c:
    v0 = *(int32_t*)((v0) + 4);                                 // 0x001a2e3c: lw $v0, 4($v0)
label_0x1a2e40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001a2e40: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a2e44: lq $s0, 0($sp)
    return;                                                     // 0x001a2e48: jr $ra
    sp = sp + 0x20;                                             // 0x001a2e4c: addiu $sp, $sp, 0x20
}