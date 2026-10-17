void func_00164c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00164c00: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00164c04: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00164c08: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00164c0c: sd $s1, 0x18($sp)
    s1 = 0;                                                     // 0x00164c10: move $s1, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00164c14: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x00164c18: move $s2, $a1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00164c1c: sd $s3, 0x28($sp)
    s3 = a2;                                                    // 0x00164c20: move $s3, $a2
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00164c24: sd $s4, 0x30($sp)
    s4 = 1;                                                     // 0x00164c28: addiu $s4, $zero, 1
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00164c2c: sd $ra, 0x38($sp)
    goto label_0x164c3c;                                        // 0x00164c30: b 0x164c3c
    *(uint32_t*)(s3) = 0;                                       // 0x00164c34: sw $zero, 0($s3)
label_0x164c38:
    s1 = s1 + 0x12;                                             // 0x00164c38: addiu $s1, $s1, 0x12
label_0x164c3c:
    v0 = (s1 < s2) ? 1 : 0;                                     // 0x00164c3c: slt $v0, $s1, $s2
    if (v0 == 0) { v0 = s1; goto label_0x164c68; }              // 0x00164c40: beqzl $v0, 0x164c68
    /* (delay slot executed only when the branch above is taken) */  // 0x00164c44: move $v0, $s1
    a0 = s0;                                                    // 0x00164c48: move $a0, $s0
    s0 = s0 + 0x12;                                             // 0x00164c4c: addiu $s0, $s0, 0x12
    a1 = 0x12;                                                  // 0x00164c50: addiu $a1, $zero, 0x12
    func_00132f00();  // 132f00                                 // 0x00164c54: jal 0x132f00
    a2 = sp;                                                    // 0x00164c58: move $a2, $sp
    if (v0 == 0) goto label_0x164c38;                           // 0x00164c5c: beqz $v0, 0x164c38
    v0 = s1;                                                    // 0x00164c60: move $v0, $s1
    *(uint32_t*)(s3) = s4;                                      // 0x00164c64: sw $s4, 0($s3)
label_0x164c68:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00164c68: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00164c6c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00164c70: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00164c74: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00164c78: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00164c7c: ld $ra, 0x38($sp)
    return;                                                     // 0x00164c80: jr $ra
    sp = sp + 0x40;                                             // 0x00164c84: addiu $sp, $sp, 0x40
}