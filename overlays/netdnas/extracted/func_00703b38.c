void func_00703b38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00703b38: addiu $sp, $sp, -0x30
    a2 = 4;                                                     // 0x00703b3c: addiu $a2, $zero, 4
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00703b40: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00703b44: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00703b48: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00703b4c: move $s1, $a0
    a1 = sp;                                                    // 0x00703b50: move $a1, $sp
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00703b54: sd $ra, 0x20($sp)
    func_0070b838();  // 70b838                                 // 0x00703b58: jal 0x70b838
    a0 = s0;                                                    // 0x00703b5c: move $a0, $s0
    a0 = s0;                                                    // 0x00703b60: move $a0, $s0
    if (v0 != 0) goto label_0x703b80;                           // 0x00703b64: bnez $v0, 0x703b80
    a1 = s1;                                                    // 0x00703b68: move $a1, $s1
    v1 = *(int32_t*)(sp);                                       // 0x00703b6c: lw $v1, 0($sp)
    v0 = 0x10;                                                  // 0x00703b70: addiu $v0, $zero, 0x10
    *(uint32_t*)(v1) = v0;                                      // 0x00703b74: sw $v0, 0($v1)
    func_0070b470();  // 70b470                                 // 0x00703b78: jal 0x70b470
    a2 = *(int32_t*)(sp);                                       // 0x00703b7c: lw $a2, 0($sp)
label_0x703b80:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00703b80: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00703b84: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00703b88: ld $ra, 0x20($sp)
    return;                                                     // 0x00703b8c: jr $ra
    sp = sp + 0x30;                                             // 0x00703b90: addiu $sp, $sp, 0x30
}