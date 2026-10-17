void func_006d7ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d7ac0: addiu $sp, $sp, -0x30
    v1 = a0;                                                    // 0x006d7ac4: move $v1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d7ac8: sd $ra, 0x20($sp)
    *(uint32_t*)((sp) + 0x10) = a0;                             // 0x006d7acc: sw $a0, 0x10($sp)
    if (v1 == 0) goto label_0x6d7b44;                           // 0x006d7ad0: beqz $v1, 0x6d7b44
    v0 = 0;                                                     // 0x006d7ad4: move $v0, $zero
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d7ad8: lw $v0, 8($v1)
    if (v0 != 0) goto label_0x6d7b48;                           // 0x006d7adc: bnez $v0, 0x6d7b48
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d7ae0: ld $ra, 0x20($sp)
    v0 = 0x74 << 16;                                            // 0x006d7ae4: lui $v0, 0x74
    a0 = g_00743970;  // Global at 0x00743970                   // 0x006d7ae8: lw $a0, 0x3970($v0)
    if (a0 == 0) goto label_0x6d7b10;                           // 0x006d7aec: beqz $a0, 0x6d7b10
    a1 = sp;                                                    // 0x006d7af0: move $a1, $sp
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006d7af4: sw $v1, 4($sp)
    func_006d5aa0();  // 6d5aa0                                 // 0x006d7af8: jal 0x6d5aa0
    *(uint32_t*)(sp) = 0;                                       // 0x006d7afc: sw $zero, 0($sp)
    if (v0 == 0) goto label_0x6d7b14;                           // 0x006d7b00: beqz $v0, 0x6d7b14
    a1 = 0x74 << 16;                                            // 0x006d7b04: lui $a1, 0x74
    goto label_0x6d7b40;                                        // 0x006d7b08: b 0x6d7b40
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006d7b0c: lw $v1, 4($v0)
label_0x6d7b10:
    a1 = 0x74 << 16;                                            // 0x006d7b10: lui $a1, 0x74
label_0x6d7b14:
    t0 = 0x6d << 16;                                            // 0x006d7b14: lui $t0, 0x6d
    a1 = 0x007437d8;  // a1 + 0x37d8                            // 0x006d7b18: addiu $a1, $a1, 0x37d8
    t0 = 0x006d7c58;  // t0 + 0x7c58                            // 0x006d7b1c: addiu $t0, $t0, 0x7c58
    a0 = sp + 0x10;                                             // 0x006d7b20: addiu $a0, $sp, 0x10
    a2 = 0x65;                                                  // 0x006d7b24: addiu $a2, $zero, 0x65
    func_006d7c98();  // 6d7c98                                 // 0x006d7b28: jal 0x6d7c98
    a3 = 4;                                                     // 0x006d7b2c: addiu $a3, $zero, 4
    if (v0 != 0) { v1 = *(int32_t*)(v0); goto label_0x6d7b40; } // 0x006d7b30: bnezl $v0, 0x6d7b40
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7b34: lw $v1, 0($v0)
    goto label_0x6d7b44;                                        // 0x006d7b38: b 0x6d7b44
    v0 = 0;                                                     // 0x006d7b3c: move $v0, $zero
label_0x6d7b40:
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d7b40: lw $v0, 8($v1)
label_0x6d7b44:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d7b44: ld $ra, 0x20($sp)
label_0x6d7b48:
    return;                                                     // 0x006d7b48: jr $ra
    sp = sp + 0x30;                                             // 0x006d7b4c: addiu $sp, $sp, 0x30
}