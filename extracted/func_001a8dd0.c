/** @category io/filesystem @status complete @author caprado */
void func_001a8dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x830;                                           // 0x001a8dd0: addiu $sp, $sp, -0x830
    v0 = a0;                                                    // 0x001a8dd4: move $v0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001a8dd8: sd $ra, 0x20($sp)
    a0 = sp + 0x30;                                             // 0x001a8ddc: addiu $a0, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001a8de0: sq $s1, 0x10($sp)
    s1 = a1;                                                    // 0x001a8de4: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x001a8de8: sq $s0, 0($sp)
    func_0010ac68();  // 10ac68                                 // 0x001a8dec: jal 0x10ac68
    a1 = v0;                                                    // 0x001a8df0: move $a1, $v0
label_0x1a8df4:
    a0 = sp + 0x30;                                             // 0x001a8df4: addiu $a0, $sp, 0x30
    func_00128d88();  // 128d88                                 // 0x001a8df8: jal 0x128d88
    a1 = 0;                                                     // 0x001a8dfc: move $a1, $zero
    s0 = v0;                                                    // 0x001a8e00: move $s0, $v0
    /* nop */                                                   // 0x001a8e04: nop 
    if (v0 == 0) goto label_0x1a8df4;                           // 0x001a8e08: beqz $v0, 0x1a8df4
    /* nop */                                                   // 0x001a8e0c: nop 
    func_001298c8();  // 1298c8                                 // 0x001a8e10: jal 0x1298c8
    a0 = s0;                                                    // 0x001a8e14: move $a0, $s0
    a1 = v0;                                                    // 0x001a8e18: move $a1, $v0
    a2 = s1;                                                    // 0x001a8e1c: move $a2, $s1
    func_00129460();  // 129460                                 // 0x001a8e20: jal 0x129460
    a0 = s0;                                                    // 0x001a8e24: move $a0, $s0
label_0x1a8e28:
    func_00129a08();  // 129a08                                 // 0x001a8e28: jal 0x129a08
    a0 = s0;                                                    // 0x001a8e2c: move $a0, $s0
    v1 = 3;                                                     // 0x001a8e30: addiu $v1, $zero, 3
    /* nop */                                                   // 0x001a8e34: nop 
    /* nop */                                                   // 0x001a8e38: nop 
    if (v0 != v1) goto label_0x1a8e28;                          // 0x001a8e3c: bne $v0, $v1, 0x1a8e28
    /* nop */                                                   // 0x001a8e40: nop 
    func_00129010();  // 129010                                 // 0x001a8e44: jal 0x129010
    a0 = s0;                                                    // 0x001a8e48: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001a8e4c: ld $ra, 0x20($sp)
    v0 = 1;                                                     // 0x001a8e50: addiu $v0, $zero, 1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001a8e54: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a8e58: lq $s0, 0($sp)
    return;                                                     // 0x001a8e5c: jr $ra
    sp = sp + 0x830;                                            // 0x001a8e60: addiu $sp, $sp, 0x830
}