void func_006f7ef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f7ef8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7efc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f7f00: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006f7f04: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f7f08: sd $ra, 0x20($sp)
    func_006f7f90();  // 6f7f90                                 // 0x006f7f0c: jal 0x6f7f90
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006f7f10: lw $a0, 0x10($s1)
    s0 = v0;                                                    // 0x006f7f14: move $s0, $v0
    if (s0 == 0) goto label_0x6f7f74;                           // 0x006f7f18: beqz $s0, 0x6f7f74
    a2 = 0;                                                     // 0x006f7f1c: move $a2, $zero
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006f7f20: lw $a1, 0xc($s1)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006f7f24: lw $a0, 4($s0)
    func_006def80();  // 6def80                                 // 0x006f7f28: jal 0x6def80
    a1 = a1 << 2;                                               // 0x006f7f2c: sll $a1, $a1, 2
    if (v0 == 0) goto label_0x6f7f74;                           // 0x006f7f30: beqz $v0, 0x6f7f74
    a0 = v0;                                                    // 0x006f7f34: move $a0, $v0
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006f7f38: sw $v0, 4($s0)
    v0 = *(int32_t*)(s1);                                       // 0x006f7f3c: lw $v0, 0($s1)
    *(uint32_t*)(s0) = v0;                                      // 0x006f7f40: sw $v0, 0($s0)
    a2 = *(int32_t*)(s1);                                       // 0x006f7f44: lw $a2, 0($s1)
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006f7f48: lw $a1, 4($s1)
    func_00107ab8();  // 107ab8                                 // 0x006f7f4c: jal 0x107ab8
    a2 = a2 << 2;                                               // 0x006f7f50: sll $a2, $a2, 2
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006f7f54: lw $a0, 8($s1)
    v0 = s0;                                                    // 0x006f7f58: move $v0, $s0
    *(uint32_t*)((s0) + 8) = a0;                                // 0x006f7f5c: sw $a0, 8($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006f7f60: lw $v1, 0xc($s1)
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006f7f64: sw $v1, 0xc($s0)
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006f7f68: lw $a0, 0x10($s1)
    goto label_0x6f7f78;                                        // 0x006f7f6c: b 0x6f7f78
    *(uint32_t*)((s0) + 0x10) = a0;                             // 0x006f7f70: sw $a0, 0x10($s0)
label_0x6f7f74:
    v0 = 0;                                                     // 0x006f7f74: move $v0, $zero
label_0x6f7f78:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f7f78: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f7f7c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7f80: ld $s0, 0($sp)
    return;                                                     // 0x006f7f84: jr $ra
    sp = sp + 0x30;                                             // 0x006f7f88: addiu $sp, $sp, 0x30
}