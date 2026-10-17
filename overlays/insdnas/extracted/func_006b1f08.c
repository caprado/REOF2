void func_006b1f08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b1f08: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b1f0c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b1f10: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1f14: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b1f18: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b1f1c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b1f20: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b1f24: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006b1f28: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b1f2c: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006b1f30: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b1f34: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006b1f38: move $s2, $t0
    if (v0 == 0) goto label_0x6b1f8c;                           // 0x006b1f3c: beqz $v0, 0x6b1f8c
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b1f40: sd $ra, 0x30($sp)
    s5 = -0x2000;                                               // 0x006b1f44: addiu $s5, $zero, -0x2000
    a0 = s0 - s4;                                               // 0x006b1f48: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006b1f4c: nop 
label_0x6b1f50:
    a1 = s3;                                                    // 0x006b1f50: move $a1, $s3
    func_006b1c48();  // 6b1c48                                 // 0x006b1f54: jal 0x6b1c48
    a2 = s2;                                                    // 0x006b1f58: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6b1f80; }          // 0x006b1f5c: blezl $v0, 0x6b1f80
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1f60: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006b1f64: lw $v1, 0($s0)
    v0 = v1 << 0xd;                                             // 0x006b1f68: sll $v0, $v1, 0xd
    v1 = (unsigned)v1 >> 0x13;                                  // 0x006b1f6c: srl $v1, $v1, 0x13
    v0 = v0 & s5;                                               // 0x006b1f70: and $v0, $v0, $s5
    v0 = v0 | v1;                                               // 0x006b1f74: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006b1f78: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006b1f7c: addiu $s0, $s0, 4
label_0x6b1f80:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b1f80: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6b1f50;                           // 0x006b1f84: bnez $v0, 0x6b1f50
    a0 = s0 - s4;                                               // 0x006b1f88: subu $a0, $s0, $s4
label_0x6b1f8c:
    s0 = *(int64_t*)(sp);                                       // 0x006b1f8c: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006b1f90: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b1f94: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b1f98: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b1f9c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b1fa0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b1fa4: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b1fa8: ld $ra, 0x30($sp)
    return;                                                     // 0x006b1fac: jr $ra
    sp = sp + 0x40;                                             // 0x006b1fb0: addiu $sp, $sp, 0x40
}