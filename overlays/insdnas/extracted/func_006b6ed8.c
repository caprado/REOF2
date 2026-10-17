void func_006b6ed8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b6ed8: addiu $sp, $sp, -0x40
    v0 = a3;                                                    // 0x006b6edc: move $v0, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b6ee0: sd $s0, 0x10($sp)
    s0 = t0;                                                    // 0x006b6ee4: move $s0, $t0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b6ee8: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006b6eec: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b6ef0: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006b6ef4: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b6ef8: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x006b6efc: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b6f00: sd $ra, 0x30($sp)
    a3 = sp;                                                    // 0x006b6f04: move $a3, $sp
    a1 = s0;                                                    // 0x006b6f08: move $a1, $s0
    if (s0 != 0) goto label_0x6b6f20;                           // 0x006b6f0c: bnez $s0, 0x6b6f20
    a2 = v0;                                                    // 0x006b6f10: move $a2, $v0
    goto label_0x6b6f30;                                        // 0x006b6f14: b 0x6b6f30
    *(uint32_t*)(sp) = v0;                                      // 0x006b6f18: sw $v0, 0($sp)
    /* nop */                                                   // 0x006b6f1c: nop 
label_0x6b6f20:
    func_006c49b0();  // 6c49b0                                 // 0x006b6f20: jal 0x6c49b0
    a0 = *(int32_t*)(s1);                                       // 0x006b6f24: lw $a0, 0($s1)
    if (v0 != 0) goto label_0x6b6f48;                           // 0x006b6f28: bnez $v0, 0x6b6f48
    v0 = 0x803;                                                 // 0x006b6f2c: addiu $v0, $zero, 0x803
label_0x6b6f30:
    a3 = *(int32_t*)(sp);                                       // 0x006b6f30: lw $a3, 0($sp)
    a0 = s1;                                                    // 0x006b6f34: move $a0, $s1
    a1 = s3;                                                    // 0x006b6f38: move $a1, $s3
    a2 = s2;                                                    // 0x006b6f3c: move $a2, $s2
    func_006b6f68();  // 6b6f68                                 // 0x006b6f40: jal 0x6b6f68
    t0 = s0;                                                    // 0x006b6f44: move $t0, $s0
label_0x6b6f48:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b6f48: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b6f4c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b6f50: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b6f54: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b6f58: ld $ra, 0x30($sp)
    return;                                                     // 0x006b6f5c: jr $ra
    sp = sp + 0x40;                                             // 0x006b6f60: addiu $sp, $sp, 0x40
}