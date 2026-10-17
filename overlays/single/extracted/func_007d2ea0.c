void func_007d2ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007d2ea0: addiu $sp, $sp, -0x70
    v0 = 1;                                                     // 0x007d2ea4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007d2ea8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d2eac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d2eb0: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x007d2eb4: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x007d2eb8: sq $s0, 0($sp)
    a1 = a0 + 8;                                                // 0x007d2ebc: addiu $a1, $a0, 8
    s0 = *(uint16_t*)((a0) + 4);                                // 0x007d2ec0: lhu $s0, 4($a0)
    v1 = *(int32_t*)(a0);                                       // 0x007d2ec4: lw $v1, 0($a0)
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x007d2ec8: sw $v0, 0x40($sp)
    *(uint32_t*)((sp) + 0x44) = v1;                             // 0x007d2ecc: sw $v1, 0x44($sp)
    a2 = *(uint8_t*)((a0) + 9);                                 // 0x007d2ed0: lbu $a2, 9($a0)
    at = (a2 < 0x21) ? 1 : 0;                                   // 0x007d2ed4: slti $at, $a2, 0x21
    if (at != 0) goto label_0x7d2ee4;                           // 0x007d2ed8: bnez $at, 0x7d2ee4
    s1 = sp + 0x40;                                             // 0x007d2edc: addiu $s1, $sp, 0x40
    a2 = 0x20;                                                  // 0x007d2ee0: addiu $a2, $zero, 0x20
label_0x7d2ee4:
    func_00107ab8();  // 107ab8                                 // 0x007d2ee4: jal 0x107ab8
    a0 = s1 + 8;                                                // 0x007d2ee8: addiu $a0, $s1, 8
    if (s2 != 0) goto label_0x7d2efc;                           // 0x007d2eec: bnez $s2, 0x7d2efc
    a1 = s0 + -1;                                               // 0x007d2ef0: addiu $a1, $s0, -1
    func_007d3060();  // 7d3060                                 // 0x007d2ef4: jal 0x7d3060
    a0 = s1;                                                    // 0x007d2ef8: move $a0, $s1
label_0x7d2efc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007d2efc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d2f00: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d2f04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d2f08: lq $s0, 0($sp)
    return;                                                     // 0x007d2f0c: jr $ra
    sp = sp + 0x70;                                             // 0x007d2f10: addiu $sp, $sp, 0x70
}