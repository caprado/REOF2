void func_00158b08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00158b08: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00158b0c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00158b10: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00158b14: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00158b18: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00158b1c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00158b20: sd $ra, 0x18($sp)
    func_0015b470();  // 15b470                                 // 0x00158b24: jal 0x15b470
    s2 = a1;                                                    // 0x00158b28: move $s2, $a1
    a1 = 0xff03 << 16;                                          // 0x00158b2c: lui $a1, 0xff03
    s0 = s0 + 0x224;                                            // 0x00158b30: addiu $s0, $s0, 0x224
    a0 = 0;                                                     // 0x00158b34: move $a0, $zero
    if (v0 == 0) goto label_0x158b58;                           // 0x00158b38: beqz $v0, 0x158b58
    a1 = 0xff030203;  // a1 | 0x203                             // 0x00158b3c: ori $a1, $a1, 0x203
    s0 = *(int64_t*)(sp);                                       // 0x00158b40: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00158b44: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00158b48: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00158b4c: ld $ra, 0x18($sp)
    return func_00158bf8();  // Tail call                       // 0x00158b50: j 0x158bf8
    sp = sp + 0x20;                                             // 0x00158b54: addiu $sp, $sp, 0x20
label_0x158b58:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x00158b58: sw $s1, 4($s0)
    *(uint32_t*)(s0) = s2;                                      // 0x00158b5c: sw $s2, 0($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00158b60: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00158b64: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00158b68: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00158b6c: ld $ra, 0x18($sp)
    return;                                                     // 0x00158b70: jr $ra
    sp = sp + 0x20;                                             // 0x00158b74: addiu $sp, $sp, 0x20
}